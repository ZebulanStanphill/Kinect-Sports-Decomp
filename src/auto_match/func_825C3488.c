#include "xdk/vectorintrinsics.h"

typedef struct Float3_825C3488 {
    float x, y, z;
} Float3_825C3488;

typedef struct Item_825C3488 {
    unsigned int flags; /* 0x00 */
    Float3_825C3488 position;
} Item_825C3488;

typedef struct Context_825C3488 {
    char pad0[0x44];
    int index;
    char pad48[0x84c - 0x48];
    int factory; /* 0x84c */
} Context_825C3488;

typedef struct Owner_825C3488 {
    char pad0[0x4c];
    Context_825C3488 *ctx; /* 0x4c */
    __vector4 position;    /* 0x50 */
    char pad60[0xf0 - 0x60];
    char transform[0x8c0 - 0xf0];
    void **entries;
} Owner_825C3488;

typedef struct Trigger_825C3488 {
    char pad0[0x48];
    int handle;       /* 0x48 */
    int target;       /* 0x4c */
    int active;       /* 0x50 */
    unsigned int key; /* 0x54 */
    int effect;
    int attach;
    int event;
    int notify;
} Trigger_825C3488;

extern char lbl_83296BC0[];
extern char lbl_83296BD0[];

const Float3_825C3488 *fn_825934E8(const Item_825C3488 *item);
int fn_82535298(int *handle, int factory, void *a, void *b);
int fn_825354B8(int *handle, const __vector4 *position, int c, int factory, void *a, void *b);
void fn_82536288(int *ref);
void fn_82563230(Owner_825C3488 *owner, int target, int *handle, __vector4 *position, void *effect);
void *fn_825932A8(Owner_825C3488 *owner, unsigned short id);
void fn_82574340(void *effect, void *transform, void *entry, __vector4 *position);
void fn_8255E0B0(Owner_825C3488 *owner, short id, __vector4 *position);
int fn_825C36B0(Owner_825C3488 *owner, unsigned int *key, Item_825C3488 *item, void *arg,
                __vector4 *position);

static __forceinline __vector4 LoadFloat3(const Float3_825C3488 *src)
{
    __vector4 vl, vr;

    vl = __lvlx(src, 0);
    vr = __lvrx(src, 12);
    vr = __vsldoi(vr, vr, 1 << 2);
    return __vor(vl, vr);
}

static __forceinline int IsSet(const int *h)
{
    return h != 0 ? *h != 0 : 0;
}

static __forceinline void *Lookup(Owner_825C3488 *owner)
{
    if (!owner->ctx) {
        return 0;
    }
    if (!owner->entries) {
        return 0;
    }
    return owner->entries[owner->ctx->index + 32];
}

void fn_825C3488(Trigger_825C3488 *self, Item_825C3488 *item, Owner_825C3488 *owner, int *out, void *arg,
                 void **outEffect)
{
    void *effect = 0;
    __vector4 position;
    int ref, result;

    if (item && (item->flags & 1)) {
        __vector4 v = LoadFloat3(fn_825934E8(item));
        __vector4 mask = __VMXGetReg(67);
        __vector4 zero = __VMXGetReg(77);
        position = __vsel(v, zero, mask);
    } else {
        position = owner->position;
    }
    if (self->attach) {
        effect = fn_825932A8(owner, (unsigned short)self->effect);
        if (effect) {
            void *entry = Lookup(owner);
            fn_82574340(effect, owner->transform, entry, &position);
        }
    }
    if (IsSet(&self->handle)) {
        if (self->active) {
            if (!self->target) {
                ref = self->handle;
                ref = fn_82535298(&ref, owner->ctx->factory, lbl_83296BC0, lbl_83296BD0);
            } else {
                ref = self->handle;
                ref = fn_825354B8(&ref, &position, 0, owner->ctx->factory, lbl_83296BC0, lbl_83296BD0);
            }
            fn_82536288(&ref);
        } else {
            fn_82563230(owner, self->target, &self->handle, &position, effect);
        }
    }
    if (outEffect) {
        *outEffect = effect;
    }
    if (self->notify) {
        fn_8255E0B0(owner, (short)self->event, &position);
        if (item) {
            __vector4 x = __vspltw(position, 0);
            __vector4 y = __vspltw(position, 1);
            __vector4 z = __vspltw(position, 2);
            __stvewx(x, &item->position, 0);
            __stvewx(y, &item->position, 4);
            __stvewx(z, &item->position, 8);
            item->flags |= 1;
        }
    }
    result = fn_825C36B0(owner, &self->key, item, arg, &position);
    if (out) {
        *out = result;
    }
}
