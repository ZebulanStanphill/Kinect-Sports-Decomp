typedef struct Sub {
    char pad0[0x34];
    unsigned short f34;
    char pad36[0x54a];
    char f580[0x10];
} Sub;

typedef struct Obj {
    char pad0[0xdc];
    unsigned int fdc;
    unsigned int fe0;
    char pade4[0x2c];
    int f110;
    char pad114[0xdac];
    unsigned int fec0;
    unsigned int fec4;
    unsigned int fec8;
    char padecc[0xa0];
    int ff6c;
    char padf70[0x2d78];
    int f3ce8;
    char pad3cec[4];
    int f3cf0;
    char pad3cf4[0x18];
    int f3d0c;
    char pad3d10[0x160];
    Sub sub;
    char pad[0x57a0 - 0x3e70 - sizeof(Sub)];
    char f57a0[0x10];
} Obj;

extern void *lbl_8329F084;
extern void fn_830BD430(Obj *o, Sub *s);
extern int fn_830BD4B0(Obj *o, Sub *s, void *p, int a, int b, int n);
extern int fn_830BF9A0(Obj *o, Sub *s, void *p, int a, int b, int n);
extern void fn_830C0798(void *a, void *b);
extern void fn_830C0AE0(void *a, void *b);
extern void fn_830EF060(Sub *s, int v);
extern void fn_830EF208(Obj *o, unsigned __int64 a, unsigned __int64 b, unsigned __int64 c, int d);

int fn_830BFD18(Obj *o)
{
    Sub *s;
    int hr;
    unsigned char buf[1536];

    s = &o->sub;
    fn_830BD430(o, s);
    fn_830C0798(lbl_8329F084, o->f57a0);
    hr = fn_830BD4B0(o, s, s->f580, 0, 0, o->sub.f34 >> 1);
    if (hr == 0) {
        hr = fn_830BF9A0(o, s, s->f580, 0, 0, s->f34 >> 1);
        if (hr == 0) {
            if (o->ff6c != 0) {
                fn_830EF060(s, o->f110);
                fn_830EF208(o, (unsigned __int64)o->fdc + o->fec0, (unsigned __int64)o->fe0 + o->fec4, (unsigned __int64)o->fec8 + o->fe0, 0);
                fn_830EF208(o, (unsigned __int64)o->fdc + o->fec0, (unsigned __int64)o->fe0 + o->fec4, (unsigned __int64)o->fec8 + o->fe0, 1);
            }
            o->f3cf0 = 0;
            o->f3ce8 = 0;
            o->f3d0c = 0;
            fn_830C0AE0(o->f57a0, buf);
            return 0;
        }
    }
    return hr;
}
