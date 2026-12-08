#include <math.h>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);
__vector4 __vsubfp(__vector4 a, __vector4 b);

typedef struct Angles_82431DE0 {
    float pitch; /* 0x00 */
    float yaw;   /* 0x04 */
    float roll;  /* 0x08 */
} Angles_82431DE0;

typedef struct Shot_82431DE0 {
    float offset[3];    /* 0x00 */
    float fov[3];       /* 0x0c */
    float mediumSpeed;  /* 0x18 */
    float fastSpeed;    /* 0x1c */
    float turn[3][2];   /* 0x20: yaw and pitch offsets per speed */
    int absoluteX;      /* 0x38 */
    int heightFromBall; /* 0x3c */
    int absoluteZ;      /* 0x40 */
    int keepAbove;      /* 0x44 */
    int fromPlayer;     /* 0x48 */
    int fromOther;      /* 0x4c */
    int fromBall;       /* 0x50 */
    int fromAnchor;     /* 0x54 */
    int lookAtPlayer;   /* 0x58 */
    int lookAhead;      /* 0x5c */
    int lock;           /* 0x60 */
    int followDepth;    /* 0x64 */
    char pad68[0x8c - 0x68];
    float shadowHeight; /* 0x8c */
} Shot_82431DE0;

typedef struct Actor_82431DE0 {
    char pad00[0x50];
    __vector4 position; /* 0x50 */
} Actor_82431DE0;

typedef struct Team_82431DE0 {
    int unk0;
    Actor_82431DE0 **members; /* 0x04 */
} Team_82431DE0;

typedef struct Player_82431DE0 {
    char pad00[0x14];
    Actor_82431DE0 *actor; /* 0x14 */
} Player_82431DE0;

typedef struct Shadow_82431DE0 {
    char pad000[0x420];
    float height; /* 0x420 */
} Shadow_82431DE0;

typedef struct Court_82431DE0 {
    void *replay; /* 0x00 */
    int locked;   /* 0x04 */
    char pad08[0x14 - 0x08];
    float speed; /* 0x14 */
    char pad18[0x38 - 0x18];
    Team_82431DE0 *others; /* 0x38 */
    char pad3c[0x70 - 0x3c];
    Shadow_82431DE0 *shadow; /* 0x70 */
    char pad74[0xb0 - 0x74];
    __vector4 anchor; /* 0xb0 */
    __vector4 ball;   /* 0xc0 */
    char padd0[4];
    float ballHeight; /* 0xd4 */
} Court_82431DE0;

typedef struct Camera_82431DE0 {
    char pad000[0x10];
    int playerId; /* 0x010 */
    char pad014[0x1a0 - 0x14];
    __vector4 eye;   /* 0x1a0 */
    __vector4 floor; /* 0x1b0 */
    char pad1c0[0x214 - 0x1c0];
    Angles_82431DE0 angles; /* 0x214 */
    char pad220[0x228 - 0x220];
    float fov; /* 0x228 */
    char pad22c[0x234 - 0x22c];
    int server; /* 0x234 */
    char pad238[0x240 - 0x238];
    void *players;         /* 0x240 */
    Court_82431DE0 *court; /* 0x244 */
} Camera_82431DE0;

typedef struct Tuning_82431DE0 {
    char pad00[0x78];
    float netHeight; /* 0x78 */
    float zoomRate;  /* 0x7c */
    float raiseRate; /* 0x80 */
} Tuning_82431DE0;

extern const Angles_82431DE0 lbl_821CA1A0;
extern Tuning_82431DE0 lbl_831D3488;
extern __vector4 lbl_831E4D50;
extern float lbl_831C7AF0[2];

extern Player_82431DE0 *fn_82359558(void *players, int id);
extern __vector4 *fn_82430F70(__vector4 *out, Camera_82431DE0 *self, float time);
extern double fn_82F65018(double y, double x);

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

void fn_82431DE0(Camera_82431DE0 *self, Shot_82431DE0 *shot)
{
    Angles_82431DE0 angles;
    __vector4 target;
    __vector4 playerPosition;
    __vector4 other;
    __vector4 look;
    __vector4 eye;
    Court_82431DE0 *court;
    Team_82431DE0 *others;
    Actor_82431DE0 *actor;
    unsigned int pace;
    float zoom;
    float y;
    float z;
    float height;
    float rise;
    float depth;
    float dx;
    float dz;
    float fov;
    float shadow;
    int keepAbove;
    Shadow_82431DE0 *shadowObject;

    angles = lbl_821CA1A0;
    other = __VMXGetReg(77);
    target = __VMXGetReg(77);
    playerPosition = fn_82359558(self->players, self->playerId)->actor->position;
    court = self->court;
    pace = 0;
    zoom = 1.0f;
    others = court->others;
    if (others != 0) {
        actor = *others->members;
        if (actor != 0) {
            other = actor->position;
        } else {
            other = __VMXGetReg(77);
        }
    }
    if (shot->fromAnchor != 0) {
        target = court->anchor;
    }
    if (shot->fromPlayer != 0) {
        target = playerPosition;
    }
    if (shot->fromOther != 0) {
        if (self->server < 0 && shot->fromBall != 0) {
            other = court->ball;
        }
        target = other;
    }
    if (shot->lock != 0) {
        court->locked = 1;
    }
    if (shot->absoluteX != 0) {
        target.vector4_f32[0] = shot->offset[0];
    } else {
        target.vector4_f32[0] = shot->offset[0] + target.vector4_f32[0];
    }
    if (shot->heightFromBall != 0) {
        if (shot->fromOther != 0) {
            height = Max(self->court->ballHeight, lbl_831D3488.netHeight);
            rise = height - lbl_831D3488.netHeight;
            y = (height - lbl_831D3488.netHeight) * lbl_831D3488.raiseRate + shot->offset[1] + height;
            zoom = (height - lbl_831D3488.netHeight) * lbl_831D3488.zoomRate + 1.0f;
        } else {
            y = shot->offset[1];
        }
    } else {
        float baseY = target.vector4_f32[1];

        y = shot->offset[1] + baseY;
    }
    target.vector4_f32[1] = y;
    if (shot->absoluteZ != 0) {
        z = shot->offset[2];
    } else {
        float baseZ = target.vector4_f32[2];

        z = shot->offset[2] + baseZ;
    }
    target.vector4_f32[2] = z;
    if (shot->followDepth != 0) {
        __vector4 fromNet = __vsubfp(self->court->ball, lbl_831E4D50);
        __vector4 fromTarget = __vsubfp(self->court->ball, target);

        depth = fromTarget.vector4_f32[0] / fromNet.vector4_f32[0];
        depth = -(depth * fromNet.vector4_f32[2]);
        depth += lbl_831C7AF0[1];
        target.vector4_f32[2] = depth + z;
        zoom = fabsf(depth) * lbl_831C7AF0[0] + 1.0f;
    }
    court = self->court;
    if (court->replay == 0) {
        if (shot->keepAbove != 0) {
            __vector4 floor = self->floor;

            y = Max(y, floor.vector4_f32[1]);
            target.vector4_f32[1] = y;
        }
        if (court->speed > shot->fastSpeed) {
            pace = 2;
        } else if (court->speed > shot->mediumSpeed) {
            pace = 1;
        }
    }
    eye = target;
    if (shot->lookAtPlayer != 0 || shot->lookAhead != 0) {
        if (self->server < 0 && shot->fromBall != 0) {
            look = court->ball;
        } else if (shot->lookAtPlayer == 0 && self->server >= 0) {
            __vector4 ahead;

            look = *fn_82430F70(&ahead, self, 0.05f);
        } else {
            target = playerPosition;
            target.vector4_f32[1] = target.vector4_f32[1] + 1.0f;
            look = target;
        }
        target = __vsubfp(look, eye);
        dz = target.vector4_f32[2];
        dx = target.vector4_f32[0];
        angles.yaw = (float)fn_82F65018(-dx, -dz);
        angles.pitch = (float)fn_82F65018(target.vector4_f32[1], sqrtf(dx * dx + dz * dz));
    }
    fov = shot->fov[0];
    switch (pace) {
    case 2:
        angles.yaw = shot->turn[2][0] + angles.yaw;
        angles.pitch = shot->turn[2][1] + angles.pitch;
        fov = shot->fov[2];
        break;
    case 1:
        angles.yaw = shot->turn[1][0] + angles.yaw;
        angles.pitch = shot->turn[1][1] + angles.pitch;
        fov = shot->fov[1];
        break;
    case 0:
        angles.yaw = shot->turn[0][0] + angles.yaw;
        angles.pitch = shot->turn[0][1] + angles.pitch;
        break;
    }
    shadow = shot->shadowHeight;
    fov = fov * zoom;
    if (shot->keepAbove != 0) {
        self->court->shadow->height = y - shadow;
    } else {
        self->court->shadow->height = shadow;
    }
    self->fov = fov;
    self->angles = angles;
    self->eye = eye;
}
