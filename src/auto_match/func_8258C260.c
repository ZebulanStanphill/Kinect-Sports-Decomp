#include "xdk/vectorintrinsics.h"

typedef struct Float3_8258C260 {
    float x, y, z;
} Float3_8258C260;

typedef struct Rect_8258C260 {
    int x0, y0, x1, y1;
} Rect_8258C260;

typedef struct Matrix_8258C260 {
    float m[16];
} Matrix_8258C260;

typedef struct FrameDesc_8258C260 {
    Float3_8258C260 *pos; /* 0x00 */
    Float3_8258C260 *fwd; /* 0x04 */
    Float3_8258C260 *up;  /* 0x08 */
    Rect_8258C260 *vp;    /* 0x0c */
    float fovRad;         /* 0x10 */
    float nearZ;          /* 0x14 */
    float farZ;           /* 0x18 */
    unsigned short w;     /* 0x1c */
    unsigned short h;     /* 0x1e */
} FrameDesc_8258C260;     /* 0x20 */

typedef struct VecItem_8258C260 {
    void *ptr;
    int unk4;
} VecItem_8258C260;

typedef struct Vec_8258C260 {
    VecItem_8258C260 *begin;
    VecItem_8258C260 *end;
} Vec_8258C260;

typedef struct Self_8258C260 {
    char pad000[0x190];

    union {
        char buf[16];
        const char *ptr;
    } str; /* 0x190 */

    unsigned int strLen;          /* 0x1a0 */
    unsigned int strCap;          /* 0x1a4 */
    char pad1a8[0x28];            /* 0x1a8 */
    Vec_8258C260 vec;             /* 0x1d0 */
    char pad1d8[0x18];            /* 0x1d8 */
    int wasSignedIn;              /* 0x1f0 */
    int adsReady;                 /* 0x1f4 */
    int flag1f8;                  /* 0x1f8 */
    int enabled;                  /* 0x1fc */
    int frame;                    /* 0x200 */
    FrameDesc_8258C260 frames[4]; /* 0x204 */
    Float3_8258C260 pos[4];       /* 0x284 */
    Float3_8258C260 fwd[4];       /* 0x2b4 */
    Float3_8258C260 up[4];        /* 0x2e4 */
    Rect_8258C260 vp[4];          /* 0x314 */
    int slotFrames[4];            /* 0x354 */
    int pad364;                   /* 0x364 */
    int slot2Arr[2];              /* 0x368 */
    char pad370[0xc90];           /* 0x370 */
    float timer;                  /* 0x1000 */
    float interval;               /* 0x1004 */
} Self_8258C260;

typedef struct Camera_8258C260 {
    char pad00[0x10];
    float x; /* 0x10 */
    float y; /* 0x14 */
    float z; /* 0x18 */
    char pad1c[0x44];
    float f60; /* 0x60 */
    float f64; /* 0x64 */
    float f68; /* 0x68 */
    void *f6c; /* 0x6c */
    char pad70[0x44];
    int vx; /* 0xb4 */
    int vy; /* 0xb8 */
    int vw; /* 0xbc */
    int vh; /* 0xc0 */
} Camera_8258C260;

typedef struct Singleton_8258C260 {
    int pad0[2];
    void **f8; /* 0x08 */
} Singleton_8258C260;

typedef struct CamHolder_8258C260 {
    char pad0[0x250];
    Camera_8258C260 *cam; /* 0x250 */
} CamHolder_8258C260;

typedef struct ScreenInfo_8258C260 {
    char pad0[0xc0];
    int w; /* 0xc0 */
    int h; /* 0xc4 */
} ScreenInfo_8258C260;

typedef struct Node4_8258C260 {
    int pad0;
    char *f4; /* 0x04 */
} Node4_8258C260;

typedef struct GlobalA0_8258C260 {
    char pad0[0xec];
    Node4_8258C260 *fEC; /* 0xec */
} GlobalA0_8258C260;

extern Singleton_8258C260 *lbl_83297810;
extern CamHolder_8258C260 lbl_83296890;
extern ScreenInfo_8258C260 lbl_8326B370;
extern GlobalA0_8258C260 lbl_832960A0;

extern int fn_82A1BFA8(int index);
extern void fn_82BE3900(int a, int b);
extern void fn_8258C058(Self_8258C260 *self);
extern Singleton_8258C260 *fn_82511928(void);
extern void fn_82BE22A0(int v);
extern void fn_82BE2238(int v);
extern void fn_825F1258(void *p);
extern void fn_82BE3A18(FrameDesc_8258C260 *desc, int flags);
extern void fn_82561880(Camera_8258C260 *cam, __vector4 *out);
extern void fn_825619C0(Camera_8258C260 *cam, __vector4 *out);
extern void fn_8253FD00(void *p, float *out, float a);
extern void fn_825F1108(void *p);
extern unsigned int fn_82BE3058(const char *s);
extern void fn_82BE3F38(void);
extern void fn_8258D3D8(Self_8258C260 *self, void *obj, Matrix_8258C260 *mat);

static __forceinline __vector4 QuatMul_8258C260(__vector4 q1, __vector4 q2)
{
    __vector4 negMask = __vslw(__vspltisw(-1), __vspltisw(-1));
    __vector4 negQ1 = __vxor(q1, negMask);
    __vector4 c0 = __vrlimi(negQ1, q1, 0xb, 0);
    __vector4 c1 = __vrlimi(negQ1, q1, 0xd, 0);
    __vector4 c3 = __vrlimi(negQ1, q1, 0x1, 0);
    __vector4 c2 = __vrlimi(negQ1, q1, 0x7, 0);
    __vector4 w = __vmsum4fp(c3, q2);
    __vector4 y = __vmsum4fp(c1, __vpermwi(q2, 177));
    __vector4 z = __vmsum4fp(c2, __vpermwi(q2, 78));
    __vector4 x = __vmsum4fp(c0, __vpermwi(q2, 228));
    __vector4 yw = __vmrghw(y, w);
    __vector4 xz = __vmrghw(x, z);
    return __vmrghw(xz, yw);
}

static __forceinline __vector4 RotateVec_8258C260(__vector4 v, __vector4 q)
{
    __vector4 negMask = __vslw(__vspltisw(-1), __vspltisw(-1));
    __vector4 v0 = __vrlimi(__vspltisw(0), v, 0xe, 0);
    __vector4 conj = __vrlimi(__vxor(q, negMask), q, 0x1, 0);
    __vector4 t = QuatMul_8258C260(conj, v0);
    return QuatMul_8258C260(t, q);
}

static __forceinline void SetSlot_8258C260(Self_8258C260 *self, int slot, Float3_8258C260 camPos,
                                           Float3_8258C260 camFwd, Float3_8258C260 camUp, Rect_8258C260 vp,
                                           float fov, float farZ, float nearZ)
{
    self->pos[slot] = camPos;
    self->fwd[slot] = camFwd;
    self->up[slot] = camUp;
    self->vp[slot] = vp;
    self->frames[slot].fovRad = fov * 0.01745329238474369f;
    self->frames[slot].nearZ = nearZ;
    self->frames[slot].pos = &self->pos[slot];
    self->frames[slot].farZ = farZ;
    self->frames[slot].fwd = &self->fwd[slot];
    self->frames[slot].up = &self->up[slot];
    self->frames[slot].vp = &self->vp[slot];
    self->frames[slot].w = (unsigned short)lbl_8326B370.w;
    self->frames[slot].h = (unsigned short)lbl_8326B370.h;
}

void fn_8258C260(Self_8258C260 *self, float dt)
{
    int slot;
    int slot2;
    Camera_8258C260 *cam;

    if (self->enabled != 0) {
        unsigned char signedIn = 0;
        int i;
        for (i = 0; i < 4; i++) {
            if (fn_82A1BFA8(i) == 2) {
                signedIn = 1;
                break;
            }
        }
        if (signedIn == 0) {
            if (self->wasSignedIn != 0) {
                fn_82BE3900(1, 5000);
                self->adsReady = 0;
            }
        } else {
            if (self->wasSignedIn == 0) {
                fn_8258C058(self);
            }
        }
        self->wasSignedIn = signedIn;
    }

    if (self->enabled == 0 || self->adsReady == 0) {
        return;
    }

    {
        Singleton_8258C260 *s1 = lbl_83297810 != 0 ? lbl_83297810 : fn_82511928();
        void **head = s1->f8;
        Singleton_8258C260 *s2 = lbl_83297810 != 0 ? lbl_83297810 : fn_82511928();
        if (*s2->f8 != (void *)head) {
            fn_82BE22A0(1);
            fn_82BE2238(1);
        } else {
            fn_82BE22A0(0);
            fn_82BE2238(0);
        }
    }

    self->timer -= dt;
    if (self->timer < 0.0f) {
        Vec_8258C260 *vec = &self->vec;
        unsigned int i;
        for (i = 0; i < (unsigned int)(vec->end - vec->begin); i++) {
            fn_825F1258(self->vec.begin[i].ptr);
        }
        self->timer += self->interval;
    }

    self->frame++;
    slot = self->frame % 4;
    slot2 = self->frame % 2;
    self->slot2Arr[slot2] = 0;

    if (self->slotFrames[slot] == self->frame - 4) {
        fn_82BE3A18(&self->frames[slot], 0);
    } else {
        FrameDesc_8258C260 empty;
        empty.pos = 0;
        empty.fwd = 0;
        empty.up = 0;
        empty.vp = 0;
        empty.fovRad = 0.0f;
        empty.nearZ = 0.0f;
        empty.farZ = 0.0f;
        empty.w = 0;
        empty.h = 0;
        fn_82BE3A18(&empty, 0);
    }

    cam = lbl_83296890.cam;
    if (cam != 0) {
        Float3_8258C260 camPos;
        Float3_8258C260 camFwd;
        Float3_8258C260 camUp;
        Rect_8258C260 vp;
        float fov;

        camPos.x = cam->x;
        vp.x0 = cam->vx;
        camPos.y = cam->y;
        vp.x1 = cam->vx + cam->vw;
        camPos.z = -cam->z;
        vp.y0 = cam->vy;
        vp.y1 = cam->vy + cam->vh;

        {
            __vector4 fwdVec;
            fn_82561880(cam, &fwdVec);
            camFwd.x = fwdVec.vector4_f32[0];
            camFwd.y = fwdVec.vector4_f32[1];
            camFwd.z = -fwdVec.vector4_f32[2];
        }

        {
            __vector4 quat;
            __vector4 upVec;
            fn_825619C0(cam, &quat);
            fov = 0.0f;
            upVec = RotateVec_8258C260(__VMXGetReg(72), quat);
            camUp.x = upVec.vector4_f32[0];
            camUp.y = upVec.vector4_f32[1];
            camUp.z = -upVec.vector4_f32[2];
        }

        fn_8253FD00(cam->f6c, &fov, cam->f60);

        SetSlot_8258C260(self, slot, camPos, camFwd, camUp, vp, fov, cam->f68, cam->f64);
    } else {
        self->frames[slot].pos = 0;
        self->frames[slot].fwd = 0;
        self->frames[slot].vp = 0;
        self->frames[slot].w = 0;
        self->frames[slot].up = 0;
        self->frames[slot].fovRad = 0.0f;
        self->frames[slot].nearZ = 0.0f;
        self->frames[slot].farZ = 0.0f;
        self->frames[slot].h = 0;
    }

    self->slotFrames[slot] = self->frame;

    {
        Vec_8258C260 *vec = &self->vec;
        unsigned int i;
        for (i = 0; i < (unsigned int)(vec->end - vec->begin); i++) {
            fn_825F1108(self->vec.begin[i].ptr);
        }
    }

    if (self->flag1f8 != 0) {
        self->flag1f8 = 0;
        if (self->enabled != 0 && self->adsReady != 0) {
            const char *str = self->str.buf;
            if (self->strCap >= 16) {
                str = *(const char *const *)str;
            }
            if (fn_82BE3058(str) != 0) {
                return;
            }
            if (self->enabled != 0 && self->adsReady != 0 && self->strLen != 0) {
                fn_82BE3F38();
            }
        }
        {
            char *p = lbl_832960A0.fEC != 0 ? lbl_832960A0.fEC->f4 : 0;
            if (p != 0) {
                char *q = *(char **)(p + 0x3e4);
                if (q != 0) {
                    void *obj = *(void **)(q + 0x8c0);
                    Matrix_8258C260 mat = *(Matrix_8258C260 *)(q + 0xf0);
                    if (obj != 0) {
                        fn_8258D3D8(self, obj, &mat);
                    }
                }
            }
        }
    }
}
