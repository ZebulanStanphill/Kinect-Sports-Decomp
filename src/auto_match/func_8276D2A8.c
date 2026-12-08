typedef struct Range_8276D2A8 {
    unsigned short first;
    unsigned short last;
} Range_8276D2A8;

typedef struct Ranges_8276D2A8 {
    unsigned int handle;
    unsigned int count;
    unsigned int capacity;
} Ranges_8276D2A8;

typedef struct Input_8276D2A8 Input_8276D2A8;

typedef struct Vtable_8276D2A8 {
    void *unused[14];
    unsigned int (*count)(Input_8276D2A8 *);
} Vtable_8276D2A8;

typedef struct Buffer_8276D2A8 {
    char pad00[8];
    const unsigned char **data; /* 0x08 */
    char pad0c[4];
    unsigned int offset; /* 0x10 */
} Buffer_8276D2A8;

struct Input_8276D2A8 {
    const Vtable_8276D2A8 *vtable;
    char pad04[0x24];
    Buffer_8276D2A8 buffer; /* 0x28 */
};

extern void fn_8276AB50(Ranges_8276D2A8 *, const Range_8276D2A8 *);
extern void fn_827673B0(Ranges_8276D2A8 *, unsigned int, unsigned int, unsigned char);
extern void fn_8276B860(void *, const Ranges_8276D2A8 *);
extern void fn_8267BE38(unsigned int);

static __forceinline unsigned short ReadIndex_8276D2A8(const unsigned char *data)
{
    return (unsigned short)((data[1] << 8) | data[0]);
}

void *fn_8276D2A8(void *output, Input_8276D2A8 *input)
{
    unsigned char sortMode;
    Range_8276D2A8 range;
    Ranges_8276D2A8 ranges;
    unsigned short first = 0;
    unsigned short last = 0;
    unsigned char open = 0;
    unsigned int index = 0;

    ranges.handle = 0;
    ranges.capacity = 0;
    ranges.count = 0;
    if (input->vtable->count(input) != 0) {
        Buffer_8276D2A8 *buffer = &input->buffer;
        unsigned int displacement = 0;

        do {
            unsigned int offset = buffer->offset + displacement;
            const unsigned char *data = *buffer->data + offset;
            if (!open) {
                open = 1;
                first = ReadIndex_8276D2A8(data);
            } else if (last != ReadIndex_8276D2A8(data) - 1) {
                range.first = first;
                range.last = last;
                fn_8276AB50(&ranges, &range);
                open = 0;
                goto iterate;
            }
            ++index;
            displacement += 8;
            last = ReadIndex_8276D2A8(*buffer->data + offset);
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
