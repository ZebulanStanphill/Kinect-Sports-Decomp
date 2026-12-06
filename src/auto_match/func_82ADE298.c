typedef struct RegisterInfo_82ADE298 {
    unsigned int reserved0;
    unsigned int reserved4;
    unsigned __int64 mask[4]; /* 0x8 */
} RegisterInfo_82ADE298;

typedef struct Compiler_82ADE298 {
    char pad0[0x2A0];
    unsigned int wordCount;           /* 0x2A0 */
    RegisterInfo_82ADE298 *registers; /* 0x2A4 */
    unsigned int *sets;               /* 0x2A8 */
    unsigned __int64 *matrix;         /* 0x2AC */
} Compiler_82ADE298;

extern unsigned int fn_82ABE9F0(Compiler_82ADE298 *self, unsigned int size, int flags);
extern void fn_82AC6808(Compiler_82ADE298 *self, unsigned int memory, unsigned int size, int flags);

static __forceinline void UnionBits(unsigned __int64 *dst, const unsigned __int64 *src, unsigned int count)
{
    unsigned __int64 *end = dst + count;

    for (; dst < end; dst++) {
        *dst |= *src++;
    }
}

static __forceinline void SetBit(unsigned __int64 *bits, unsigned int index)
{
    bits[index >> 6] |= (unsigned __int64)1 << (index & 63);
}

void fn_82ADE298(Compiler_82ADE298 *self, unsigned int from, unsigned int to)
{
    int i;
    unsigned int block;
    unsigned __int64 *dst;
    const RegisterInfo_82ADE298 *srcInfo;

    dst = self->registers[to].mask;
    srcInfo = &self->registers[from];
    for (i = 0; i < 4; i++) {
        dst[i] = srcInfo->mask[i] | dst[i];
    }
    if (self->matrix != 0) {
        UnionBits(self->matrix + self->wordCount * to, self->matrix + self->wordCount * from,
                  self->wordCount);
    }
    if (self->sets[to] == 0) {
        if (self->sets[from] > 0xFFFF) {
            self->sets[to] = self->sets[from];
            self->sets[from] = 0;
        } else {
            block = fn_82ABE9F0(self, self->wordCount * 8, 0);
            self->sets[to] = block;
        }
        SetBit((unsigned __int64 *)self->sets[to], to);
    }
    if (self->sets[from] > 0xFFFF) {
        UnionBits((unsigned __int64 *)self->sets[to], (unsigned __int64 *)self->sets[from], self->wordCount);
        fn_82AC6808(self, self->sets[from], self->wordCount * 8, 0);
    } else {
        SetBit((unsigned __int64 *)self->sets[to], from);
    }
    self->sets[from] = to;
}
