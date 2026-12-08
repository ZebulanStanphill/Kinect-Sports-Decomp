typedef struct Str32 {
    char b[32];
} Str32;

typedef struct Sub {
    char p[0xc];
    int f0;
    char pad[0x48];
    char flag;
    char pad2[3];
    int a, b, c;
} Sub;

typedef struct Flag_822D6138 {
    char pad[0xc];
    unsigned char initialized;
} Flag_822D6138;

typedef struct Obj_822D6138 {
    char pad[0x20c];
    char s1[0x58];
    Flag_822D6138 s2;
    char pad2[0x2bc - 0x264 - sizeof(Flag_822D6138)];
    Flag_822D6138 s3;
    char pad3[0x314 - 0x2bc - sizeof(Flag_822D6138)];
    Sub s4;
} Obj;

extern void fn_822CAA28(Obj *o);
extern void fn_82230110(Str32 *, const char *);
extern void fn_82230300(Str32 *, int, int);
extern void fn_82897DF8(void *, Obj *, Str32 *);
extern int fn_828EA268(int);

static __forceinline void init(Sub *s, Obj *o, Str32 *nm, int n)
{
    s->f0 = 0;
    s->a = 0;
    s->b = n;
    s->flag = 1;
    s->c = fn_828EA268(n);
    fn_82897DF8(s, o, nm);
}

static __forceinline void initFlag(Flag_822D6138 *sub, Obj *o, Str32 *nm)
{
    sub->initialized = 0;
    fn_82897DF8(sub, o, nm);
}

void fn_822D6138(Obj *o)
{
    Str32 a, b, c, d;
    fn_822CAA28(o);
    fn_82230110(&a, "Mind State");
    fn_82897DF8(o->s1, o, &a);
    fn_82230300(&a, 1, 0);
    fn_82230110(&b, "Left Side");
    initFlag(&o->s2, o, &b);
    fn_82230300(&b, 1, 0);
    fn_82230110(&c, "Time Wasting");
    initFlag(&o->s3, o, &c);
    fn_82230300(&c, 1, 0);
    fn_82230110(&d, "Active Ball Round Count");
    init(&o->s4, o, &d, -1);
    fn_82230300(&d, 1, 0);
}
