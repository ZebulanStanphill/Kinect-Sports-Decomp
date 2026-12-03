typedef struct Sub_8271F558 {
    void *vt;
    int w4;
    int w8;
    unsigned char b0c;
    int w10;
    int w14;
    unsigned char b18;
    int w1c;
} Sub_8271F558;

typedef struct Obj_8271F558 {
    void *vt;
    char pad[0xc];
    void *vt10;
    char pad2[0x1c];
    Sub_8271F558 sub;
} Obj_8271F558;

extern void fn_826C09B0(Obj_8271F558 *o);
extern void fn_826829A0(void *o, int a, int b);
extern void fn_826C0608(Sub_8271F558 *s, Obj_8271F558 *o, int a, int b);
extern char lbl_82006E64[];
extern char lbl_8200F0B0[];
extern char lbl_82010118[];
extern char lbl_82010284[];
extern char lbl_82012A64[];
extern char lbl_82013318[];

Obj_8271F558 *fn_8271F558(Obj_8271F558 *o, int a, int b, int c)
{
    Sub_8271F558 *s;
    fn_826C09B0(o);
    o->vt = lbl_82012A64;
    o->vt10 = lbl_82010118;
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
    o->vt = lbl_82010284;
    o->vt10 = lbl_82013318;
    o->sub.vt = lbl_8200F0B0;
    fn_826C0608(&o->sub, o, a, c);
    return o;
}
