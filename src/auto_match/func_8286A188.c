#include <string.h>

typedef struct String_8286A188 {
    char buffer[16];
    unsigned int size;
    unsigned int capacity;
} String_8286A188;

extern int fn_8260D428(const String_8286A188 *string, unsigned int offset, unsigned int length,
                       const char *text, unsigned int count);

unsigned char fn_8286A188(const char *text, const String_8286A188 *string)
{
    return fn_8260D428(string, 0, string->size, text, strlen(text)) == 0;
}
