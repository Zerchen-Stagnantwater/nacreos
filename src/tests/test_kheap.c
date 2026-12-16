#include "internal.h"
#include "memory/heap/kheap.h"

int test_kheap_impl(void) {
  int before = test_failure_count();
  void *mem = kmalloc(16);
  void *zeroed = kzalloc(16);
  int passed = mem && zeroed;
  if (zeroed) {
    const unsigned char *bytes = zeroed;
    for (int i = 0; i < 16; i++)
      passed = passed && bytes[i] == 0;
  }
  test_check("kheap: kmalloc and kzalloc", passed);
  kfree(mem);
  kfree(zeroed);
  void *released = kmalloc(16);
  test_check("kheap: allocation released", released != 0);
  kfree(released);
  return test_failure_count() != before;
}
