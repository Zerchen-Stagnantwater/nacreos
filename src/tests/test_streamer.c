#include "internal.h"
#include "disk/streamer.h"
#include "status.h"

int test_streamer_impl(void) {
  int before = test_failure_count();
  struct disk_stream *stream = create_disk_stream(0);
  int passed = stream != 0;
  passed = passed && seek_disk_stream(stream, 17) == 0;
  passed = passed && read_disk_stream(stream, 0, 0) == 0;
  passed = passed && seek_disk_stream(stream, -1) == -EINVARG;
  passed = passed && read_disk_stream(stream, 0, 1) == -EINVARG;
  test_check("streamer: create, seek, zero read, invalid args", passed);
  test_check("streamer: close", stream && close_disk_stream(stream) == 0);
  test_check("streamer: reject null stream", close_disk_stream(0) == -EINVARG);
  return test_failure_count() != before;
}
