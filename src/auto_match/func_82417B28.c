#include "xdk/vectorintrinsics.h"

typedef struct Model_82417B28 {
    char pad0[0xe8];
    unsigned char mode; /* 0xe8 */
} Model_82417B28;

typedef struct Body_82417B28 {
    char pad0[0x1d0];
    int awake; /* 0x1d0 */
    char pad1D4[0x7c0 - 0x1d4];
    Model_82417B28 *model; /* 0x7c0 */
} Body_82417B28;

typedef struct Pin_82417B28 {
    char pad0[0x10];
    Body_82417B28 *body; /* 0x10 */
    char pad14[0x20 - 0x14];
    __vector4 position; /* 0x20 */
    int state;          /* 0x30 */
    char pad34[0x3c - 0x34];
    int slot; /* 0x3c */
} Pin_82417B28;

typedef struct PinSpot_82417B28 {
    __vector4 position; /* 0x00 */
    int used;           /* 0x10 */
    int slot;           /* 0x14 */
    char pad18[0x20 - 0x18];
} PinSpot_82417B28;

typedef struct Layout_82417B28 {
    PinSpot_82417B28 spots[15];  /* 0x000 */
    unsigned int count;          /* 0x1e0 */
} Layout_82417B28;

typedef struct Player_82417B28 {
    char pad0[0x264];
    float pinSpacing; /* 0x264 */
} Player_82417B28;

typedef struct Listener_82417B28 Listener_82417B28;
typedef struct ListenerVtbl_82417B28 {
    void *slots[0x18];
    void (*OnPinsSet)(Listener_82417B28 *self, int allUsed); /* 0x60 */
} ListenerVtbl_82417B28;
struct Listener_82417B28 {
    const ListenerVtbl_82417B28 *vt;
};

typedef struct Control_82417B28 {
    Player_82417B28 *player;     /* 0x000 */
    Listener_82417B28 *listener; /* 0x004 */
    char pad8[0x88 - 0x8];
    Pin_82417B28 **pinsBegin; /* 0x088 */
    Pin_82417B28 **pinsEnd;   /* 0x08c */
    char pad90[0x1d0 - 0x90];
    __vector4 origin;    /* 0x1d0 */
    __vector4 direction; /* 0x1e0 */
    char pad1F0[0x254 - 0x1f0];
    unsigned int pinCount; /* 0x254 */
    char pad258[0x260 - 0x258];
    int allUsed; /* 0x260 */
} Control_82417B28;

extern const __vector4 lbl_821962C0;
extern const __vector4 lbl_821962E0;
extern char lbl_821CA1A0[];
extern void fn_8253C548(Body_82417B28 *body, const __vector4 *position, const void *orientation);
extern void fn_82D8B6C8(Model_82417B28 *model, int mode, int a, int b);
extern void fn_82563B08(Model_82417B28 *model, __vector4 a, __vector4 b);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

static __forceinline __vector4 Cross3(__vector4 a, __vector4 b)
{
    __vector4 result = __vmulfp(__vpermwi(a, 99), __vpermwi(b, 135));
    return __vnmsubfp(__vpermwi(b, 99), __vpermwi(a, 135), result);
}

static __forceinline void SetPosition(Pin_82417B28 *pin, __vector4 position)
{
    float height = pin->position.vector4_f32[1];
    pin->position = position;
    pin->position.vector4_f32[1] = height;
}

void fn_82417B28(Control_82417B28 *self, Layout_82417B28 *layout)
{
    Pin_82417B28 **it;
    unsigned int i;

    self->allUsed = 1;
    i = 0;
    for (it = self->pinsBegin; it != self->pinsEnd; it++, i++) {
        Pin_82417B28 *pin = *it;
        if (i < layout->count) {
            PinSpot_82417B28 *spot = &layout->spots[i];
            SetPosition(pin, spot->position);
            if (spot->used != 0)
                pin->slot = spot->slot;
            else
                pin->slot = -1;
            self->allUsed &= spot->used;
        } else {
            __vector4 side = __vmulfp(Cross3(self->direction, lbl_821962E0),
                                      Replicate(self->player->pinSpacing * 2.0f));
            __vector4 position = __vaddfp(self->origin,
                                          __vmaddfp(self->direction, Replicate((float)i * 0.5f), side));
            pin->slot = -1;
            SetPosition(pin, position);
            fn_8253C548(pin->body, &pin->position, lbl_821CA1A0);
            if (pin->body->model->mode != 4) {
                fn_82D8B6C8(pin->body->model, 4, 1, 0);
                fn_82563B08(pin->body->model, lbl_821962C0, lbl_821962C0);
            }
            pin->body->awake = 1;
            pin->state = 3;
        }
    }
    self->pinCount = layout->count;
    self->listener->vt->OnPinsSet(self->listener, self->allUsed);
}
