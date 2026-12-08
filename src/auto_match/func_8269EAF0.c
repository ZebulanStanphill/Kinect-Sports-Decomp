typedef struct Descriptor_8269EAF0 {
    unsigned int kind;       /* 0x0 */
    unsigned int value;      /* 0x4 */
    unsigned short flags;    /* 0x8 */
    unsigned char mode;      /* 0xa */
    signed char alpha;       /* 0xb */
    unsigned char x;         /* 0xc */
    unsigned char y;         /* 0xd */
    unsigned short reserved; /* 0xe */
} Descriptor_8269EAF0;

typedef struct Item_8269EAF0 {
    unsigned char data[16];
} Item_8269EAF0;

typedef struct Entry_8269EAF0 {
    char *items;        /* 0x0 */
    unsigned int count; /* 0x4 */
} Entry_8269EAF0;

typedef struct Range_8269EAF0 {
    Item_8269EAF0 *end;   /* 0x0 */
    Item_8269EAF0 *begin; /* 0x4 */
    unsigned char pad8[0xc];
    unsigned int base;    /* 0x14 */
} Range_8269EAF0;

typedef struct Target_8269EAF0 {
    unsigned char pad0[8];
    Range_8269EAF0 range; /* 0x8 */
} Target_8269EAF0;

extern unsigned int fn_8269D9C0(void *self, Descriptor_8269EAF0 *descriptor);
extern void fn_826AEA50(void *item, void *arg1, void *owner, Target_8269EAF0 *target, int arg4, int index,
                        int arg6);

static __forceinline Entry_8269EAF0 *Lookup_8269EAF0(char *self, Descriptor_8269EAF0 *descriptor)
{
    unsigned int result = fn_8269D9C0(self + 0x88, descriptor);
    return result ? (Entry_8269EAF0 *)(result + 0x10) : 0;
}

static __forceinline int Index_8269EAF0(Range_8269EAF0 *range)
{
    return (range->end - range->begin) + range->base * 32 - 31;
}

unsigned char fn_8269EAF0(char *self, Target_8269EAF0 *target, const Descriptor_8269EAF0 *source)
{
    Descriptor_8269EAF0 descriptor;
    Entry_8269EAF0 *entry;
    unsigned int count;
    unsigned int offset;
    unsigned char result;
    char *item;

    if (source->kind != 0x40 && source->kind != 0x80) {
        descriptor = *source;
    } else {
        descriptor.kind = source->kind;
        descriptor.value = 0;
        descriptor.flags = 0;
        descriptor.mode = 0;
        descriptor.alpha = -1;
        descriptor.x = 0;
        descriptor.y = 0;
    }
    entry = Lookup_8269EAF0(self, &descriptor);
    if (entry != 0) {
        count = entry->count;
        if (count != 0) {
            offset = 0;
            do {
                item = entry->items + offset;
                fn_826AEA50(item, 0, self ? self + 0x68 : 0, target, 0, Index_8269EAF0(&target->range), 0);
                offset += 16;
            } while (--count != 0);
        }
        return 1;
    }
    return 0;
}
