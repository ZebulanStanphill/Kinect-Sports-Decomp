typedef unsigned int U32;

typedef struct Ctx_82645CF8 {
    char pad[0x30];
    U32 *cur;
    U32 pad34;
    U32 *end;
} Ctx_82645CF8;

extern U32 *fn_82645110(Ctx_82645CF8 *c);
extern void *fn_82644040(Ctx_82645CF8 *c, U32 count, U32 align);
void *memcpy(void *dst, const void *src, unsigned int n);

void fn_82645CF8(Ctx_82645CF8 *c, U32 a, const void *src, U32 size)
{
    U32 dwords = size >> 2;
    U32 *p = c->cur;
    void *mem;

    if (p > c->end) {
        p = fn_82645110(c);
    }
    mem = fn_82644040(c, dwords, 4);
    if (mem != 0) {
        memcpy(mem, src, size);
    }
    *++p = 0x3857e;
    *++p = 0x1004c;
    *++p = a;
    *++p = (U32)mem;
    *++p = size;
    c->cur = p;
}
