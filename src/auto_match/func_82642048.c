typedef struct Fetch_82642048 {
    unsigned word, format;
    int offset;
} Fetch_82642048;

typedef struct Element_82642048 {
    unsigned short stream, offset;
    unsigned format;
    unsigned char method, usage, index, pad;
} Element_82642048;

typedef struct Layout_82642048 {
    char pad[24];
    unsigned count;
    char reserved[24];
    Element_82642048 elements[1];
} Layout_82642048;

typedef struct Patch_82642048 {
    unsigned pad[6], skip, count, reserved, entries[1];
} Patch_82642048;

extern const unsigned short lbl_8218D7E0[];
extern const unsigned char lbl_821CC3B8[];
extern void *memcpy(void *, const void *, unsigned);

static __forceinline int streamId(unsigned word)
{
    return ((word >> 18) & 124) | ((word >> 25) & 3);
}

static __forceinline int byteOffset(int offset)
{
    return (int)((unsigned)offset << 1) >> 9;
}

static __forceinline int fetchSize(const Fetch_82642048 *f)
{
    return lbl_821CC3B8[(f->format >> 16) & 63];
}

static __forceinline int compare(const Fetch_82642048 *a, const Fetch_82642048 *b, int last)
{
    int x = streamId(a->word), y = streamId(b->word), diff = y - x;
    if (diff) {
        if (x == last)
            return 1;
        if (y == last)
            return -1;
    } else {
        diff = byteOffset(a->offset) - byteOffset(b->offset);
        if (!diff)
            diff = fetchSize(a) - fetchSize(b);
    }
    return diff;
}

/* Fold the selected three-bit component into the low field. */
static __forceinline unsigned lane(unsigned short swizzle, unsigned index)
{
    unsigned short bits = swizzle & lbl_8218D7E0[index];
    return (bits | ((bits | ((bits | ((bits | (bits >> 3)) >> 3)) >> 3)) >> 3)) >> 1;
}

static __forceinline unsigned short flip(unsigned short swizzle, unsigned shift)
{
    unsigned field = swizzle & (7u << shift);
    if (field <= (3u << shift))
        swizzle = (unsigned short)((field ^ (1u << shift)) | (swizzle & ~(7u << shift)));
    return swizzle;
}

static __forceinline unsigned packedStream(unsigned word)
{
    return (word & 0x1f00000) | ((word >> 7) & 0xc0000);
}

void fn_82642048(char *shader, Fetch_82642048 *out, Layout_82642048 *layout, const unsigned char *strides,
                 unsigned slot)
{
    Patch_82642048 *patch = (Patch_82642048 *)(shader + ((unsigned *)shader)[(slot + 112) * 2] + 0x368);
    unsigned count = patch->count;
    Fetch_82642048 fetches[32];
    unsigned *entries, *end, *cur;
    Fetch_82642048 *src, *dst;
    unsigned n, i;
    unsigned short swizzle = 0;
    if (!count)
        return;
    n = layout->count;
    src = (Fetch_82642048 *)(shader + slot * 0x1a0 + 0x44);
    entries = patch->entries + patch->skip;
    for (i = 0; i < count; i++) {
        Fetch_82642048 fetch = src[i];
        unsigned word = fetch.word, format = fetch.format, offset = fetch.offset;
        Element_82642048 *el = layout->elements;
        unsigned j;

        for (j = 0; j < n; ++j, ++el) {
            if (el->usage == ((entries[i] >> 12) & 15) && el->index == ((entries[i] >> 16) & 15))
                break;
        }
        if (j >= n) {
            word = (word & 0xc00fffff) | (95u << 20);
            format = (format & 0xbfc6cfff) | 0x60000;
            offset = (offset & 0x80000000) | strides[0];
            swizzle = (swizzle & 15) | 0x9250;
        } else {
            unsigned f = el->format;
            unsigned stream;
            swizzle =
                (swizzle & 15) |
                (unsigned short)(((((((f >> 10) & 56) | ((f >> 16) & 7)) << 3) | ((f >> 19) & 7)) << 4) |
                                 ((f & 0xfc00) << 3));
            if ((f & 0xc0) == 0x40) {
                swizzle = flip(swizzle, 13);
                swizzle = flip(swizzle, 10);
                swizzle = flip(swizzle, 7);
                swizzle = flip(swizzle, 4);
            }
            stream = (95 - el->stream) * 0x1560056u;
            stream = (stream & ~0xf80000u) | ((stream << 11) & 0xf80000);
            word = (word & 0xc00fffff) | ((stream << 1) & 0x7f00000);
            format = (format & 0xbfc0cfff) | ((((f & 63) << 12) | (f & 0x300)) << 4);
            offset = (offset & 0x80000000) | ((el->offset << 6) & 0x7fffff00) | strides[el->stream];
        }
        dst = &fetches[i];
        dst->word = word;
        dst->offset = offset;
        swizzle |= 14;
        format = (format & ~7u) | (lane(swizzle, format & 7) & 7);
        format = (format & ~56u) | ((lane(swizzle, (format >> 3) & 7) & 7) << 3);
        format = (format & ~448u) | ((lane(swizzle, (format >> 6) & 7) & 7) << 6);
        format = (format & ~3584u) | ((lane(swizzle, (format >> 9) & 7) & 7) << 9);
        dst->format = format;
    }
    end = entries + count;
    cur = entries;
    /* Paired markers delimit runs that can be sorted and merged. */
    while (cur < end) {
        unsigned *first, *last;
        unsigned size, sortCount, j;
        int special = -1;
        Fetch_82642048 *start, *base, *it;
        while (cur < end && !(*cur & 0x300000))
            ++cur;
        if (cur >= end)
            break;
        first = cur;
        last = first + 1;
        while (last < end && !(*last & 0x300000))
            ++last;
        if (last >= end)
            break;
        start = fetches + (first - entries);
        size = last - first + 1;
        cur = last + 1;
        sortCount = size;
        if ((*last & 0x300000) == 0x300000) {
            --sortCount;
            special = streamId(fetches[last - entries].word);
        }
        for (i = 0; i < sortCount - 1; i++) {
            for (j = i + 1; j < sortCount; j++) {
                if (compare(start + i, start + j, special) > 0) {
                    Fetch_82642048 tmp = start[i];
                    start[i] = start[j];
                    start[j] = tmp;
                }
            }
        }
        base = start;
        for (it = start + 1; it < start + size; it++) {
            if (packedStream(it->word) == packedStream(base->word)) {
                unsigned a = byteOffset(base->offset), b = byteOffset(it->offset);
                if (a <= b) {
                    unsigned span = fetchSize(it) - a + b;
                    if (span <= 8) {
                        unsigned old = (base->word >> 27) & 7;
                        --span;
                        if (old > span)
                            span = old;
                        base->word = (base->word & ~0x38000000u) | ((span & 7) << 27);
                        it->format |= 0x40000000;
                        continue;
                    }
                }
            }
            base = it;
        }
    }
    src = fetches;
    for (; entries < end; entries++, src++) {
        dst = out + (*entries & 4095);
        if (dst != src)
            memcpy(dst, src, sizeof(*dst));
    }
}
