#include <string.h>
typedef struct Iterator_822DD640 {
    void *container;            /* 0x00 */
    unsigned char pad4[0x1c];
    unsigned char *keyBegin;    /* 0x20 */
    unsigned char *keyEnd;      /* 0x24 */
    unsigned int position;      /* 0x28 */
    unsigned int offset;        /* 0x2c */
    unsigned char atEnd;        /* 0x30 */
} Iterator_822DD640;

static __forceinline unsigned char IsEnd(Iterator_822DD640 *it)
{
    return it->container == 0 || it->atEnd != 0;
}

static __forceinline int KeySize(Iterator_822DD640 *it)
{
    return it->keyEnd - it->keyBegin;
}

static __forceinline unsigned char KeysEqual(Iterator_822DD640 *a, Iterator_822DD640 *b)
{
    unsigned char *end;
    unsigned char *begin;
    unsigned char *other;

    end = a->keyEnd;
    begin = a->keyBegin;
    other = b->keyBegin;
    if (end - begin != b->keyEnd - other) {
        return 0;
    }
    return memcmp(begin, other, end - a->keyBegin) == 0;
}

static __forceinline unsigned char Equal(Iterator_822DD640 *a, Iterator_822DD640 *b)
{
    unsigned char aEnd;
    unsigned char bEnd;

    aEnd = IsEnd(a);
    bEnd = IsEnd(b);
    if (aEnd || bEnd) {
        return aEnd == bEnd;
    }
    if (KeysEqual(a, b) && a->position == b->position && a->offset == b->offset) {
        return 1;
    }
    return 0;
}

unsigned char fn_822DD640(Iterator_822DD640 *a, Iterator_822DD640 *b)
{
    return !Equal(a, b);
}
