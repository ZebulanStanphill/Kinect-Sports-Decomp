#include <string.h>
#include <ctype.h>

typedef struct Table_82A21DC0 {
    unsigned short unknown[2];
    unsigned short offset;
    unsigned short unused6;
    unsigned short limit;
    unsigned short unusedA;
    unsigned short first;
} Table_82A21DC0;

extern int fn_82A20370(const char **cursor, unsigned int *remaining, char delimiter);
extern int RtlCompareStringN(const char *first, unsigned int firstSize, const char *second,
                             unsigned int secondSize, unsigned char ignoreCase);

static __forceinline unsigned char HashName(const char *name, unsigned int length)
{
    const char *cursor = name;
    unsigned int remaining = length;
    unsigned char hash;

    fn_82A20370(&cursor, &remaining, ':');
    if (remaining != 0 && *cursor == '\\') {
        remaining--;
        cursor++;
    }
    hash = (unsigned char)remaining;
    while (remaining != 0) {
        char c = *cursor;
        remaining--;
        cursor++;
        hash = (unsigned char)(tolower(c) ^ (hash * 17));
    }
    return hash;
}

unsigned int fn_82A21DC0(const Table_82A21DC0 *self, unsigned int first, const char *name,
                         unsigned int length, int folding)
{
    unsigned char hash = HashName(name, length);
    unsigned int i;

    for (i = first; i < self->limit; ++i) {
        const unsigned int *entry =
            (const unsigned int *)((const char *)self + self->offset + (i - self->first) * 4);
        const char *record = (const char *)self + (*entry & 0xffff);
        if (*(const unsigned char *)record == hash) {
            const char *candidate = record + 1;
            unsigned int candidateLength = ((const unsigned char *)entry)[1] - 1;

            if (folding) {
                unsigned int bLength = candidateLength;
                const char *b = candidate;
                unsigned int aLength = length;
                const char *a = name;

                if (length == candidateLength &&
                    RtlCompareStringN(name, length, candidate, candidateLength, 1) == 0)
                    return i;
                fn_82A20370(&a, &aLength, ':');
                fn_82A20370(&b, &bLength, ':');
                if (aLength != 0 && *a == '\\') {
                    aLength--;
                    a++;
                }
                if (bLength != 0 && *b == '\\') {
                    bLength--;
                    b++;
                }
                if (aLength != bLength)
                    continue;
                if (RtlCompareStringN(a, aLength, b, bLength, 1) == 0)
                    return i;
            } else {
                if (length != candidateLength)
                    continue;
                if (memcmp(name, candidate, length) == 0)
                    return i;
            }
        }
    }
    return (unsigned int)-1;
}
