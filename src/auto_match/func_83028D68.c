typedef struct Info_83028D68 {
    char pad0[0x28];
    unsigned short a28;
    unsigned short a2a;
} Info_83028D68;

typedef struct Entry_83028D68 {
    int key;
    Info_83028D68 *info;
} Entry_83028D68;

typedef struct Desc_83028D68 {
    void *obj;
    float f4;
    int pad8;
    int padc;
    float f10;
    int pad14[5];
    unsigned short a28;
    unsigned short a2a;
} Desc_83028D68;

struct Obj_83028D68;

typedef struct ObjVt_83028D68 {
    char pad0[0x100];
    int (*Apply)(struct Obj_83028D68 *self, Desc_83028D68 *desc, Info_83028D68 *key, int arg, int flag);
} ObjVt_83028D68;

typedef struct Obj_83028D68 {
    ObjVt_83028D68 *vt;
} Obj_83028D68;

struct Self_83028D68;

typedef struct SelfVt_83028D68 {
    char pad0[0x114];
    float (*GetValue)(struct Self_83028D68 *self, int arg);
} SelfVt_83028D68;

typedef struct Self_83028D68 {
    SelfVt_83028D68 *vt;
    char pad4[0x84];
    Entry_83028D68 *begin;
    Entry_83028D68 *end;
} Self_83028D68;

extern Obj_83028D68 *fn_83005980(Self_83028D68 *self);

int fn_83028D68(Self_83028D68 *self, Desc_83028D68 *desc, Info_83028D68 *key, int arg)
{
    Obj_83028D68 *obj;
    Entry_83028D68 *e;

    obj = fn_83005980(self);
    if (obj == 0) {
        return 2;
    }
    for (e = self->begin; e != self->end && e->info != key; e++) {
    }
    if (desc->a2a == 0) {
        desc->a2a = e->info->a2a;
        desc->a28 = e->info->a28;
        desc->obj = obj;
    }
    desc->f4 = self->vt->GetValue(self, arg);
    desc->f10 = 0.0f;
    return obj->vt->Apply(obj, desc, key, arg, 0);
}
