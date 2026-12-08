typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Pair_82D34CD0 {
    __vector4 first;  /* 0x0 */
    __vector4 second; /* 0x10 */
} Pair_82D34CD0;

typedef struct Entry_82D34CD0 {
    Pair_82D34CD0 value; /* 0x0 */
    int field20;         /* 0x20 */
    int field24;         /* 0x24 */
    unsigned int link;   /* 0x28 */
    int field2C;         /* 0x2c */
} Entry_82D34CD0;

typedef struct Heap_82D34CD0 {
    char pad0[0x14];
    unsigned int last;       /* 0x14 */
    int field18;             /* 0x18 */
    Entry_82D34CD0 *entries; /* 0x1c */
} Heap_82D34CD0;

typedef struct Removed_82D34CD0 {
    unsigned int index;
    int data[3];
} Removed_82D34CD0;

extern void fn_82D33E78(Heap_82D34CD0 *self, unsigned int index, Removed_82D34CD0 *out);
extern void fn_82D33BC0(Heap_82D34CD0 *self, unsigned int last, unsigned int index, unsigned int removed);

static __forceinline void SetPair(Pair_82D34CD0 *dst, const Pair_82D34CD0 *src)
{
    dst->second = src->second;
    dst->first = src->first;
}

static __forceinline void CopyPair(Pair_82D34CD0 *dst, const Pair_82D34CD0 *src)
{
    __vector4 first = src->first;
    __vector4 second = src->second;

    dst->first = first;
    dst->second = second;
}

void fn_82D34CD0(Heap_82D34CD0 *self, unsigned int index, Pair_82D34CD0 *value)
{
    Removed_82D34CD0 removed;

    if (self->last == index) {
        SetPair(&self->entries[index].value, value);
    } else {
        fn_82D33E78(self, index, &removed);
        CopyPair(&self->entries[index].value, value);
        fn_82D33BC0(self, self->last, index, removed.index);
    }
}
