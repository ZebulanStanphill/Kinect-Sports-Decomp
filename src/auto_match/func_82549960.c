typedef struct Desc_82549960 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    void *f18;
    void *f1c;
    void *f20;
    char pad24[0xc];
    int f30;
    int f34;
} Desc_82549960;

typedef struct Obj_82549960 {
    void *vt;
    char pad4[0xd0 - 4];
    char table[0x4c]; /* 0xd0 */
    char pad11c[0x1d4 - 0x11c];
    int f1d4;
    int f1d8;
    int f1dc;
    int f1e0;
    int f1e4;
} Obj_82549960;

extern void *memset(void *, int, unsigned int);
extern Obj_82549960 *fn_8252DAB8(Obj_82549960 *self);
extern int fn_8251F720(void *src, int a);
extern void fn_82549808(void *src, int a, Desc_82549960 *desc);
extern void fn_825A2688(Desc_82549960 *desc);
extern void fn_8254A0B8(Obj_82549960 *self, int a, void *src, Desc_82549960 *desc, int local, int c, int d);
extern char lbl_821C4C08[];

Obj_82549960 *fn_82549960(Obj_82549960 *self, void *src, int mode, Desc_82549960 *desc, int flags,
                          const int *settings)
{
    Obj_82549960 *base = fn_8252DAB8(self);
    Desc_82549960 local;
    int id;
    int ownDesc = 0;

    local.f0 = 0;
    local.f4 = 0;
    local.f8 = 0;
    local.fc = 0;
    local.f10 = 0;
    local.f14 = 0;
    local.f18 = 0;
    local.f1c = 0;
    local.f20 = 0;
    *(int *)(local.pad24 + 0) = 0;
    *(int *)(local.pad24 + 4) = 0;
    *(int *)(local.pad24 + 8) = 0;
    local.f30 = 0;
    local.f34 = 0;
    self->vt = lbl_821C4C08;
    memset(base->table, 0, sizeof(self->table));
    id = fn_8251F720(src, mode);
    if (settings != 0) {
        self->f1d8 = settings[0];
        self->f1dc = settings[1];
        self->f1e0 = settings[2];
        self->f1e4 = settings[3];
    } else {
        self->f1d8 = 0;
        self->f1dc = 0;
        self->f1e0 = 0;
        self->f1e4 = 0;
    }
    self->f1d4 = 0;
    if (desc == 0) {
        fn_82549808(src, mode, &local);
        fn_825A2688(&local);
        desc = &local;
        ownDesc = 1;
    }
    fn_8254A0B8(self, id, src, desc, ownDesc, mode, flags);
    return self;
}
