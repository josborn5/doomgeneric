#include <stddef.h>

#define FILE unsigned long

void printf(const char* format, ...);

int snprintf(char* restrict buffer, size_t buffer_size, const char* restrict format, ...);

