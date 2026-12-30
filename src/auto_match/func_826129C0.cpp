#include "xdk/vectorintrinsics.h"

struct Target_826129C0 {
    char pad00[0x10];
    __vector4 v10; /* 0x10 */
    __vector4 v20; /* 0x20 */
    char pad30[0xa0 - 0x30];
    char bufA0[0x10]; /* 0xa0 */
    char bufB0[0x10]; /* 0xb0 */
    char padC0[0x190 - 0xc0];
    int flag190; /* 0x190 */
};

struct EntryInner_826129C0 {
    char pad00[0x10];
    int refCount; /* 0x10 */
    char pad14[0x28 - 0x14];
    float color[3]; /* 0x28 */
};

struct Entry_826129C0 {
    EntryInner_826129C0 *inner; /* 0x00 */
};

struct Descriptor_826129C0 {
    char pad00[0x04];
    void *soundId; /* 0x04 */
    int index;     /* 0x08 */
    char pad0C[0x7c - 0x0c];
    float duration; /* 0x7c */
};

struct SoundHandle_826129C0 {
    int f0;
    int f4;
    int f8;

    SoundHandle_826129C0() : f0(0), f4(0), f8(-1)
    {
    }

    void Reset()
    {
        f0 = 0;
        f8 = -1;
        f4 = 0;
    }
};

struct Parent_826129C0 {
    char pad00[0x84c];
    char audioSystem[4]; /* 0x84c */
};

extern "C" {
extern float __fres(float);
extern unsigned char fn_82536178(void *soundId);
extern void fn_82552720(void *audioSystem, SoundHandle_826129C0 *handle, void **soundId, int a, int b,
                        void *posA, void *posB);
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Cross3(__vector4 a, __vector4 b)
{
    __vector4 a1 = __vpermwi(a, 0x63);
    __vector4 b1 = __vpermwi(b, 0x87);
    __vector4 a2 = __vpermwi(a, 0x87);
    __vector4 b2 = __vpermwi(b, 0x63);

    return __vnmsubfp(a2, b2, __vmulfp(a1, b1));
}

static __forceinline __vector4 MakeVec4(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vz = __vrlimi(vz, vw, 4, 3);
    vx = __vrlimi(vx, vy, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

struct EffectBase_826129C0 {
    virtual void v0();
    Target_826129C0 *target;   /* 0x04 */
    Entry_826129C0 *entry;     /* 0x08 */
    Descriptor_826129C0 *desc; /* 0x0c */
    float scale;               /* 0x10 */
    float invDuration;         /* 0x14 */
};

struct Effect_826129C0 : EffectBase_826129C0 {
    char pad18[0x20 - 0x18];
    __vector4 axisX; /* 0x20 */
    __vector4 axisZ; /* 0x30 */
    __vector4 axisY; /* 0x40 */
    char pad50[0x60 - 0x50];
    __vector4 position;     /* 0x60 */
    unsigned char active;   /* 0x70 */
    unsigned char hasSound; /* 0x71 */
    char pad72[2];
    SoundHandle_826129C0 sound; /* 0x74 */
    Parent_826129C0 *parent;    /* 0x80 */
    char pad84[0x8c - 0x84];
    int descIndex; /* 0x8c */

    Effect_826129C0(Target_826129C0 *targetArg, Entry_826129C0 *entryArg, Descriptor_826129C0 *descArg,
                    float scaleArg, const unsigned char *rgb, Parent_826129C0 *parentArg);
};

Effect_826129C0::Effect_826129C0(Target_826129C0 *targetArg, Entry_826129C0 *entryArg,
                                 Descriptor_826129C0 *descArg, float scaleArg, const unsigned char *rgb,
                                 Parent_826129C0 *parentArg)
    : parent(parentArg)
{
    scale = scaleArg;
    target = targetArg;
    entry = entryArg;
    desc = descArg;
    descIndex = descArg->index;
    invDuration = __fres(descArg->duration);
    position = targetArg->v10;
    active = 1;
    axisY = targetArg->v20;
    axisX = MakeVec4(-axisY.vector4_f32[2], 0.0f, axisY.vector4_f32[0], 0.0f);

    if (axisX.vector4_f32[0] < 0.0001f && axisX.vector4_f32[0] > -0.0001f && axisX.vector4_f32[2] < 0.0001f &&
        axisX.vector4_f32[2] > -0.0001f) {
        axisX = __VMXGetReg(73);
        axisZ = __VMXGetReg(68);
    } else {
        axisX = Normalize3(axisX);
        __vector4 cross = Cross3(axisY, axisX);
        axisZ = Normalize3(cross);
    }

    if (fn_82536178(descArg->soundId) != 0) {
        hasSound = 1;
        sound.Reset();
        if (target->flag190 != 0) {
            fn_82552720(parent->audioSystem, &sound, &descArg->soundId, 0, 4, target->bufA0, target->bufB0);
        }
    } else {
        hasSound = 0;
    }

    if (rgb != 0) {
        EntryInner_826129C0 *inner = entryArg->inner;
        inner->color[0] = (float)rgb[0] * (1.0f / 255.0f);
        inner->color[1] = (float)rgb[1] * (1.0f / 255.0f);
        inner->color[2] = (float)rgb[2] * (1.0f / 255.0f);
    }
    if (entryArg->inner != 0) {
        entryArg->inner->refCount++;
    }
}
