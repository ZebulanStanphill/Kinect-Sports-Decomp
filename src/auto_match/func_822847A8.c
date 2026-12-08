typedef struct Obj_822847A8 {
    int w[4];
    int f10;
    int f14;
} Obj_822847A8;

typedef struct Req_822847A8 {
    unsigned short name1[256];
    unsigned short name2[256];
    Obj_822847A8 a;
    Obj_822847A8 b;
    int id;
    int p5;
    int p6;
} Req_822847A8;

extern char *fn_82284738(void);
extern void fn_8227CB30(Obj_822847A8 *dst, Obj_822847A8 *src);
extern void fn_82F4DCF8(int v);
extern void fn_82F64988(unsigned short *dst, int n, const char *src);
extern void fn_82284FD0(void *vec, unsigned short *elem);
extern void fn_82284BA0(char *self, unsigned short *n1, unsigned short *n2, int p5, int p6);
extern void fn_82359C18(Obj_822847A8 *o);

int fn_822847A8(const char *name1, Obj_822847A8 *o1, const char *name2, Obj_822847A8 *o2,
                int p5, int p6)
{
    char *self;
    int result;
    Req_822847A8 r;

    self = fn_82284738();
    r.a.f10 = 0;
    r.b.f10 = 0;
    fn_8227CB30(&r.a, o1);
    fn_8227CB30(&r.b, o2);
    r.p5 = p5;
    r.p6 = p6;
    *(int *)(self + 0x15c) = -1;
    fn_82F4DCF8(-1);
    if (name1 != 0) {
        fn_82F64988(r.name1, 0x20, name1);
    } else {
        r.name1[0] = 0;
    }
    if (name2 != 0) {
        fn_82F64988(r.name2, 0x20, name2);
    } else {
        r.name2[0] = 0;
    }
    r.id = ++*(int *)(self + 0x130);
    fn_82284FD0(self + 0x148, r.name1);
    fn_82284BA0(self, r.name1, r.name2, r.p5, r.p6);
    result = r.id;
    fn_82359C18(&r.b);
    fn_82359C18(&r.a);
    fn_82359C18(o1);
    fn_82359C18(o2);
    return result;
}
