typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float f[4];
} __vector4;

typedef struct Pair_823F1EC0 {
    void *first;
    void *second;
} Pair_823F1EC0;

typedef void (*Method_823F1EC0)(void *, void *, void *);
extern void *fn_8265C9E0(unsigned);
extern void *fn_822D7FE0(void *);
extern void fn_822D79D8(Pair_823F1EC0 *, void *);
extern void fn_828E9D90(void *);
extern void fn_828E9D40(void *);
extern void fn_822523E0(void *, void *, void *);
extern void fn_828E2B28(void *, Pair_823F1EC0 *);
extern void fn_822315A0(void *);

void fn_823F1EC0(char *self, unsigned a, unsigned b, unsigned c, unsigned d, __vector4 v1, __vector4 v2,
                 void *p)
{
    void *mem = fn_8265C9E0(0x28);
    void *obj;
    Pair_823F1EC0 pair;
    if (mem)
        obj = fn_822D7FE0(mem);
    else
        obj = 0;
    pair.first = 0;
    pair.second = 0;
    fn_822D79D8(&pair, obj);
#define CALL(off, arg)                                                                                       \
    {                                                                                                        \
        void *o = *(void **)(self + off);                                                                    \
        (*(Method_823F1EC0 *)(*(int *)o + 0x10))(o, pair.first, arg);                                        \
    }
    CALL(0x68, &a)
    CALL(0x70, &b)
    CALL(0x78, &c)
    CALL(0x80, &d)
    CALL(0x88, &v1)
    CALL(0x90, &v2)
    CALL(0x98, p)
    if (*(void **)(self + 0x48)) {
        fn_828E9D90(pair.first);
        fn_828E9D40(pair.first);
        fn_822523E0(self, pair.first, self + 0x38);
    }
    fn_828E2B28(self, &pair);
    if (pair.second)
        fn_822315A0(pair.second);
}
