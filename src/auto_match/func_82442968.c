typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int bits);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vmaddfp(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __VMXGetReg(int n);

typedef struct Entry_82442968 {
    char pad0[0x3c];
    unsigned int id; /* 0x3c */
    char pad40[0x20];
} Entry_82442968;

typedef struct Holder_82442968 {
    char pad0[0x50];
    __vector4 pos; /* 0x50 */
    char pad60[0x1d0];
    Entry_82442968 *begin; /* 0x230 */
    Entry_82442968 *end;   /* 0x234 */
} Holder_82442968;

typedef struct Node_82442968 {
    char pad0[0x190];
    int active; /* 0x190 */
} Node_82442968;

typedef struct NodeSlot_82442968 {
    Node_82442968 *node;
    int extra;
} NodeSlot_82442968;

typedef struct Filter_82442968 {
    int idCount;                /* 0x0 */
    unsigned int ids[8];        /* 0x4 */
    int nodeCount;              /* 0x24 */
    NodeSlot_82442968 nodes[1]; /* 0x28 */
} Filter_82442968;

typedef struct State_82442968 {
    char pad0[0x2c];
    unsigned char flag2C; /* 0x2c */
    char pad2d[0x67];
    int mode94; /* 0x94 */
    char pad98[0x34];
    unsigned int counter; /* 0xcc */
    unsigned int limit;   /* 0xd0 */
    char padd4[0x8];
    char timer[0x60];       /* 0xdc */
    Filter_82442968 filter; /* 0x13c */
} State_82442968;

typedef struct Self_82442968 Self_82442968;

typedef struct SelfVtbl_82442968 {
    void *slots[3];
    __vector4 *(*GetDir)(__vector4 *out, Self_82442968 *self); /* 0xc */
} SelfVtbl_82442968;

struct Self_82442968 {
    SelfVtbl_82442968 *vtbl; /* 0x0 */
    Holder_82442968 **slot;  /* 0x4 */
    char pad8[0xc];
    State_82442968 *state; /* 0x14 */
};

void fn_82441EF0(void *timer);
void fn_824447D8(Self_82442968 *self);
void fn_82444580(Self_82442968 *self, void *arg, float dt);
void fn_82573988(Holder_82442968 *holder, Filter_82442968 *filter);
void fn_82442B90(Self_82442968 *self, void *arg, float dt);
void fn_8255E0B0(Holder_82442968 *holder, int mode, __vector4 *pos);
void fn_82573AE0(Holder_82442968 *holder, Filter_82442968 *filter, __vector4 *pos, __vector4 *dir);

static __forceinline int HasActiveEntry(Filter_82442968 *filter, Holder_82442968 *holder)
{
    int i;

    for (i = 0; i < filter->nodeCount; i++) {
        if (filter->nodes[i].node->active != 0) {
            return 1;
        }
    }
    for (i = 0; i < filter->idCount; i++) {
        Entry_82442968 *cur = holder->begin;

        while (cur < holder->end) {
            if (cur->id == filter->ids[i]) {
                return 1;
            }
            cur++;
        }
    }
    return 0;
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 dot = __vmsum3fp(v, v);
    __vector4 rsqrt = __vrsqrtefp(dot);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 zero = __vspltisw(0);
    __vector4 mask = __vcmpeqfp(dot, zero);
    __vector4 scaled = __vmulfp(dot, half);
    __vector4 sq = __vmulfp(rsqrt, rsqrt);
    __vector4 err = __vnmsubfp(scaled, sq, half);
    __vector4 refined = __vmaddfp(rsqrt, err, rsqrt);

    return __vsel(__vmulfp(v, refined), dot, mask);
}

void fn_82442968(Self_82442968 *self, void *arg, float dt)
{
    State_82442968 *state;

    fn_82441EF0(self->state->timer);
    if (*(int *)self->slot == 0) {
        return;
    }
    state = self->state;
    if (state->flag2C != 0) {
        state->counter++;
    } else {
        state->counter = 0;
    }
    if (!HasActiveEntry(&self->state->filter, *self->slot)) {
        if (self->state->counter > self->state->limit) {
            fn_824447D8(self);
        }
    }
    if (self->state->mode94 != 0) {
        fn_82444580(self, arg, dt);
        fn_82573988(*self->slot, &self->state->filter);
    } else {
        __vector4 pos;
        __vector4 dir;
        Holder_82442968 *holder;

        fn_82442B90(self, arg, dt);
        holder = *self->slot;
        if (holder != 0) {
            pos = holder->pos;
        } else {
            pos = __VMXGetReg(77);
        }
        {
            __vector4 raw = *self->vtbl->GetDir(&dir, self);
            Holder_82442968 *h = *self->slot;
            dir = Normalize3(raw);
            fn_8255E0B0(h, 4, &pos);
        }
        {
            Filter_82442968 *f = &self->state->filter;
            fn_82573AE0(*self->slot, f, &pos, &dir);
        }
    }
}
