typedef unsigned short wchar16;

typedef struct {
    void *a;
    void *b;
} Sub_8229A560;

typedef struct {
    void *vt;
    Sub_8229A560 sub;
    void *f0c;
    void *f10;
    void *f14;
    void *f18;
    void *f1c;
    void *f20;
    void *f24;
    int f28;
} Obj_8229A560;

extern char lbl_821AADF4[];

extern void fn_82266D28(Sub_8229A560 *s, int v);
extern void *fn_822997C8(void *p);
extern void *fn_82299948(void *p, int a, int b);
extern void *fn_8229B1A0(void *p);
extern void *fn_8229D298(void *p);
extern void *fn_8229EBD8(void *p);
extern void *fn_8229F2C0(void *p);
extern void fn_8229F3F0(void *p, wchar16 *a, wchar16 *b, wchar16 *c, wchar16 *d, wchar16 *e, wchar16 *f,
                        wchar16 *g, wchar16 *h);
extern void fn_82358FD8(void *p, wchar16 *buf, int len, const char *key);
extern void *fn_8265C9E0(unsigned int size);

Obj_8229A560 *fn_8229A560(Obj_8229A560 *o, void *param_2)
{
    Sub_8229A560 *s;
    void *p;
    wchar16 fifth[32];
    wchar16 fourth[32];
    wchar16 seventh[32];
    wchar16 third[32];
    wchar16 eighth[32];
    wchar16 second[32];
    wchar16 sixth[32];
    wchar16 first[32];

    o->vt = lbl_821AADF4;
    s = &o->sub;
    s->a = 0;
    s->b = 0;
    fn_82266D28(s, 0);

    p = fn_8265C9E0(0x138);
    o->f0c = p != 0 ? fn_8229F2C0(p) : 0;
    p = fn_8265C9E0(0x18);
    o->f10 = p != 0 ? fn_8229EBD8(p) : 0;
    p = fn_8265C9E0(0x1c);
    o->f14 = p != 0 ? fn_8229D298(p) : 0;
    p = fn_8265C9E0(0xc0);
    o->f18 = p != 0 ? fn_8229B1A0(p) : 0;
    o->f1c = param_2;
    p = fn_8265C9E0(0x1230);
    o->f20 = p != 0 ? fn_82299948(p, 8, 0) : 0;
    p = fn_8265C9E0(0x1230);
    {
        void *entry = p != 0 ? fn_822997C8(p) : 0;
        void **slot = &o->f24;
        *slot = entry;
    }
    o->f28 = -1;

    fn_82358FD8(o->f1c, first, 0x20, "postfix_1st");
    fn_82358FD8(o->f1c, second, 0x20, "postfix_2nd");
    fn_82358FD8(o->f1c, third, 0x20, "postfix_3rd");
    fn_82358FD8(o->f1c, fourth, 0x20, "postfix_4th");
    fn_82358FD8(o->f1c, fifth, 0x20, "postfix_5th");
    fn_82358FD8(o->f1c, sixth, 0x20, "postfix_6th");
    fn_82358FD8(o->f1c, seventh, 0x20, "postfix_7th");
    fn_82358FD8(o->f1c, eighth, 0x20, "postfix_8th");
    fn_8229F3F0(o->f0c, first, second, third, fourth, fifth, sixth, seventh, eighth);
    return o;
}
