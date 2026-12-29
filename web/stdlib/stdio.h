#include <stddef.h>

#define FILE char

#define stderr 0
#define stdout 0

void printf(const char* format, ...);

void fprintf(FILE* stream, const char* format, ...);

void vfprintf(FILE* stream, const char* format, ...);

int snprintf(char* restrict buffer, size_t buffer_size, const char* restrict format, ...);

FILE* fopen(const char* filename, const char* mode);

int fclose(FILE* stream);

long ftell(FILE* stream);

size_t fread(void* buffer, size_t size, size_t count, FILE* stream);

int remove(const char* filename);

int rename(const char* old, const char* new);

int fflush(FILE* stream);

int puts(const char* str);

int putchar(int chr);

int sscanf(FILE* stream, const char* format, ...);

