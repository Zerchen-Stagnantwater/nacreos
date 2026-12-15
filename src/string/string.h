#ifndef NACREOS_STRING_H
#define NACREOS_STRING_H

#include <stddef.h>

size_t strlen(const char *str);
int strcmp(const char *left, const char *right);
int strncmp(const char *left, const char *right, size_t count);

#endif
