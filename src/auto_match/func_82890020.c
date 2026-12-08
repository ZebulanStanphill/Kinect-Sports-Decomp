typedef struct BitIt_82890020 {
    unsigned int *ptr;
    unsigned int off;
} BitIt_82890020;

typedef struct Tag_82890020 {
    char unused;
} Tag_82890020;

typedef struct BitVector_82890020 {
    unsigned int *first; /* 0x00 */
    unsigned int *last;  /* 0x04 */
    unsigned int *end;   /* 0x08 */
    int alloc;           /* 0x0c */
    unsigned int size;   /* 0x10 */
} BitVector_82890020;

extern __declspec(noreturn) void fn_82F622A8(const char *message);
extern void fn_8288E548(BitVector_82890020 *words, unsigned int count, unsigned int value);
extern BitIt_82890020 *fn_8288D188(BitIt_82890020 *out, BitVector_82890020 *self);
extern BitIt_82890020 *fn_8288BE40(BitIt_82890020 *out, const BitIt_82890020 *it, int offset);
extern void fn_8288CB08(BitIt_82890020 *out, BitIt_82890020 first, BitIt_82890020 last, BitIt_82890020 dest,
                        Tag_82890020 tag);

static __forceinline void CopyBackward(BitIt_82890020 *out, BitIt_82890020 first, const BitIt_82890020 *last,
                                       BitIt_82890020 dest)
{
    Tag_82890020 tag;

    fn_8288CB08(out, first, *last, dest, tag);
}

unsigned int fn_82890020(BitVector_82890020 *self, BitIt_82890020 where, unsigned int count)
{
    unsigned int offset;
    unsigned int size;
    BitIt_82890020 oldEnd;
    BitIt_82890020 begin;
    BitIt_82890020 end;
    BitIt_82890020 from;

    offset = (where.ptr - self->first) * 32 + where.off;
    if (count != 0) {
        if (0xffffffff - self->size < count) {
            fn_82F622A8("vector<bool> too long");
        }
        fn_8288E548(self, (self->size + count + 31) >> 5, 0);
        size = self->size;
        if (size == 0) {
            self->size = size + count;
        } else {
            fn_8288D188(&oldEnd, self);
            self->size = size + count;
            begin.off = 0;
            begin.ptr = self->first;
            CopyBackward(&oldEnd, *fn_8288BE40(&from, &begin, offset), &oldEnd, *fn_8288D188(&end, self));
        }
    }
    return offset;
}
