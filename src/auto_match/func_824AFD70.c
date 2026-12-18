// Tracker constructor: vtable, empty sample history (fn_824B0DB0), zero position, the source's
// scale pair, origin and limits, then the fixed tuning constants and the (0, 1, 1, 0) axis mask.
#include "xdk/vectorintrinsics.h"

typedef struct Float3_824AFD70 {
    float x;
    float y;
    float z;
} Float3_824AFD70;

typedef struct History_824AFD70 {
    void *first;        /* 0x00 */
    void *end;          /* 0x04 */
    void *begin;        /* 0x08 */
    void *last;         /* 0x0c */
    unsigned int count; /* 0x10 */
} History_824AFD70;

typedef struct Source_824AFD70 {
    char pad0[0x48];
    float scaleX;           /* 0x48 */
    float scaleY;           /* 0x4c */
    Float3_824AFD70 origin; /* 0x50 */
    float rangeA;           /* 0x5c */
    float rangeB;           /* 0x60 */
    float rangeC;           /* 0x64 */
    float rangeD;           /* 0x68 */
    float rangeE;           /* 0x6c */
} Source_824AFD70;

typedef struct Tracker_824AFD70 {
    void *vt;                 /* 0x00 */
    History_824AFD70 history; /* 0x04 */
    char pad18[0x8];
    __vector4 position; /* 0x20 */
    int samples;        /* 0x30 */
    int enabled;        /* 0x34 */
    float scaleX;       /* 0x38 */
    float scaleY;       /* 0x3c */
    __vector4 origin;   /* 0x40 */
    float rangeA;       /* 0x50 */
    float angleA;       /* 0x54 */
    float rangeB;       /* 0x58 */
    float rangeC;       /* 0x5c */
    float rangeD;       /* 0x60 */
    float rangeE;       /* 0x64 */
    float factor;       /* 0x68 */
    float angleB;       /* 0x6c */
    float angleC;       /* 0x70 */
    float limit;        /* 0x74 */
    float rate;         /* 0x78 */
    float gain;         /* 0x7c */
    __vector4 axisMask; /* 0x80 */
    float step;         /* 0x90 */
    float lower;        /* 0x94 */
    float distanceA;    /* 0x98 */
    float distanceB;    /* 0x9c */
    float distanceC;    /* 0xa0 */
    float distanceD;    /* 0xa4 */
    float blend;        /* 0xa8 */
} Tracker_824AFD70;

extern char lbl_821C00B8[];
extern void fn_824B0DB0(History_824AFD70 *history);

static __forceinline void InitHistory(History_824AFD70 *history)
{
    history->first = 0;
    history->end = 0;
    history->begin = 0;
    history->last = 0;
    history->count = 0;
    fn_824B0DB0(history);
}

static __forceinline __vector4 LoadFloat3(const Float3_824AFD70 *src)
{
    __vector4 vl, vr;

    vl = __lvlx(src, 0);
    vr = __lvrx(src, 12);
    vr = __vsldoi(vr, vr, 1 << 2);
    return __vor(vl, vr);
}

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

Tracker_824AFD70 *fn_824AFD70(Tracker_824AFD70 *self, const Source_824AFD70 *source)
{
    __vector4 zero;
    __vector4 mask;

    self->vt = lbl_821C00B8;
    InitHistory(&self->history);
    zero = __VMXGetReg(77);
    self->position = zero;
    self->samples = 0;
    self->enabled = 1;
    self->scaleX = source->scaleX;
    self->scaleY = source->scaleY;
    zero = __VMXGetReg(77);
    mask = __VMXGetReg(67);
    self->origin = __vsel(LoadFloat3(&source->origin), zero, mask);
    self->rangeA = source->rangeA;
    self->angleA = 75.0f;
    self->rangeB = source->rangeB;
    self->rangeC = source->rangeC;
    self->rangeD = source->rangeD;
    self->rangeE = source->rangeE;
    self->factor = 0.3f;
    self->angleB = 45.0f;
    self->angleC = 75.0f;
    self->limit = 25.0f;
    self->rate = 9.0f;
    self->gain = 2.0f;
    self->axisMask = VectorSet(0.0f, 1.0f, 1.0f, 0.0f);
    self->step = 0.05f;
    self->lower = -1.4f;
    self->distanceA = 20.0f;
    self->distanceB = 40.0f;
    self->distanceC = 60.0f;
    self->distanceD = 80.0f;
    self->blend = 0.2f;
    return self;
}
