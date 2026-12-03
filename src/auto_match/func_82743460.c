typedef struct Sub_82743460 {
    void *vt;
    int w4;
    int w8;
    unsigned char b0c;
    int w10;
    int w14;
    unsigned char b18;
    int w1c;
} Sub_82743460;

typedef struct Obj_82743460 {
    void *vt;
    char pad[0xc];
    void *vt10;
    char pad2[0x1c];
    Sub_82743460 sub;
} Obj_82743460;

extern void fn_826C09B0(Obj_82743460 *o);
extern void fn_826829A0(void *o, int a, int b);
extern void fn_826C0608(Sub_82743460 *s, Obj_82743460 *o, int a, int b);
extern char lbl_82006E64[];
extern char lbl_820126EC[];
extern char lbl_82012650[];
extern char lbl_820126F0[];
extern char lbl_82012A64[];
extern char lbl_820125C0[];

Obj_82743460 *fn_82743460(Obj_82743460 *o, int a, int b, int c)
{
    Sub_82743460 *s;
    fn_826C09B0(o);
    o->vt = lbl_82012A64;
    o->vt10 = lbl_82012650;
    fn_826829A0(&o->vt10, a, b);
    s = &o->sub;
    s->vt = lbl_82006E64;
    o->sub.b0c = 0;
    o->sub.w4 = 0;
    s->w8 = 0;
    o->sub.b18 = 0;
    o->sub.w10 = 0;
    o->sub.w14 = 0;
    s->w1c = 0;
    o->vt = lbl_820126F0;
    o->vt10 = lbl_820125C0;
    o->sub.vt = lbl_820126EC;
    fn_826C0608(&o->sub, o, a, c);
    return o;
}
