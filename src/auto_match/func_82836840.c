#include <string.h>

typedef struct ValueInfo {
    char pad[0x10];
    unsigned int size;
} ValueInfo;

typedef struct ValueCount {
    char pad[0x10];
    unsigned int count;
} ValueCount;

typedef struct ValueHeader {
    char pad[0x10];
    ValueInfo *info;
} ValueHeader;

typedef struct ValueList {
    char pad[8];
    ValueHeader *header;
    int pad2;
    ValueCount *count;
} ValueList;

extern int fn_828358A8(ValueHeader *);
extern double fn_82836098(ValueHeader *, unsigned int, void *);
extern int fn_82F64020(char *, unsigned int, const char *, ...);
extern int fn_82F69A80(char *, unsigned int, const char *);

void fn_82836840(ValueList *list, unsigned int source, char *output)
{
    const char *header = "(%s[%d]) \"";
    const char *quote = "\"";
    char *destination;
    unsigned int i, size;
    int type, length;
    char buffer[0x100];

    type = fn_828358A8(list->header);
    length = fn_82F64020(output, 0x100, header, type, list->count->count);
    i = 0;
    size = list->header->info->size;
    if (list->count->count > 0) {
        destination = output + length;
        do {
            fn_82836098(list->header, source + i * size, buffer);
            memcpy(destination, buffer, size);
            i++;
            destination += size;
        } while (i < list->count->count);
    }
    fn_82F69A80(output, 0x100, quote);
}
