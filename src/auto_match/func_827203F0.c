typedef struct Sub_827203F0 {
    void *vt;
    int w4;
    int w8;
    unsigned char b0c;
    int w10;
    int w14;
    unsigned char b18;
    int w1c;
} Sub_827203F0;

typedef struct Obj_827203F0 {
    void *vt;
    char pad[0xc];
    void *vt10;
    char pad2[0x1c];
    Sub_827203F0 sub;
} Obj_827203F0;

extern void fn_826C09B0(Obj_827203F0 *o);
extern void fn_826829A0(void *o, int a, int b);
extern void fn_826C0608(Sub_827203F0 *s, Obj_827203F0 *o, int a, int b);
extern char lbl_82006E64[];
extern char lbl_820102E4[];
extern char lbl_82010340[];
extern char lbl_8201039C[];
extern char lbl_82012A64[];
extern char lbl_820102E8[];

Obj_827203F0 *fn_827203F0(Obj_827203F0 *o, int a, int b, int c)
{
    Sub_827203F0 *s;
    fn_826C09B0(o);
    o->vt = lbl_82012A64;
    o->vt10 = lbl_82010340;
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
    o->vt = lbl_8201039C;
    o->vt10 = lbl_820102E8;
    o->sub.vt = lbl_820102E4;
    fn_826C0608(&o->sub, o, a, c);
    return o;
}
