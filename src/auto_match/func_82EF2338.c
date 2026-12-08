typedef struct Guid_82EF2338 { unsigned int d[4]; } Guid_82EF2338;

typedef struct Sub_82EF2338 {
    void *vt;
    char pad4[0x360 - 4];
    int f360;
    int pad364;
    int f368;
} Sub_82EF2338;

typedef struct Obj_82EF2338 {
    void *vt0;
    void *vt1;
    int f8;
    int padc;
    unsigned int guid[4];
    char pad20[0x48 - 0x20];
    int f48;
    int pad4c;
    union {
        Sub_82EF2338 sub;
        struct {
            int pad50[2];
            int f58;
            int f5c;
            char pad60[0x88 - 0x60];
            short f88;
            char f8a;
        } m;
    } u;
} Obj_82EF2338;

extern void fn_82E58050(Obj_82EF2338 *self);
extern char lbl_82160524[];
extern char lbl_82160510[];
extern char lbl_82160508[];
extern unsigned int lbl_82154A28[];

Obj_82EF2338 *fn_82EF2338(Obj_82EF2338 *self)
{
    Sub_82EF2338 *sub;

    fn_82E58050(self);
    self->vt0 = lbl_82160524;
    self->vt1 = lbl_82160510;
    self->u.m.f58 = 0;
    self->u.m.f5c = 0;
    self->u.m.f88 = 0;
    self->u.m.f8a = 0;
    sub = &self->u.sub;
    sub->vt = lbl_82160508;
    self->u.sub.f360 = 0;
    sub->f368 = 0;
    self->f8 = 1;
    *(Guid_82EF2338 *)self->guid = *(Guid_82EF2338 *)lbl_82154A28;
    self->f48 = 0;
    return self;
}
