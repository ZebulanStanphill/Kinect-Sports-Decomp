typedef struct Params_82776D18 {
    unsigned int flags;
    unsigned int f04;
    unsigned int f08;
    unsigned int f0C;
    unsigned int f10;
    unsigned int f14;
    unsigned int f18;
    unsigned int f1C;
} Params_82776D18;

extern void *lbl_831E7E64;

extern void *fn_8267C2D8(void *heap, const char *name, Params_82776D18 *params);
extern void *fn_8267B890(void *h, int size, int flags);
extern void fn_8267B848(void *h);
extern void *fn_82775C38(void *mem, void *h);
extern void fn_82774840(int self, int arg);

void fn_82776D18(int param_1, int param_2, unsigned char param_3)
{
    Params_82776D18 params;
    void *h;
    void *mem;
    void *cache;

    params.flags = param_3 ? 0x1000 : 0;
    params.f04 = 0x10;
    params.f08 = 0x2000;
    params.f0C = 0x2000;
    params.f10 = 0xffffffff;
    params.f14 = 0;
    params.f18 = 6;
    params.f1C = 0;
    h = fn_8267C2D8(lbl_831E7E64, "_Font_Cache", &params);
    mem = fn_8267B890(h, 0xa00, 0);
    if (mem != 0) {
        cache = fn_82775C38(mem, h);
    } else {
        cache = 0;
    }
    *(void **)(param_1 + 0x44) = cache;
    fn_8267B848(h);
    fn_82774840(param_1, param_2);
}
