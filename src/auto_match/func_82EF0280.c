typedef struct V4_82EF0280 {
    int v[4];
} V4_82EF0280;

typedef struct MemberA_82EF0280 {
    const void *vt;
    int a4;
    int a8;
    char padc[0x10];
    short s1c;
    unsigned char b1e;
    char pad1f[0x141];
    int x160;
    int x164;
} MemberA_82EF0280;

typedef struct MemberB_82EF0280 {
    const void *vt;
    int a4;
    int a8;
    char padc[0x8];
    short s14;
    unsigned char b16;
    char pad17[0xa1];
    int xb8;
    int xbc;
} MemberB_82EF0280;

typedef struct Obj_82EF0280 {
    const void *vt0;
    const void *vt1;
    int a8;
    int ac;
    V4_82EF0280 v;
    char pad20[0x28];
    MemberA_82EF0280 m1;
    MemberB_82EF0280 m2;
} Obj_82EF0280;

extern void fn_82E58050(Obj_82EF0280 *self);
extern char lbl_82160320[];
extern char lbl_8216030C[];
extern char lbl_82160304[];
extern char lbl_82162C1C[];
extern V4_82EF0280 lbl_82154AB8;

static __forceinline MemberA_82EF0280 *MemberA_Ctor(MemberA_82EF0280 *m)
{
    m->a4 = 0;
    m->a8 = 0;
    m->s1c = 0;
    m->b1e = 0;
    m->x160 = 0;
    m->x164 = 0;
    return m;
}

static __forceinline MemberB_82EF0280 *MemberB_Ctor(MemberB_82EF0280 *m)
{
    m->a4 = 0;
    m->a8 = 0;
    m->s14 = 0;
    m->b16 = 0;
    m->xb8 = 0;
    m->xbc = 0;
    return m;
}

Obj_82EF0280 *fn_82EF0280(Obj_82EF0280 *self)
{
    fn_82E58050(self);
    self->vt0 = lbl_82160320;
    self->vt1 = lbl_8216030C;
    MemberA_Ctor(&self->m1);
    self->m1.vt = lbl_82160304;
    MemberB_Ctor(&self->m2);
    self->m2.vt = lbl_82162C1C;
    self->a8 = 1;
    self->v = lbl_82154AB8;
    return self;
}
