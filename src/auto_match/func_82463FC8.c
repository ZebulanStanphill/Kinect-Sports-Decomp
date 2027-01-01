/* Draw the calibration scene mask, then blend a full-screen quad through it. */

#include "xdk/vectorintrinsics.h"

typedef unsigned int UInt;
typedef unsigned __int64 Mask;

typedef struct Device_82463FC8 {
    char pad0[8];
    Mask constants, states, pad18, blend;
    char pad28[8];
    int cursor;
    char pad34[0x1780 - 0x34];
    float color[4];
    char pad1790[0x28dc - 0x1790];
    UInt padBits : 28;
    UInt writeMask : 4;
    char pad28E0[0x22];
    unsigned char readMask, reference;
    char pad2904[0x30];
    UInt unused : 15;
    UInt operation : 3;
    UInt pad14 : 3;
    UInt compare : 3;
    UInt pad8 : 6;
    UInt depthWrite : 1;
    UInt depthTest : 1;
    char pad2938[0x10];
    UInt padCull : 29;
    UInt cull : 3;
    char pad294C[0x74];
    UInt padAlpha : 31;
    UInt alpha : 1;
    char pad29C4[0x2ed8 - 0x29c4];
    UInt declaration;
    char pad2EDC[0x28];
    UInt mask;
    char pad2F08[0xc];
    UInt write, test;
    char pad2F1C[0x3148 - 0x2f1c];
    int target;
    char pad314C[12];
    int depthBuffer;
    char pad315C[0x3554 - 0x315c];
    int start;
} Device;

typedef struct Vertex_82463FC8 {
    float x, y, u, v;
} Vertex;
typedef struct Renderer_82463FC8 Renderer;

struct Renderer_82463FC8 {
    struct {
        void *unused;
        void (*draw)(Renderer *, void *, void *, int, const void *, int, int);
    } *methods;
};

typedef struct Resources_82463FC8 {
    char pad[0x1ac];
    Renderer *renderer;
} Resources;

typedef struct Scene_82463FC8 {
    char pad[0xf0];
    char data[0x8c0 - 0xf0];
    Resources *resources;
} Scene;

typedef struct Owner_82463FC8 {
    int unused, mode;
    char pad8[0x14];
    Scene *scene;
} Owner;

extern Device *lbl_8320A898;
extern const char lbl_82196290[];
extern void *lbl_8327F8B0[];
extern UInt lbl_831C1CE8[];
extern float lbl_831DB308;
extern char lbl_8329EAD0[];
extern int lbl_8326B370[];
extern void fn_8263DE70(Device *, UInt, const void *, int, UInt, float, int);
extern void fn_82631578(Device *, void *);
extern void fn_82631920(Device *, void *);
extern void fn_82637EC0(Device *, int);
extern void fn_82637D70(Device *, UInt);
extern void fn_82637DE0(Device *, UInt);
extern void fn_82637E50(Device *, UInt);
extern void fn_82637B30(Device *, UInt);
extern void fn_826310E0(Device *, UInt, const void *, UInt, Mask);
extern void fn_82638D10(Device *, UInt);
extern Vertex *fn_8263FB88(Device *, int, int, int);

static __forceinline UInt enabled(int target, UInt value)
{
    if (!target)
        value = 0;
    return value;
}

static __forceinline void mark(Mask *dirty, Mask mask)
{
    *dirty |= mask;
}

static __forceinline void setDepth(Device *d, UInt enable)
{
    d->test = enable;
    d->depthTest = enabled(d->depthBuffer, enable);
    mark(&d->states, 0x20800);
}

static __forceinline void setWrite(Device *d, UInt enable)
{
    d->write = enable;
    d->depthWrite = enabled(d->depthBuffer, enable);
    mark(&d->states, 0x20800);
}

static __forceinline void setMask(Device *d, UInt mask)
{
    d->mask = mask;
    d->writeMask = enabled(d->target, mask);
    mark(&d->states, 0x2000000000);
}

static __forceinline void setCompare(Device *d, UInt compare)
{
    d->compare = compare;
    mark(&d->states, 0x800);
}

static __forceinline void setCull(Device *d, UInt mode)
{
    d->cull = mode;
    mark(&d->states, 0x40);
}

static __forceinline void setAlpha(Device *d, UInt enable)
{
    d->alpha = enable;
    mark(&d->blend, 0x800000000);
}

static __forceinline void setColor(Device *d, float x, float y, float z, float w)
{
    __vector4 a = __lvlx(&x, 0), b = __lvlx(&y, 0), c = __lvlx(&z, 0), e = __lvlx(&w, 0);
    __vector4 color = __vrlimi(__vrlimi(a, b, 4, 3), __vrlimi(c, e, 4, 3), 3, 2);
    d->color[0] = color.x;
    d->color[1] = color.y;
    d->color[2] = color.z;
    d->color[3] = color.w;
    mark(&d->constants, 0x8000000000000000);
}

void fn_82463FC8(Owner *self, void *context)
{
    if (self->scene && self->mode == 5) {
        Resources *resources = self->scene->resources;
        Renderer *renderer;
        Device *d;
        Vertex *quad;
        fn_8263DE70(lbl_8320A898, 0, 0, 0x20, 0, 0.0f, 0);
        setDepth(lbl_8320A898, 1);
        d = lbl_8320A898;
        d->operation = 3;
        mark(&d->states, 0x800);
        setCompare(lbl_8320A898, 7);
        d = lbl_8320A898;
        d->reference = 0;
        mark(&d->states, 0x10000000);
        d = lbl_8320A898;
        d->readMask = 255;
        mark(&d->states, 0x10000000);
        setWrite(lbl_8320A898, 0);
        setMask(lbl_8320A898, 0);
        renderer = resources->renderer;
        renderer->methods->draw(renderer, context, self->scene->data, 1, lbl_82196290, 0, -1);
        setMask(lbl_8320A898, 15);
        setCompare(lbl_8320A898, 1);
        fn_82631578(lbl_8320A898, lbl_8327F8B0[0x26]);
        fn_82631920(lbl_8320A898, lbl_8327F8B0[2]);
        d = lbl_8320A898;
        d->declaration = lbl_831C1CE8[0x2d];
        mark(&d->states, 0x80000);
        fn_82637EC0(lbl_8320A898, 1);
        fn_82637D70(lbl_8320A898, 0);
        fn_82637DE0(lbl_8320A898, 6);
        fn_82637E50(lbl_8320A898, 7);
        fn_82637B30(lbl_8320A898, 1);
        setColor(lbl_8320A898, 0.0f, 0.0f, 0.0f, lbl_831DB308);
        fn_826310E0(lbl_8320A898, 0, lbl_8329EAD0, 4, 0x8000000000000000);
        fn_82638D10(lbl_8320A898, 0);
        setCull(lbl_8320A898, 0);
        setAlpha(lbl_8320A898, 1);
        quad = fn_8263FB88(lbl_8320A898, 13, 4, sizeof(Vertex));
        quad[0].x = 0;
        quad[0].y = 0;
        quad[0].u = 0;
        quad[0].v = 0;
        quad[1].x = (float)lbl_8326B370[0x30];
        quad[1].y = 0;
        quad[1].u = 1;
        quad[1].v = 0;
        quad[2].x = (float)lbl_8326B370[0x30];
        quad[2].y = (float)lbl_8326B370[0x31];
        quad[2].u = 1;
        quad[2].v = 1;
        quad[3].x = 0;
        quad[3].y = (float)lbl_8326B370[0x31];
        quad[3].u = 0;
        quad[3].v = 1;
        d = lbl_8320A898;
        d->cursor = d->start;
        fn_82638D10(lbl_8320A898, 1);
        setWrite(lbl_8320A898, 1);
        setCull(lbl_8320A898, 2);
        setAlpha(lbl_8320A898, 0);
        setDepth(lbl_8320A898, 0);
        fn_82637EC0(lbl_8320A898, 0);
    }
}
