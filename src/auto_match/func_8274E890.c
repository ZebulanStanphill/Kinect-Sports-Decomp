typedef struct Sub_8274E890 {
    void *vt;
    int w4;
    int w8;
    unsigned char b0c;
    int w10;
    int w14;
    unsigned char b18;
    int w1c;
} Sub_8274E890;

typedef struct Obj_8274E890 {
    void *vt;
    char pad[0xc];
    void *vt10;
    char pad2[0x28];
    Sub_8274E890 sub;
} Obj_8274E890;

extern void fn_826C09B0(Obj_8274E890 *o);
extern void fn_826829A0(void *o, int a, int b);
extern void fn_826C0608(Sub_8274E890 *s, Obj_8274E890 *o, int a, int b);
extern char lbl_82006E64[];
extern char lbl_82013724[];
extern char lbl_82013688[];
extern char lbl_82013700[];
extern char lbl_820136DC[];
extern char lbl_82013728[];

Obj_8274E890 *fn_8274E890(Obj_8274E890 *o, int a, int b, int c)
{
    Sub_8274E890 *s;
    fn_826C09B0(o);
    o->vt = lbl_820136DC;
    o->vt10 = lbl_82013688;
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
    o->vt = lbl_82013700;
    o->vt10 = lbl_82013728;
    o->sub.vt = lbl_82013724;
    fn_826C0608(&o->sub, o, a, c);
    return o;
}
