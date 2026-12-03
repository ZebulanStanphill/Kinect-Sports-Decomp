typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float f[4];
} __vector4;

typedef struct Pair_823913F0 {
    void *first;
    void *second;
} Pair_823913F0;

typedef void (*Method_823913F0)(void *, void *, void *);
extern "C" void *fn_8265C9E0(unsigned);
extern "C" void *fn_822D7FE0(void *);
extern "C" void fn_822D79D8(Pair_823913F0 *, void *);
extern "C" void fn_828E9D90(void *);
extern "C" void fn_828E9D40(void *);
extern "C" void fn_82236678(void *, void *, void *);
extern "C" void fn_828E2B28(void *, Pair_823913F0 *);
extern "C" void fn_822315A0(void *);

extern "C" void fn_823913F0(char *self, __vector4 v1, __vector4 v2, __vector4 v3, float x, unsigned a,
                            unsigned b, unsigned c, float y, float z)
{
    void *mem = fn_8265C9E0(0x28);
    void *obj;
    Pair_823913F0 pair;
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
        (*(Method_823913F0 *)(*(int *)o + 0x10))(o, pair.first, arg);                                        \
    }
    CALL(0x68, &v1)
    CALL(0x70, &v2)
    CALL(0x78, &v3)
    CALL(0x80, &x)
    CALL(0x88, &a)
    CALL(0x90, &b)
    CALL(0x98, &c)
    CALL(0xa0, &y)
    CALL(0xa8, &z)
    if (*(void **)(self + 0x48)) {
        fn_828E9D90(pair.first);
        fn_828E9D40(pair.first);
        fn_82236678(self, pair.first, self + 0x38);
    }
    fn_828E2B28(self, &pair);
    if (pair.second)
        fn_822315A0(pair.second);
}
