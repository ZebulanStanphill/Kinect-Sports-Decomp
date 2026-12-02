extern void fn_828974A8(void *p);
extern void fn_8289D4C0(void *p);
extern char lbl_82197070[];
extern char lbl_82196D38[];
extern char vtable_82233888_member_198[];
extern char lbl_82196CC0[];
extern char lbl_82196CE0[];
extern char lbl_82197100[];

typedef struct Sub {
    void *vt;
} Sub;

typedef struct Obj {
    void *vt;
    char p0[0x48 - 4];
    Sub s48;
    char p1[0x9c - 0x4c];
    Sub s9c;
    char p2[0xf0 - 0xa0];
    Sub sf0;
    char p3[0x144 - 0xf4];
    Sub s144;
    char p4[0x198 - 0x148];
    Sub s198;
} Obj;

static void Sub_dtor(Sub *s, void *vt)
{
    s->vt = vt;
    fn_8289D4C0(s);
}

void fn_82233888(Obj *o)
{
    o->vt = lbl_82196CC0;
    Sub_dtor(&o->s198, vtable_82233888_member_198);
    Sub_dtor(&o->s144, lbl_82196CE0);
    Sub_dtor(&o->sf0, lbl_82196D38);
    Sub_dtor(&o->s9c, lbl_82197100);
    Sub_dtor(&o->s48, lbl_82197100);
    o->vt = lbl_82197070;
    fn_828974A8(o);
}
