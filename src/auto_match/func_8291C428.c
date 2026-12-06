#include <ctype.h>
#include <string.h>

typedef struct Constant_8291C428 {
    char pad0[0x24];
    struct Constant_8291C428 *next; /* 0x24 */
} Constant_8291C428;

typedef struct SortedName_8291C428 {
    unsigned int nameOffset; /* 0x00 */
    char pad4[0x10];
} SortedName_8291C428;

typedef struct NameTable_8291C428 {
    char pad0[0xc];
    unsigned int count;        /* 0x0c */
    unsigned int sortedOffset; /* 0x10 */
} NameTable_8291C428;

typedef struct Effect_8291C428 {
    char pad0[8];
    char *strings; /* 0x08 */
    char padc[4];
    NameTable_8291C428 *names;     /* 0x10 */
    Constant_8291C428 **constants; /* 0x14 */
} Effect_8291C428;

extern Constant_8291C428 *fn_8291C0A8(Constant_8291C428 *constant, const char *name, int isFirst);

int fn_8291C428(Effect_8291C428 *self, const char *name, Constant_8291C428 **out)
{
    Effect_8291C428 *effect = self;
    const char *p = name;
    unsigned int length;
    const char *rest;
    const char *strings;
    const char *key;
    const char *other;
    SortedName_8291C428 *sorted;
    unsigned int low;
    unsigned int high;
    unsigned int mid;
    unsigned int i;
    Constant_8291C428 *constant;

    while (isspace(*p)) {
        p++;
    }
    if (!isalnum(*p) && *p != '_' && *p != '$') {
        return 0x8876086c;
    }
    length = 1;
    while (rest = p + length, isalnum(p[length]) || *rest == '_') {
        length++;
    }
    strings = effect->strings;
    mid = 0;
    low = 0;
    sorted = (SortedName_8291C428 *)(strings + effect->names->sortedOffset);
    high = effect->names->count;
    while (low < high) {
        mid = (low + high) / 2;
        key = strings + sorted[mid].nameOffset;
        for (i = 0; i < length; i++) {
            if (key[i] < p[i]) {
                low = mid + 1;
                goto next;
            }
            if (key[i] > p[i]) {
                goto less;
            }
        }
        if (i != length || key[i] == 0) {
            break;
        }
    less:
        high = mid;
    next:;
    }
    if (low == high) {
        return 0x8876086c;
    }
    key = strings + sorted[mid].nameOffset;
    while (mid != 0) {
        other = strings + sorted[mid - 1].nameOffset;
        if (key != other && strcmp(key, other) != 0) {
            break;
        }
        mid--;
    }
    for (;;) {
        constant = fn_8291C0A8(effect->constants[mid], rest, 0);
        if (constant == 0) {
            return 0x8876086c;
        }
        *out = constant;
        out = &constant->next;
        mid++;
        if (mid >= effect->names->count) {
            break;
        }
        other = effect->strings + sorted[mid].nameOffset;
        if (key != other && strcmp(key, other) != 0) {
            break;
        }
    }
    return 0;
}
