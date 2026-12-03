typedef struct Info_82E21C68 {
    unsigned char pad[0x21];
    unsigned char count;
} Info_82E21C68;

typedef struct Obj_82E21C68 Obj_82E21C68;

typedef struct Vtbl_82E21C68 {
    void *slot0[6];
    void (*step)(Obj_82E21C68 *self);
    Info_82E21C68 *(*getInfo)(Obj_82E21C68 *self);
    int (*make)(Obj_82E21C68 *self, Info_82E21C68 *info);
} Vtbl_82E21C68;

struct Obj_82E21C68 {
    Vtbl_82E21C68 *vt;
    int value;
};

int fn_82E21C68(Obj_82E21C68 *self, Info_82E21C68 **out)
{
    Info_82E21C68 *info;
    unsigned int n;
    unsigned int i;

    info = self->vt->getInfo(self);
    self->value = self->vt->make(self, info);
    n = info->count;
    for (i = 0; i < n; i++) {
        self->vt->step(self);
    }
    *out = info;
    return 0x40;
}
