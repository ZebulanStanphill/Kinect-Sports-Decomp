#include "xdk/vectorintrinsics.h"

typedef struct Part_82236678 Part_82236678;
typedef struct Callback_82236678 Callback_82236678;

typedef struct PartVt_82236678 {
    void *slots[5];
    void (*Get)(Part_82236678 *self, int key, void *out);
} PartVt_82236678;

struct Part_82236678 {
    PartVt_82236678 *vt;
};

typedef struct Ref_82236678 {
    Part_82236678 *ptr;
    void *rep;
} Ref_82236678;

typedef struct Self_82236678 {
    char pad[0x68];
    Ref_82236678 parts[9];
} Self_82236678;

typedef struct CallbackVt_82236678 {
    void *slot0;
    void (*Call)(Callback_82236678 *self, __vector4 a, __vector4 b, __vector4 c, float d, int e, int f, int g,
                 float h, float i);
} CallbackVt_82236678;

struct Callback_82236678 {
    CallbackVt_82236678 *vt;
};

typedef struct Target_82236678 {
    char pad[0x10];
    Callback_82236678 *cb;
} Target_82236678;

void fn_82236678(Self_82236678 *self, int key, Target_82236678 *target)
{
    __vector4 v0;
    __vector4 v1;
    __vector4 v2;
    float f0;
    int i0;
    int i1;
    int i2;
    float f1;
    float f2;

    self->parts[0].ptr->vt->Get(self->parts[0].ptr, key, &v0);
    self->parts[1].ptr->vt->Get(self->parts[1].ptr, key, &v1);
    self->parts[2].ptr->vt->Get(self->parts[2].ptr, key, &v2);
    self->parts[3].ptr->vt->Get(self->parts[3].ptr, key, &f0);
    self->parts[4].ptr->vt->Get(self->parts[4].ptr, key, &i0);
    self->parts[5].ptr->vt->Get(self->parts[5].ptr, key, &i1);
    self->parts[6].ptr->vt->Get(self->parts[6].ptr, key, &i2);
    self->parts[7].ptr->vt->Get(self->parts[7].ptr, key, &f1);
    self->parts[8].ptr->vt->Get(self->parts[8].ptr, key, &f2);
    if (target->cb != 0) {
        target->cb->vt->Call(target->cb, v0, v1, v2, f0, i0, i1, i2, f1, f2);
    }
}
