#include "internal.h"
#include "status.h"

int test_status_impl(void) {
  int before = test_failure_count();
  test_check("status constants",
         OK == 0 && EIO == 1 && EINVARG == 2 && ENOMEM == 3 && EBADPATH == 4 &&
             OK_RS == OK && EIO_RS == EIO && EINVARG_RS == EINVARG &&
             ENOMEM_RS == ENOMEM && EBADPATH_RS == EBADPATH);
  return test_failure_count() != before;
}
