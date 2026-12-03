typedef struct Sub_82752B58 {
    void *vt;
    int w4;
    int w8;
    unsigned char b0c;
    int w10;
    int w14;
    unsigned char b18;
    int w1c;
} Sub_82752B58;

typedef struct Obj_82752B58 {
    void *vt;
    char pad[0xc];
    void *vt10;
    char pad2[0x1c];
    Sub_82752B58 sub;
} Obj_82752B58;

extern void fn_826C09B0(Obj_82752B58 *o);
extern void fn_826829A0(void *o, int a, int b);
extern void fn_826C0608(Sub_82752B58 *s, Obj_82752B58 *o, int a, int b);
extern char lbl_82006E64[];
extern char lbl_82013F64[];
extern char lbl_82013F10[];
extern char lbl_82013D54[];
extern char lbl_82012A64[];
extern char lbl_82013F68[];

Obj_82752B58 *fn_82752B58(Obj_82752B58 *o, int a, int b, int c)
{
    Sub_82752B58 *s;
    fn_826C09B0(o);
    o->vt = lbl_82012A64;
    o->vt10 = lbl_82013F10;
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
    o->vt = lbl_82013D54;
    o->vt10 = lbl_82013F68;
    o->sub.vt = lbl_82013F64;
    fn_826C0608(&o->sub, o, a, c);
    return o;
}
