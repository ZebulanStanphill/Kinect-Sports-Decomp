/* Per-actor update of the sport controller: stops while any hit of either player is still being
 * replayed, grows the actor's swept bounds by its scaled radius, runs the hit tests with them and
 * keeps the last position that was inside the play area. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vminfp(__vector4 a, __vector4 b);
__vector4 __vmaxfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __lvlx(const void *base, int offset);

typedef struct Group_823C2230 {
    char pad00[0x8];
    unsigned int count; /* 0x08 */
} Group_823C2230;

typedef struct List_823C2230 {
    Group_823C2230 **groups; /* 0x00 */
    char pad04[0xc];
    int current; /* 0x10 */
} List_823C2230;

typedef struct ListVec_823C2230 {
    List_823C2230 **begin; /* 0x00 */
    List_823C2230 **end;   /* 0x04 */
} ListVec_823C2230;

typedef struct HitKey_823C2230 {
    unsigned int index; /* 0x00 */
    int player;         /* 0x04 */
} HitKey_823C2230;

typedef struct HitSet_823C2230 {
    char data[0x10];
} HitSet_823C2230;

typedef struct Service_823C2230 {
    void *vtable;         /* 0x00 */
    unsigned char active; /* 0x04 */
} Service_823C2230;

typedef struct Area_823C2230 {
    int pad00;
    void *bounds; /* 0x04 */
} Area_823C2230;

typedef struct Actor_823C2230 {
    char pad000[0x50];
    __vector4 position; /* 0x050 */
    char pad060[0x40];
    float width; /* 0x0a0 */
    float pad0a4;
    float depth; /* 0x0a8 */
    char pad0ac[0x1d4];
    float radiusScale; /* 0x280 */
    char pad284[0x638];
    float scale; /* 0x8bc */
    char pad8c0[0x300];
    __vector4 previousPosition; /* 0xbc0 */
} Actor_823C2230;

typedef struct Controller_823C2230 {
    char pad000[0x8];
    ListVec_823C2230 *lists; /* 0x008 */
    char pad00c[0x10];
    Area_823C2230 *area; /* 0x01c */
    char pad020[0x34];
    unsigned int state;     /* 0x054 */
    unsigned int nextState; /* 0x058 */
    char pad05c[0x70];
    int activePlayer; /* 0x0cc */
    char pad0d0[0x35c];
    int mode; /* 0x42c */
    char pad430[0x90];
    void *target; /* 0x4c0 */
    char pad4c4[0x4dc];
    int locked; /* 0x9a0 */
    char pad9a4[0x54];
    HitSet_823C2230 hits9f8; /* 0x9f8 */
    HitSet_823C2230 hitsA08; /* 0xa08 */
    HitSet_823C2230 hitsA18; /* 0xa18 */
    char padA28[0x20];
    HitSet_823C2230 hitsA48; /* 0xa48 */
    HitSet_823C2230 hitsA58; /* 0xa58 */
    HitSet_823C2230 hitsA68; /* 0xa68 */
    char padA78[0x40];
    char replay[0x298];     /* 0xab8 */
    unsigned char outside;  /* 0xd50 */
    unsigned char tracking; /* 0xd51 */
    char padD52[0xe];
    __vector4 lastInside; /* 0xd60 */
    char padD70[0xa0];
    Actor_823C2230 *ball; /* 0xe10 */
} Controller_823C2230;

extern Service_823C2230 *lbl_832975B0;

unsigned char fn_82308E08(void *replay);
unsigned char fn_8230C220(HitSet_823C2230 *set, HitKey_823C2230 *key);
void fn_823C1038(Controller_823C2230 *self);
void fn_823C1450(Controller_823C2230 *self, Actor_823C2230 *actor, int player, __vector4 low, __vector4 high);
void fn_823C1770(Controller_823C2230 *self, Actor_823C2230 *actor, __vector4 low, __vector4 high);
void fn_823C1DA8(Controller_823C2230 *self, Actor_823C2230 *actor, __vector4 low, __vector4 high);
unsigned char fn_822B33B0(void *bounds, __vector4 point, float margin);
Service_823C2230 *fn_82250A18(void);
void fn_823C25C0(Controller_823C2230 *self);
void fn_823C2950(Controller_823C2230 *self);

static __forceinline Service_823C2230 *GetService(void)
{
    return lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
}

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline int HasHit(HitSet_823C2230 *set, unsigned int index, int player)
{
    HitKey_823C2230 key;

    key.index = index;
    key.player = player;
    return fn_8230C220(set, &key);
}

void fn_823C2230(Controller_823C2230 *self, Actor_823C2230 *actor)
{
    float radius;
    __vector4 margin;
    __vector4 low;
    __vector4 high;
    int player;
    unsigned int i;

    if (self->nextState != 0x11 && self->state != 0x11) {
        if (fn_82308E08(self->replay)) {
            return;
        }
        for (player = 0; player < 2; player++) {
            List_823C2230 *list = self->lists->begin[player];

            for (i = 0; i < list->groups[list->current]->count; i++) {
                if (HasHit(&self->hitsA18, i, player)) {
                    return;
                }
                if (HasHit(&self->hitsA08, i, player)) {
                    return;
                }
                if (HasHit(&self->hits9f8, i, player)) {
                    return;
                }
                if (HasHit(&self->hitsA68, i, player)) {
                    return;
                }
                if (HasHit(&self->hitsA58, i, player)) {
                    return;
                }
                if (HasHit(&self->hitsA48, i, player)) {
                    return;
                }
            }
        }
    }
    if (actor == self->ball && self->tracking) {
        fn_823C1038(self);
    }
    radius = Max(actor->width * actor->scale, actor->depth * actor->scale) * actor->radiusScale;
    margin = Replicate(radius + 0.05f);
    low = __vsubfp(__vminfp(actor->previousPosition, actor->position), margin);
    high = __vaddfp(__vmaxfp(actor->previousPosition, actor->position), margin);
    if (GetService()->active) {
        if (self->mode != 3 || actor != self->ball) {
            fn_823C1450(self, actor, self->activePlayer, low, high);
        }
    } else {
        if (self->mode != 3 || actor != self->ball) {
            for (player = 0; player < 2; player++) {
                fn_823C1450(self, actor, player, low, high);
            }
        }
    }
    fn_823C1770(self, actor, low, high);
    fn_823C1DA8(self, actor, low, high);
    if (self->outside && self->locked == 0) {
        if (fn_822B33B0(self->area->bounds, actor->position, radius)) {
            self->lastInside = actor->position;
            self->outside = 0;
        }
    }
    if (!self->outside && self->tracking) {
        if (self->target == 0) {
            if (GetService()->active) {
                fn_823C25C0(self);
            } else {
                fn_823C2950(self);
            }
        }
        if (self->tracking) {
            self->lastInside = actor->position;
        }
    }
}
