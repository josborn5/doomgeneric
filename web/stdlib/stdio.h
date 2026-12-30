#ifndef doomgeneric_stdio
#define doomgeneric_stdio

#define FILE const char
#define SEEK_END 0
#define SEEK_SET 1

#include <stddef.h>

extern const char* stderr;
extern const char* stdout;


void printf(const char* format, ...);

void fprintf(FILE* stream, const char* format, ...);

void vfprintf(FILE* stream, const char* format, ...);

int snprintf(char* restrict buffer, size_t buffer_size, const char* restrict format, ...);

FILE* fopen(const char* filename, const char* mode);

int fclose(FILE* stream);

long ftell(FILE* stream);

size_t fwrite(const char* buffer, size_t size, size_t count, FILE* stream);

int fseek(FILE* stream, long offset, int origin);

size_t fread(void* buffer, size_t size, size_t count, FILE* stream);

int remove(const char* filename);

int rename(const char* old, const char* new);

int fflush(FILE* stream);

int puts(const char* str);

int putchar(int chr);

int sscanf(FILE* stream, const char* format, ...);

int vsnprintf(char* restrict buffer, size_t bufsz, const char* restrict format, ...);

#endif
