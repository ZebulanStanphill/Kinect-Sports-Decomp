typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Source_82420D98 Source_82420D98;
typedef struct SourceVt_82420D98 {
    void *slots[8];
    int *(*handle)(Source_82420D98 *self);   /* 0x20 */
} SourceVt_82420D98;
struct Source_82420D98 { SourceVt_82420D98 *vt; };

typedef struct Ref_82420D98 { int pad; Source_82420D98 *ptr; } Ref_82420D98;
typedef struct Owner_82420D98 { char pad[0x8bc]; Ref_82420D98 source; } Owner_82420D98;

typedef struct Hit_82420D98 {
    __vector4 position;          /* 0x00 */
    __vector4 normal;            /* 0x10 */
    char pad20[0x74];
    Owner_82420D98 *owner;       /* 0x94 */
    char pad98[4];
    unsigned int flags;          /* 0x9c */
    char padA0[4];
    float strength;              /* 0xa4 */
    char padA8[0xd0 - 0xa8];
} Hit_82420D98;

typedef struct Player_82420D98 {
    char pad0[0x174];
    int state;                   /* 0x174 */
    char pad178[0x83c - 0x178];
    float pinThreshold;          /* 0x83c */
    char pad840[0x84c - 0x840];
    float laneThreshold;         /* 0x84c */
    char pad850[0x85c - 0x850];
    float ballThreshold;         /* 0x85c */
    char pad860[0x8a0 - 0x860];
    int pinsEnabled;             /* 0x8a0 */
    int ballEnabled;             /* 0x8a4 */
    int laneEnabled;             /* 0x8a8 */
    char pad8AC[0xcbc - 0x8ac];
    int ballHandle;              /* 0xcbc */
    int handles[10];             /* 0xcc0 */
} Player_82420D98;

typedef struct World_82420D98 {
    char pad0[0x380];
    Hit_82420D98 *hitsBegin;     /* 0x380 */
    Hit_82420D98 *hitsEnd;       /* 0x384 */
} World_82420D98;

typedef struct Found_82420D98 { char pad[0x10]; float strength; } Found_82420D98;

typedef struct Self_82420D98 {
    char pad0[8];
    int replay;                  /* 0x08 */
    Player_82420D98 **player;    /* 0x0c */
    World_82420D98 *world;       /* 0x10 */
} Self_82420D98;

extern Found_82420D98 *fn_8241CEB8(Player_82420D98 **player, Self_82420D98 *self, int kind);
extern __vector4 *fn_824209C8(__vector4 *out, Self_82420D98 *self);
extern void fn_82421000(Self_82420D98 *self, float strength, __vector4 position, __vector4 normal);
extern void fn_82421138(Self_82420D98 *self, float strength, __vector4 position, __vector4 normal);
extern void fn_82421270(Self_82420D98 *self, float strength, __vector4 position, __vector4 normal);
extern int fn_825200A8(void *a, void *b);
extern int lbl_82196288;

static __forceinline int *GetHandle(Ref_82420D98 *ref)
{
    if (ref->ptr != 0) return ref->ptr->vt->handle(ref->ptr);
    return &lbl_82196288;
}

static __forceinline unsigned char IsPlayerHandle(Player_82420D98 **player, int *handle)
{
    int i;
    for (i = 0; i < 10; i++) {
        if (fn_825200A8(handle, &(*player)->handles[i]) != 0) return 1;
    }
    return 0;
}

void fn_82420D98(Self_82420D98 *self)
{
    Hit_82420D98 *hit;
    Hit_82420D98 *end;
    Found_82420D98 *found;
    int *handle;
    __vector4 tmp;
    __vector4 none;
    Player_82420D98 *p;

    if (self->replay != 0) {
        while ((found = fn_8241CEB8(self->player, self, 6)) != 0)
            fn_82421000(self, found->strength, *fn_824209C8(&tmp, self), none);
        while ((found = fn_8241CEB8(self->player, self, 4)) != 0)
            fn_82421138(self, found->strength, *fn_824209C8(&tmp, self), none);
        while ((found = fn_8241CEB8(self->player, self, 5)) != 0)
            fn_82421270(self, found->strength, *fn_824209C8(&tmp, self), none);
        return;
    }
    if ((*self->player)->state != 2)
        return;
    hit = self->world->hitsBegin;
    end = self->world->hitsEnd;
    for (; hit < end; hit++) {
        if (hit->owner == 0) continue;
        handle = GetHandle(&hit->owner->source);
        if (handle != 0) {
            if (IsPlayerHandle(self->player, handle)) {
                if ((*self->player)->pinsEnabled != 0 && hit->strength > (*self->player)->pinThreshold)
                    fn_82421000(self, hit->strength, hit->position, hit->normal);
                continue;
            }
            p = *self->player;
            if (fn_825200A8(handle, &p->ballHandle) != 0) {
                if (p->ballEnabled != 0 && hit->strength > p->ballThreshold)
                    fn_82421138(self, hit->strength, hit->position, hit->normal);
                continue;
            }
        }
        if ((hit->flags & 1) != 0 && (*self->player)->laneEnabled != 0
            && hit->strength > (*self->player)->laneThreshold)
            fn_82421270(self, hit->strength, hit->position, hit->normal);
    }
}
