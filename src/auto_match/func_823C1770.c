#include "xdk/vectorintrinsics.h"

typedef struct Tuning_823C1770 {
    char pad0[0x1b4];
    float netRestitutionScale; /* 0x1b4 */
    char pad1b8[0x1e0 - 0x1b8];
    float backNetHeightRatio; /* 0x1e0 */
} Tuning_823C1770;

typedef struct Service_823C1770 {
    char pad0[0x04];
    unsigned char enabled; /* 0x04 */
} Service_823C1770;

typedef struct GoalTri_823C1770 {
    int i0;     /* 0x00 */
    int i1;     /* 0x04 */
    int i2;     /* 0x08 */
    int isNet;  /* 0x0c */
    int always; /* 0x10 */
} GoalTri_823C1770;

typedef struct Contact_823C1770 {
    float pad0; /* 0x00 */
    float dist; /* 0x04 */
    char pad8[0x30 - 0x08];
} Contact_823C1770;

typedef struct Matrix44_823C1770 {
    __vector4 r[4];
} Matrix44_823C1770;

typedef struct Transform_823C1770 {
    char pad0[0x50];
    Matrix44_823C1770 mat; /* 0x50 */
} Transform_823C1770;

typedef struct Ball_823C1770 {
    char pad0[0x50];
    __vector4 pos; /* 0x50 */
    __vector4 f60; /* 0x60 */
    __vector4 f70; /* 0x70 */
    char pad80[0x170 - 0x80];
    int f170; /* 0x170 */
    char pad174[0x1b8 - 0x174];
    Transform_823C1770 *xform; /* 0x1b8 */
    char pad1bc[0xb70 - 0x1bc];
    float fb70; /* 0xb70 */
    float fb74; /* 0xb74 */
    char padb78[0xb90 - 0xb78];
    float fb90;         /* 0xb90 */
    float fb94;         /* 0xb94 */
    unsigned char fb98; /* 0xb98 */
    unsigned char fb99; /* 0xb99 */
    char padb9a[0xbd0 - 0xb9a];
    __vector4 vel; /* 0xbd0 */
    char padbe0[0xc30 - 0xbe0];
    __vector4 fc30; /* 0xc30 */
} Ball_823C1770;

typedef struct CenterHolder_823C1770 {
    int pad0;
    __vector4 *center; /* 0x04 */
} CenterHolder_823C1770;

typedef struct ReplayInner_823C1770 {
    char pad0[0x40];
    unsigned int f40; /* 0x40 */
} ReplayInner_823C1770;

typedef struct Replay_823C1770 {
    unsigned int f00; /* 0x00 */
    char pad04[0x1c - 0x04];
    ReplayInner_823C1770 *f1c; /* 0x1c */
} Replay_823C1770;

typedef struct NetEffect_823C1770 {
    unsigned int tag; /* 0x00 (0xb0) */
    float f04;        /* 0x04 (0xb4) */
    float f08;        /* 0x08 (0xb8) */
    int f0c;          /* 0x0c (0xbc) */
    float f10;        /* 0x10 (0xc0) */
    float f14;        /* 0x14 (0xc4) */
    int f18;          /* 0x18 (0xc8) */
    int f1c;          /* 0x1c (0xcc) */
    float f20;        /* 0x20 (0xd0) */
    int f24;          /* 0x24 (0xd4) */
    int f28;          /* 0x28 (0xd8) */
    int f2c;          /* 0x2c (0xdc) */
    int f30;          /* 0x30 (0xe0) */
    int f34;          /* 0x34 (0xe4) */
} NetEffect_823C1770;

typedef struct Game_823C1770 {
    char pad0[0x1c];
    CenterHolder_823C1770 *holder; /* 0x1c */
    char pad20[0x94 - 0x20];
    Replay_823C1770 *f94; /* 0x94 */
    char pad98[0x284 - 0x98];
    void *goalBoxes[2]; /* 0x284 (0xa1 * 4) */
    char pad28c[0x29c - 0x28c];
    unsigned int netAnims[11]; /* 0x29c (0xa7 * 4) */
    void *goalNets[2];         /* 0x2c8 (0xb2 * 4) */
    char pad2d0[0x4c0 - 0x2d0];
    void *f4c0; /* 0x4c0 */
} Game_823C1770;

extern Tuning_823C1770 lbl_831D18A8;
extern Service_823C1770 *lbl_832975B0;
extern const GoalTri_823C1770 lbl_821B5F58[8];

extern Service_823C1770 *fn_82250A18(void);
extern void fn_8236A6E8(Game_823C1770 *, int, __vector4, __vector4);
extern void fn_824FE660(const Ball_823C1770 *, const Contact_823C1770 *, __vector4 *, __vector4 *, __vector4);
extern int fn_824FE7A0(Ball_823C1770 *, __vector4, __vector4, __vector4, Contact_823C1770 *);
extern int fn_825279F8(Ball_823C1770 *);
extern __vector4 fn_82528948(Ball_823C1770 *);
extern int fn_8252D2F8(void *, int, NetEffect_823C1770 *, unsigned int *);
extern __declspec(noalias) int fn_8255C890(void *, __vector4 *, __vector4 *);

static __forceinline Service_823C1770 *GetService(void)
{
    return lbl_832975B0 != 0 ? lbl_832975B0 : fn_82250A18();
}

static __forceinline __vector4 MakeVec4(const float *px, const float *py, const float *pz, __vector4 wv)
{
    __vector4 vx = __lvlx(px, 0);
    __vector4 vy = __lvlx(py, 0);
    __vector4 vz = __lvlx(pz, 0);
    __vector4 xy = __vrlimi(vx, vy, 4, 3);
    __vector4 zw = __vrlimi(vz, wv, 4, 3);
    return __vrlimi(xy, zw, 3, 2);
}

static __forceinline __vector4 MakeVec4Y(const float *px, float y, const float *pz, __vector4 wv)
{
    __vector4 vx = __lvlx(px, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(pz, 0);
    __vector4 xy = __vrlimi(vx, vy, 4, 3);
    __vector4 zw = __vrlimi(vz, wv, 4, 3);
    return __vrlimi(xy, zw, 3, 2);
}

static __forceinline __vector4 Vector3Transform(__vector4 v, Matrix44_823C1770 m)
{
    __vector4 x, y, z, result;
    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    result = __vmaddfp(m.r[2], z, m.r[3]);
    result = __vmaddfp(y, m.r[1], result);
    result = __vmaddfp(x, m.r[0], result);
    return result;
}

static __forceinline void SetTarget_823C1770(Ball_823C1770 *ball, const __vector4 *target)
{
    int state = fn_825279F8(ball);
    if (state != 0 && state != 3) {
        __vector4 v, zero, mask;
        v = Vector3Transform(*target, ball->xform->mat);
        mask = __VMXGetReg(67);
        zero = __VMXGetReg(77);
        ball->f70 = __vsel(v, zero, mask);
    } else {
        ball->f70 = *target;
    }
    ball->f60 = ball->f70;
    ball->f170 = 0;
    fn_82528948(ball);
}

void fn_823C1770(Game_823C1770 *self, Ball_823C1770 *ball, __vector4 ballMin, __vector4 ballMax)
{
    __vector4 savedVel = ball->vel;
    int hitAny = 0;
    __vector4 center = *self->holder->center;
    float centerZ = center.z;
    int hitNet = 0;
    unsigned int goalIdx;

    for (goalIdx = 0; goalIdx < 2; ++goalIdx) {
        __vector4 boxMin;
        __vector4 boxMax;
        float frontZ;
        float backZ;
        float midY1;
        float midY2;
        __vector4 zero;
        __vector4 verts[8];
        Contact_823C1770 contacts[8];
        int iter;

        fn_8255C890(self->goalBoxes[goalIdx], &boxMin, &boxMax);

        if (ballMax.x < boxMin.x || ballMax.y < boxMin.y || ballMax.z < boxMin.z || ballMin.x > boxMax.x ||
            ballMin.y > boxMax.y || ballMin.z > boxMax.z) {
            continue;
        }

        if (boxMin.z < centerZ) {
            backZ = boxMin.z;
        } else {
            backZ = boxMax.z;
        }
        if (boxMin.z < centerZ) {
            frontZ = boxMax.z;
        } else {
            frontZ = boxMin.z;
        }

        {
            {
                const float z = 0.0f;
                zero = __lvlx(&z, 0);
            }
            verts[0] = MakeVec4(&boxMin.x, &boxMin.y, &frontZ, zero);
            verts[1] = MakeVec4(&boxMin.x, &boxMax.y, &frontZ, zero);
            verts[2] = MakeVec4(&boxMax.x, &boxMax.y, &frontZ, zero);
            verts[3] = MakeVec4(&boxMax.x, &boxMin.y, &frontZ, zero);
            verts[4] = MakeVec4(&boxMin.x, &boxMin.y, &backZ, zero);
            verts[5] = MakeVec4Y(
                &boxMin.x, (boxMax.y - boxMin.y) * lbl_831D18A8.backNetHeightRatio + boxMin.y, &backZ, zero);
            verts[6] = MakeVec4Y(
                &boxMax.x, (boxMax.y - boxMin.y) * lbl_831D18A8.backNetHeightRatio + boxMin.y, &backZ, zero);
            verts[7] = MakeVec4(&boxMax.x, &boxMin.y, &backZ, zero);
        }

        iter = 4;
        do {
            float bestDist;
            int found;
            int bestIdx;
            int i;

            --iter;
            bestDist = 3.402823466e+38f;
            found = 0;
            bestIdx = -1;
            for (i = 0; i < 8; ++i) {
                const GoalTri_823C1770 *tri = &lbl_821B5F58[i];
                if (self->f4c0 != 0 || GetService()->enabled != 0 || tri->always != 0) {
                    if (fn_824FE7A0(ball, verts[tri->i0], verts[tri->i1], verts[tri->i2], &contacts[i]) !=
                        0) {
                        if (contacts[i].dist < bestDist) {
                            bestDist = contacts[i].dist;
                            bestIdx = i;
                        }
                        found = 1;
                    }
                }
            }

            if (found != 0) {
                __vector4 outPos;
                __vector4 outVel;
                __vector4 scale = __vspltw(__lvlx(&lbl_831D18A8.netRestitutionScale, 0), 0);
                float rx = ball->fb99 != 0 ? ball->fb90 : ball->fb70;
                float ry = ball->fb99 != 0 ? ball->fb94 : ball->fb74;
                __vector4 rest = __vmulfp(MakeVec4(&rx, &ry, &rx, zero), scale);
                fn_824FE660(ball, &contacts[bestIdx], &outPos, &outVel, rest);
                SetTarget_823C1770(ball, &outPos);
                {
                    __vector4 *vp = &ball->vel;
                    *vp = outVel;
                }
                ball->fc30 = __VMXGetReg(77);

                if (self->f4c0 != 0 || GetService()->enabled != 0) {
                    hitAny = 1;
                    if (hitNet == 0 && lbl_821B5F58[bestIdx].isNet == 0) {
                        hitNet = 0;
                    } else {
                        hitNet = 1;
                    }
                }
            } else {
                iter = 0;
            }
        } while (iter != 0);

        if (hitNet != 0) {
            __vector4 bpos = ball->pos;
            float t = (bpos.x - boxMin.x) / (boxMax.x - boxMin.x);
            NetEffect_823C1770 fx;
            int animIdx;

            fx.tag = 0x4d697850u;
            fx.f04 = 1.0f;
            fx.f08 = 0.0f;
            fx.f14 = 0.0f;
            fx.f10 = 0.2f;
            fx.f20 = 0.2f;
            fx.f0c = 0x20;
            fx.f1c = 0x40;
            fx.f24 = 0;
            fx.f30 = 0;
            fx.f34 = 0;
            fx.f28 = 0;
            fx.f2c = 0;
            fx.f18 = 1;

            if (t > 0.8f) {
                animIdx = 1;
            } else if (t > 0.6f) {
                animIdx = 3;
            } else if (t > 0.4f) {
                animIdx = 5;
            } else if (t > 0.2f) {
                animIdx = 7;
            } else {
                animIdx = 9;
            }
            if (goalIdx == 1) {
                animIdx = 10 - animIdx;
            }
            if (bpos.y < (boxMax.y + boxMin.y) * 0.5f) {
                animIdx++;
            }
            fn_8252D2F8(self->goalNets[goalIdx], 0, &fx, &self->netAnims[animIdx]);
        }
    }

    if (hitAny != 0) {
        {
            Replay_823C1770 *r = self->f94;
            if ((int)r != 0) {
                ReplayInner_823C1770 *in = r->f1c;
                if (in != 0 && in->f40 == 0) {
                    in->f40 = r->f00;
                }
            }
        }
        fn_8236A6E8(self, 3, ball->pos, savedVel);
    }
}
