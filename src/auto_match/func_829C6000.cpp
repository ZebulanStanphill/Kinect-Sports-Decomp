#include <stdlib.h>
#include "xdk/vectorintrinsics.h"

typedef struct Overlapped_829C6000 {
    unsigned int internal;     /* 0x00 */
    unsigned int internalHigh; /* 0x04 */
    unsigned int context;      /* 0x08 */
    void *event;               /* 0x0c */
    unsigned int pad10[3];
} Overlapped_829C6000;

typedef struct Camera_829C6000 {
    __vector4 pending; /* 0x000 */
    float pitch;       /* 0x010 */
    float roll;        /* 0x014 */
    float speed;       /* 0x018 */
    float target;      /* 0x01c */
    float current;     /* 0x020 */
    char lock[4];      /* 0x024 */
    char pad028[0x14];
    int busy;   /* 0x03c */
    int active; /* 0x040 */
    char pad044[0xc];
    int state; /* 0x050 */
    int pad054;
    int retries; /* 0x058 */
    int errors;  /* 0x05c */
    char pad060[4];
    int angle; /* 0x064 */
    char pad068[0x114];
    unsigned int caps; /* 0x17c */
    char pad180[0xc];
    float offset;          /* 0x18c */
    unsigned int disabled; /* 0x190 */
    char pad194[0x10];
    unsigned int moveTime;  /* 0x1a4 */
    unsigned int startTime; /* 0x1a8 */
    char pad1ac[0x8];
    unsigned int status; /* 0x1b4 */
    char pad1b8[0x18];
    unsigned int flags; /* 0x1d0 */
    char pad1d4[0x1c];
    Overlapped_829C6000 *overlapped; /* 0x1f0 */
    char pad1f4[0xc];
} Camera_829C6000;

extern "C" {
extern Camera_829C6000 lbl_83214DB0;
extern const float lbl_8200DFF4;

extern unsigned int fn_82A1F2F8(void);
extern int XamNuiCameraElevationGetAngle(int *angle, int *status);
extern unsigned char KfAcquireSpinLock(void *lock);
extern void KfReleaseSpinLock(void *lock, unsigned char irql);
extern void *fn_82A1E6A0(void *attributes, int manualReset, int initialState, const char *name);
extern void fn_82A1E7D8(void *event);
extern unsigned int fn_82A2AF70(void *handle, unsigned int timeout, int alertable);
extern void fn_82A1E658(void *handle);
extern void fn_829C5D98(void);
extern void fn_829C5A38(void);
extern void fn_829C59A8(int angle);
}

extern "C" unsigned int fn_829C6000(unsigned int flags, float target, float roll, float speed,
                                    unsigned int context, Overlapped_829C6000 *overlapped)
{
    unsigned int now;
    unsigned int result;
    unsigned int waited;
    unsigned char irql;
    int angle;
    int status;
    int state;
    float scaledRoll;
    float scale;
    unsigned int returned;

    scale = lbl_8200DFF4;
    scaledRoll = roll * scale;
    now = fn_82A1F2F8();
    Overlapped_829C6000 local = {0};
    if (lbl_83214DB0.disabled & 1)
        return 5;
    XamNuiCameraElevationGetAngle(&angle, &status);
    irql = KfAcquireSpinLock(lbl_83214DB0.lock);
    if (overlapped == 0) {
        local.event = fn_82A1E6A0(0, 1, 0, 0);
        lbl_83214DB0.overlapped = &local;
    } else {
        lbl_83214DB0.overlapped = overlapped;
        if (overlapped->event != 0 && overlapped->event != (void *)-1)
            fn_82A1E7D8(overlapped->event);
    }
    lbl_83214DB0.speed = speed * scale;
    lbl_83214DB0.overlapped->context = context;
    lbl_83214DB0.roll = scaledRoll;
    lbl_83214DB0.active = 1;
    lbl_83214DB0.target = target * scale;
    result = 0x3e5;
    lbl_83214DB0.overlapped->internal = result;
    if (flags & 0x20) {
        state = 6;
    } else if ((lbl_83214DB0.caps & 0x10) && !(lbl_83214DB0.status & 2)) {
        lbl_83214DB0.startTime = now;
        lbl_83214DB0.moveTime = fn_82A1F2F8();
        fn_829C5D98();
        goto done;
    } else if (flags & 8) {
        lbl_83214DB0.flags = flags;
        fn_829C5A38();
        if (lbl_83214DB0.target != lbl_83214DB0.current || abs(lbl_83214DB0.angle - angle) > 2.0)
            fn_829C59A8(lbl_83214DB0.angle);
        state = 6;
    } else if (lbl_83214DB0.busy == 0 && lbl_83214DB0.offset == 0.0f) {
        lbl_83214DB0.startTime = now;
        if (lbl_83214DB0.status & 2) {
            fn_829C59A8(lbl_83214DB0.angle);
            state = 4;
        } else {
            fn_829C5D98();
            goto done;
        }
    } else {
        state = 1;
        lbl_83214DB0.startTime = now;
    }
    lbl_83214DB0.state = state;
done:
    lbl_83214DB0.flags = flags;
    lbl_83214DB0.errors = 0;
    lbl_83214DB0.retries = 5;
    lbl_83214DB0.pending = __vspltisw(0);
    KfReleaseSpinLock(lbl_83214DB0.lock, irql);
    if (overlapped == 0) {
        while (fn_82A2AF70(local.event, 0xffffffff, 1) == 0xc0) {
        }
        waited = local.internal;
        returned = waited;
        if (local.event != 0 && local.event != (void *)-1)
            fn_82A1E658(local.event);
    } else
        returned = result;
    return returned;
}
