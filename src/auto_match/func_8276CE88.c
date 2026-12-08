typedef struct Range_8276CE88 {
    unsigned short first;
    unsigned short last;
} Range_8276CE88;

typedef struct Ranges_8276CE88 {
    unsigned int handle;
    unsigned int count;
    unsigned int capacity;
} Ranges_8276CE88;

typedef struct Input_8276CE88 Input_8276CE88;

typedef struct Vtable_8276CE88 {
    void *unused[14];
    unsigned int (*count)(Input_8276CE88 *);
} Vtable_8276CE88;

typedef struct Pages_8276CE88 {
    char pad00[0xc];
    unsigned char **pages; /* 0x0c */
} Pages_8276CE88;

typedef struct Buffer_8276CE88 {
    char pad00[8];
    Pages_8276CE88 *storage; /* 0x08 */
    char pad0c[4];
    unsigned int offset; /* 0x10 */
} Buffer_8276CE88;

struct Input_8276CE88 {
    const Vtable_8276CE88 *vtable;
    char pad04[0x28];
    Buffer_8276CE88 buffer; /* 0x2c */
};

extern void fn_8276AB50(Ranges_8276CE88 *, const Range_8276CE88 *);
extern void fn_827673B0(Ranges_8276CE88 *, unsigned int, unsigned int, unsigned char);
extern void fn_8276B860(void *, const Ranges_8276CE88 *);
extern void fn_8267BE38(unsigned int);

static __forceinline unsigned short ReadIndex_8276CE88(const Buffer_8276CE88 *buffer, unsigned int offset)
{
    unsigned char **pages = buffer->storage->pages;
    unsigned int next = offset + 1;

    return (unsigned short)((pages[next >> 12][next & 0xfff] << 8) | pages[offset >> 12][offset & 0xfff]);
}

void *fn_8276CE88(void *output, Input_8276CE88 *input)
{
    unsigned char sortMode;
    Range_8276CE88 range;
    Ranges_8276CE88 ranges;
    unsigned short first = 0;
    unsigned short last = 0;
    unsigned char open = 0;
    unsigned int index = 0;

    ranges.handle = 0;
    ranges.capacity = 0;
    ranges.count = 0;
    if (input->vtable->count(input) != 0) {
        Buffer_8276CE88 *buffer = &input->buffer;
        unsigned int displacement = 0;

        do {
            unsigned int offset = buffer->offset + displacement;

            if (!open) {
                open = 1;
                first = ReadIndex_8276CE88(buffer, offset);
            } else if (last != ReadIndex_8276CE88(buffer, offset) - 1) {
                range.first = first;
                range.last = last;
                fn_8276AB50(&ranges, &range);
                open = 0;
                goto iterate;
            }
            ++index;
            displacement += 8;
            last = ReadIndex_8276CE88(buffer, offset);
        iterate:;
        } while (index < input->vtable->count(input));
    }

    if (open) {
        range.first = first;
        range.last = last;
        fn_8276AB50(&ranges, &range);
    }
    sortMode = 0;
    fn_827673B0(&ranges, 0, ranges.count, sortMode);
    fn_8276B860(output, &ranges);
    fn_8267BE38(ranges.handle);
    return output;
}
