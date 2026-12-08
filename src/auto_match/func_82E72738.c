typedef struct Guid_82E72738 { unsigned int d[4]; } Guid_82E72738;

typedef struct Sub_82E72738 {
    void *vt;
    char pad4[0x64 - 4];
    int f64;
    int f68;
} Sub_82E72738;

typedef struct Obj_82E72738 {
    void *vt0;
    void *vt1;
    int f8;
    int padc;
    unsigned int guid[4];
    char pad20[0x48 - 0x20];
    int f48;
    union {
        Sub_82E72738 sub;
        struct {
            int pad4c;
            int f50;
            int f54;
            int pad58;
            short f5c;
            char f5e;
        } m;
    } u;
} Obj_82E72738;

extern void fn_82E58050(Obj_82E72738 *self);
extern char lbl_8215FDE4[];
extern char lbl_8215FDD0[];
extern char lbl_82162BB0[];
extern unsigned int lbl_821549E8[];

Obj_82E72738 *fn_82E72738(Obj_82E72738 *self)
{
    Sub_82E72738 *sub;

    fn_82E58050(self);
    self->vt0 = lbl_8215FDE4;
    self->vt1 = lbl_8215FDD0;
    self->u.m.f50 = 0;
    self->u.m.f54 = 0;
    self->u.m.f5c = 0;
    self->u.m.f5e = 0;
    sub = &self->u.sub;
    sub->vt = lbl_82162BB0;
    self->u.sub.f64 = 0;
    sub->f68 = 0;
    self->f8 = 1;
    *(Guid_82E72738 *)self->guid = *(Guid_82E72738 *)lbl_821549E8;
    self->f48 = 0;
    return self;
}
