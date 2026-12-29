#include <stddef.h>

size_t strlen(const char* string);

void* memmove(void* dest, const void* src, size_t count);

void* memset(void* dest, int chr, size_t count);

void* memcpy(void* dest, const void* src, size_t count);

int strcmp(const char* s1, const char* s2);

char* strrchr(const char* str, int chr);

char* strdup(const char* str);

char* strchr(const char* str, int chr);

