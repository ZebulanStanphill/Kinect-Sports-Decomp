#include "xdk/vectorintrinsics.h"

typedef struct Settings_82477708 {
    unsigned char pad000[0xec];
    int useDebug;   /* 0xec */
    int padF0;      /* 0xf0 */
    int playAudio;  /* 0xf4 */
    int padF8;      /* 0xf8 */
    float areaMinX; /* 0xfc */
    float areaMaxX; /* 0x100 */
    float areaMinY; /* 0x104 */
    float areaMaxY; /* 0x108 */
    float holdTime; /* 0x10c */
} Settings_82477708;

typedef struct TrackerVtbl_82477708 {
    void *v0;
    int (*IsTracked)(void *self);
} TrackerVtbl_82477708;

typedef struct Tracker_82477708 {
    TrackerVtbl_82477708 *vtbl;
} Tracker_82477708;

typedef struct Context_82477708 {
    unsigned char pad000[0xb60];
    Tracker_82477708 *tracker; /* 0xb60 */
} Context_82477708;

typedef struct Players_82477708 {
    void *players[2]; /* 0x00 */
    int current;      /* 0x08 */
} Players_82477708;

typedef struct Self_82477708 {
    unsigned char pad000[0xe8];
    unsigned int mask; /* 0xe8 */
    unsigned int trig; /* 0xec */
    unsigned int held; /* 0xf0 */
    unsigned char padF4[0x13c - 0xf4];
    float timer;         /* 0x13c */
    float delay;         /* 0x140 */
    unsigned char state; /* 0x144 */
    unsigned char pad145[0x160 - 0x145];
    Context_82477708 *context; /* 0x160 */
    unsigned char pad164[0x188 - 0x164];
    unsigned char forceFlag; /* 0x188 */
} Self_82477708;

extern Settings_82477708 lbl_831D3AB0;
extern const float lbl_8218E8E8;
extern const float lbl_821916FC;

extern int fn_82477F00(float a, float b, float c, float d);
extern void *fn_82F50D98(Tracker_82477708 *tracker);
extern Players_82477708 *fn_82275128(void);
extern void *fn_82F4EBC0(unsigned char playerIndex);
extern unsigned char fn_82F4EFF8(void);
extern int fn_82F50108(void *skeleton, int joint, int space, __vector4 *position, __vector4 *velocity,
                       __vector4 *raw, int flags);
extern void fn_824779E0(Self_82477708 *self, unsigned char nearPlayer);

static __forceinline __vector4 SplatHalf(void)
{
    return __vspltw(__lvlx(&lbl_8218E8E8, 0), 0);
}

void fn_82477708(Self_82477708 *obj, float dt)
{
    Self_82477708 *self = obj;
    int detected = 0;
    int active;

    if (lbl_831D3AB0.useDebug != 0) {
        detected = fn_82477F00(lbl_831D3AB0.areaMinX, lbl_831D3AB0.areaMaxX, lbl_831D3AB0.areaMinY,
                               lbl_831D3AB0.areaMaxY);
    } else {
        void *skeleton;
        int tracked;

        if (self->context != 0) {
            Tracker_82477708 *tracker = self->context->tracker;
            skeleton = fn_82F50D98(tracker);
            tracked = tracker->vtbl->IsTracked(tracker);
        } else {
            Players_82477708 *players = fn_82275128();
            skeleton = fn_82F4EBC0((unsigned char)players->current);
            tracked = fn_82F4EFF8();
        }
        if (skeleton != 0 && tracked != 0) {
            __vector4 j10;
            __vector4 j15;
            __vector4 j8;
            __vector4 j13;
            __vector4 mid;
            float y10;
            float yMid;

            fn_82F50108(skeleton, 10, 2, &j10, 0, 0, 0);
            fn_82F50108(skeleton, 15, 2, &j15, 0, 0, 0);
            fn_82F50108(skeleton, 8, 2, &j8, 0, 0, 0);
            fn_82F50108(skeleton, 13, 2, &j13, 0, 0, 0);
            y10 = j10.vector4_f32[1];
            mid = __vmulfp(__vaddfp(j8, j13), SplatHalf());
            yMid = mid.vector4_f32[1];
            if ((y10 > yMid) != (j15.vector4_f32[1] > yMid)) {
                detected = 1;
            }
        }
    }

    active = (self->mask & 8) ? detected : 0;
    if (!self->state) {
        float threshold;

        if ((unsigned char)active || self->forceFlag) {
            self->timer = dt + self->timer;
        } else {
            self->timer = 0.0f;
        }
        threshold = self->forceFlag ? lbl_821916FC : lbl_831D3AB0.holdTime;
        if (self->timer > threshold) {
            self->delay = 0.0f;
            self->timer = 0.0f;
            self->state = 1;
            self->trig |= 8;
        }
    } else {
        if (obj->delay <= 0.0f && lbl_831D3AB0.playAudio != 0) {
            fn_824779E0(self, self->forceFlag == 0);
        }
        self->delay -= dt;
        if ((unsigned char)active || self->forceFlag) {
            self->timer = 0.0f;
        } else {
            self->timer = dt + self->timer;
        }
        if (self->timer > lbl_831D3AB0.holdTime) {
            self->timer = 0.0f;
            self->state = 0;
        }
    }
    if (self->state) {
        self->held |= 8;
    }
}
