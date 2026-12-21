// Creates a model from a description: owner, resource, optional parent, position and rotation,
// then sets bit 1 in both of the new model's part flag words and returns the model.
#include "xdk/vectorintrinsics.h"

typedef struct ModelDesc_8235FDE8 {
    char pad0[0x4b];
    char name[0x39]; /* 0x4b */
    int owner;       /* 0x84 */
    char pad88[0x10];
    float position[3]; /* 0x98 */
    char pada4[0x30];
    int resource; /* 0xd4 */
    int padd8;
    unsigned int parent; /* 0xdc */
    char pade0[0x41c];
    int unk4fc; /* 0x4fc */
    char pad500[0xc0];
} ModelDesc_8235FDE8;

typedef struct Parts_8235FDE8 {
    char pad0[0x10];
    unsigned int flags[2]; /* 0x10 */
} Parts_8235FDE8;

typedef struct Model_8235FDE8 {
    char pad0[0x1d0];
    Parts_8235FDE8 parts; /* 0x1d0 */
} Model_8235FDE8;

extern void fn_82529508(ModelDesc_8235FDE8 *desc);
extern void fn_825296E8(ModelDesc_8235FDE8 *desc, const __vector4 *rotation);
extern void *fn_82587AC0(const char *name);
extern Model_8235FDE8 *fn_82529A38(void *source, ModelDesc_8235FDE8 *desc, int flags);

/* XMStoreFloat3 */
static __forceinline void StoreFloat3(float *dst, __vector4 v)
{
    __vector4 x = __vspltw(v, 0);
    __vector4 y = __vspltw(v, 1);
    __vector4 z = __vspltw(v, 2);

    __stvewx(x, dst, 0);
    __stvewx(y, dst, 4);
    __stvewx(z, dst, 8);
}

Model_8235FDE8 *fn_8235FDE8(int owner, int *resource, unsigned int *parent, __vector4 position,
                            __vector4 rotation)
{
    ModelDesc_8235FDE8 desc;
    void *source;
    Model_8235FDE8 *model;
    Parts_8235FDE8 *parts;
    int i;

    fn_82529508(&desc);
    desc.owner = owner;
    desc.resource = *resource;
    if (parent != 0 && *parent != 0) {
        desc.parent = *parent;
    }
    StoreFloat3(desc.position, position);
    fn_825296E8(&desc, &rotation);
    desc.unk4fc = 0;
    source = fn_82587AC0(desc.name);
    model = fn_82529A38(source, &desc, 0);
    parts = &model->parts;
    for (i = 0; i < 2; i++) {
        parts->flags[i] |= 2;
    }
    return model;
}
