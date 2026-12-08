typedef struct {
    char pad[0x40];
    unsigned int state;
    char pad2[0x148 - 0x44];
    float value;
} Thing_82436BB0;

typedef struct {
    char pad[0xa0];
    Thing_82436BB0 *thing;
} Owner_82436BB0;

typedef struct {
    Owner_82436BB0 *owner;
    char pad[0x188 - 4];
    float limit;
} Ctx_82436BB0;

typedef struct {
    char pad[0x40];
    Ctx_82436BB0 *ctx;
} Obj_82436BB0;

static __forceinline int IsActive(Thing_82436BB0 **slot)
{
    if ((int)*slot != 0 && (*slot)->state == 1) {
        return 1;
    }
    return 0;
}

int fn_82436BB0(Obj_82436BB0 *self)
{
    Ctx_82436BB0 *ctx = self->ctx;
    Owner_82436BB0 *o = ctx->owner;
    Thing_82436BB0 *t;
    if (IsActive(&o->thing) && (t = o->thing) != 0 && t->value > 0.0f && ctx->limit > t->value) {
        return 1;
    }
    return 0;
}
