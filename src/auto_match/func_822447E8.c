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

typedef struct Calibration_822447E8 {
    char pad[0xc];
    unsigned char initialized;
} Calibration_822447E8;

typedef struct Obj_822447E8 {
    char pad[0x34];
    Sub s1, s2, s3;
    Calibration_822447E8 s4;
} Obj;

extern void fn_82230110(Str32 *, const char *);
extern void fn_82230300(Str32 *, int, int);
extern void fn_82897DF8(void *, Obj *, Str32 *);
extern int fn_828EA268(int);

static __forceinline void init(Sub *s, Obj *o, Str32 *nm, int n)
{
    s->f0 = 0;
    s->flag = 0;
    s->a = 0;
    s->b = n;
    s->c = fn_828EA268(n);
    fn_82897DF8(s, o, nm);
}

static __forceinline void initFlag(Calibration_822447E8 *sub, Obj *o, Str32 *nm)
{
    sub->initialized = 0;
    fn_82897DF8(sub, o, nm);
}

void fn_822447E8(Obj *o)
{
    Str32 a, b, c, d;
    fn_82230110(&a, "Owner Game State");
    init(&o->s1, o, &a, 6);
    fn_82230300(&a, 1, 0);
    fn_82230110(&b, "Per Machine Game States");
    init(&o->s2, o, &b, 6);
    fn_82230300(&b, 1, 0);
    fn_82230110(&c, "Start Sync Time");
    init(&o->s3, o, &c, 0x3fffffff);
    fn_82230300(&c, 1, 0);
    fn_82230110(&d, "Calibration complete");
    initFlag(&o->s4, o, &d);
    fn_82230300(&d, 1, 0);
}
