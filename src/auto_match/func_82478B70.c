typedef unsigned int size_t;
extern int fn_822A21A8(void *self, float f1, int p5);
extern void fn_82476478(void *sub, float f1, int p5);
extern void fn_82476CB8(void *sub);
extern void fn_82528BF8(void *a, const char *b, void *c, int d, int e, int f);
extern void *fn_822847A8(void *a, void *b, int c, void *d, int e, int f);
extern void fn_82284B08(void *a, float f1);
extern void *memset(void *dst, int val, size_t n);
extern char lbl_821BCFFC[];

struct Cb_82478B70 {
    void *vtbl;
    void *self;
    int pad[2];
    void *ptr;
};

struct Str_82478B70 {
    int pad[4];
    int zero;
    int pad2[3];
};

void fn_82478B70(char *self, float f1, int p5)
{
    if (fn_822A21A8(self, f1, p5) == 0) {
        fn_82476478(self + 0x10, f1, p5);
        if (p5 != 0) {
            if (*(int *)(self + 0x1a0) == 0 && *(void **)(*(char **)(self + 0x1b0) + 0x358) == 0) {
                fn_82476CB8(self + 0x10);
                *(int *)(self + 0x1a0) = 1;
            }
            if (*(void **)(self + 0x1bc) == 0) {
                unsigned short buf[256] = L"";
                struct Cb_82478B70 cb;
                struct Str_82478B70 s;
                fn_82528BF8(*(void **)(self + 0x1a8), "backoutsidestadium", buf, 0x100, 0, 1);
                s.zero = 0;
                cb.self = self;
                cb.vtbl = lbl_821BCFFC;
                cb.ptr = &cb;
                *(void **)(self + 0x1bc) = fn_822847A8(buf, &cb, 0, &s, 2, 1);
            }
        }
        if (*(void **)(self + 0x1bc) != 0) {
            fn_82284B08(*(void **)(self + 0x1bc), f1);
        }
    }
}
