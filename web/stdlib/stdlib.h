#include <stddef.h>

void* malloc(size_t size);

void* realloc(void *ptr, size_t new_size);

void* calloc(size_t num, size_t size);

void free(void* ptr);

void exit(int exit_code);

int atoi(const char* s);

float atof(const char* s);

int system(const char* command);

int abs(int num);

