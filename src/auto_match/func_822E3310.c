typedef struct Sub14_822E3310 {
    char pad0[0x168];
    void *p168;
    int f16c;
    char pad1[0x1c8 - 0x170];
    int f1c8;
} Sub14_822E3310;

typedef struct Sub10_822E3310 {
    char pad0[0x54];
    unsigned int f54;
    char pad1[0x204 - 0x58];
    int f204;
} Sub10_822E3310;

typedef struct Obj_822E3310 {
    char pad0[0x10];
    Sub10_822E3310 *p10;
    Sub14_822E3310 *p14;
    char pad1[0x2c - 0x18];
    int f2c;
    int f30;
    int f34;
    float f38;
} Obj_822E3310;

typedef struct Ref_822E3310 {
    int a;
    void *b;
} Ref_822E3310;

extern unsigned char fn_8288B760(void *p);
extern int *fn_82374520(Ref_822E3310 *out, Sub10_822E3310 *p);
extern void fn_822315A0(void *p);
extern int fn_822CEFA0(Sub14_822E3310 *s);
extern void fn_822D0570(Obj_822E3310 *o, int a, int b, int c);
extern int fn_822CFA38(Sub14_822E3310 *s, int a);
extern void fn_822CF300(Sub14_822E3310 *s, int a);
extern float lbl_821CC160;
extern float lbl_8218E8E8;

void fn_822E3310(Obj_822E3310 *o, float dt)
{
    Sub14_822E3310 *s = o->p14;
    Sub10_822E3310 *p;
    int ok;
    int notThree;
    float t;

    if (s->p168 != 0) {
        ok = fn_8288B760(s->p168);
    } else {
        ok = s->f16c;
    }
    if (ok == 0) {
        return;
    }
    p = o->p10;
    notThree = p->f54 != 3;
    if (o->f2c == 0) {
        Ref_822E3310 ref;
        unsigned char b;
        b = (*fn_82374520(&ref, p) != 0 || p->f54 == 2 || p->f204 != 0) ? 1 : 0;
        if (ref.b != 0) {
            fn_822315A0(ref.b);
        }
        if (!b) {
            goto skip;
        }
    }
    fn_822D0570(o, o->f2c, notThree,
                (o->f30 != 0 && fn_822CEFA0(o->p14) == 0) ? 1 : 0);
skip:
    t = o->f38 - dt;
    o->f38 = t;
    o->f2c = 0;
    if (t <= lbl_821CC160 && (!notThree || o->f34 != 0)) {
        o->f38 = lbl_8218E8E8;
        if (o->f34 == 0 && fn_822CFA38(o->p14, 0) == 0) {
            o->f30 = 0;
        } else {
            o->f34 = 0;
            o->f30 = 1;
        }
    }
    if (o->p14->f1c8 == 3 && o->p10->f54 == 3) {
        fn_822CF300(o->p14, 0);
    }
}
