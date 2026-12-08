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

static __forceinline void StripLeadingSlash(const char **name, unsigned int *length)
{
    if (*length && **name == '\\') {
        --*length;
        ++*name;
    }
}

unsigned int fn_82A21DC0(const Table_82A21DC0 *self, unsigned int first, const char *name,
                         unsigned int length, int folding)
{
    const char *key = name;
    unsigned int keyLength = length;
    unsigned char hash;
    unsigned int i;

    fn_82A20370(&key, &keyLength, ':');
    {
        const char *cursor = key;
        unsigned int remaining = keyLength;
        StripLeadingSlash(&cursor, &remaining);
        hash = (unsigned char)remaining;
        for (; remaining; --remaining)
            hash = (unsigned char)(tolower(*cursor++) ^ (hash * 17));
    }

    for (i = first; i < self->limit; ++i) {
        const unsigned int *entry =
            (const unsigned int *)((const char *)self + self->offset + (i - self->first) * 4);
        const char *record = (const char *)self + (*entry & 0xffff);
        if (*(const unsigned char *)record == hash) {
            const char *candidate = record + 1;
            unsigned int candidateLength = ((const unsigned char *)entry)[1] - 1;
            int diff;

            if (folding) {
                const char *a = name;
                unsigned int aLength = length;
                const char *b = candidate;
                unsigned int bLength = candidateLength;
                if (length == candidateLength &&
                    !RtlCompareStringN(name, length, candidate, candidateLength, 1))
                    return i;
                fn_82A20370(&a, &aLength, ':');
                fn_82A20370(&b, &bLength, ':');
                {
                    StripLeadingSlash(&a, &aLength);
                    StripLeadingSlash(&b, &bLength);
                    if (aLength != bLength)
                        continue;
                    diff = RtlCompareStringN(a, aLength, b, bLength, 1);
                }
            } else {
                if (length != candidateLength)
                    continue;
                diff = memcmp(name, candidate, length);
            }
            if (!diff)
                return i;
        }
    }
    return (unsigned int)-1;
}
