typedef struct Sub_82327EF0 {
    int f0;
    int f4[9];
    int f28;
} Sub_82327EF0;

typedef struct Obj_82327EF0 {
    int f0;
    int f4;
    int f8;
    int fc;
    char *f10;
} Obj_82327EF0;

extern void fn_822CABC8(void);
extern int fn_82897B18(void *src);
extern void fn_82897600(Obj_82327EF0 *o, Sub_82327EF0 *dst, int n);
extern void fn_82898220(Sub_82327EF0 *dst, Obj_82327EF0 *o, void *src, int f4);
extern int fn_8236D750(void *src);
extern void fn_82243568(void *p, int a, int b, int c);
extern void fn_8224F2B8(void *dst, Obj_82327EF0 *o, void *src);

static __forceinline void Init_82327EF0(Obj_82327EF0 *o, Sub_82327EF0 *dst, char *src)
{
    int n = fn_82897B18(src);

    fn_82897600(o, dst, n);
    dst->f28 = o->fc;
    fn_82898220(dst, o, src, o->f4);
}

void fn_82327EF0(Obj_82327EF0 *o)
{
    char *base;
    char *src;
    Sub_82327EF0 *sub;
    int count;
    char *self = (char *)o;

    fn_822CABC8();
    sub = (Sub_82327EF0 *)(self + 0x1ec);
    base = o->f10;
    src = base + 0x20c;
    Init_82327EF0(o, sub, src);
    count = fn_8236D750(src);
    fn_82243568(&sub->f4[0], 0, count, 0);
    fn_8224F2B8(self + 0x240, o, base + 0x2bc);
    fn_8224F2B8(self + 0x294, o, base + 0x314);
    fn_8224F2B8(self + 0x33c, o, base + 0x3c4);
    fn_8224F2B8(self + 0x2e8, o, base + 0x36c);
    fn_8224F2B8(self + 0x390, o, base + 0x41c);
    fn_8224F2B8(self + 0x3ec, o, base + 0x484);
    fn_8224F2B8(self + 0x49c, o, base + 0x544);
    fn_8224F2B8(self + 0x4f0, o, base + 0x5ac);
    Init_82327EF0(o, (Sub_82327EF0 *)(self + 0x448), base + 0x4ec);
}
