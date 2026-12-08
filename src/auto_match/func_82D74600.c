// Havok hkpSymmetricAgentFlipCastCollector::addCdPoint: forwards a cast hit to the wrapped
// collector with the two bodies swapped, the position moved along the cast path by the hit
// distance and the normal negated (xyz only), then copies the collector's early-out distance.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct CdPoint_82D74600 {
    __vector4 position;              // 0x00
    __vector4 separatingNormal;      // 0x10 (w = distance)
    const void *cdBodyA;             // 0x20
    const void *cdBodyB;             // 0x24
} CdPoint_82D74600;

typedef struct Collector_82D74600 Collector_82D74600;

typedef struct CollectorVtbl_82D74600 {
    void *destructor;
    void (*addCdPoint)(Collector_82D74600 *self, const CdPoint_82D74600 *point);
} CollectorVtbl_82D74600;

struct Collector_82D74600 {
    const CollectorVtbl_82D74600 *vt;    // 0x00
    float earlyOutDistance;              // 0x04
};

typedef struct FlipCastCollector_82D74600 {
    Collector_82D74600 base;         // 0x00
    char pad08[8];
    __vector4 path;                  // 0x10
    Collector_82D74600 *collector;   // 0x20
} FlipCastCollector_82D74600;

extern const __vector4 lbl_82132790;     // sign bits of x, y and z

void fn_82D74600(FlipCastCollector_82D74600 *self, const CdPoint_82D74600 *point)
{
    CdPoint_82D74600 flipped;
    __vector4 position;
    __vector4 normal;

    flipped.cdBodyA = point->cdBodyB;
    flipped.cdBodyB = point->cdBodyA;
    position = __vmaddfp(self->path, __vspltw(point->separatingNormal, 3), point->position);
    normal = __vxor(point->separatingNormal, lbl_82132790);
    flipped.separatingNormal = normal;
    flipped.position = position;
    self->collector->vt->addCdPoint(self->collector, &flipped);
    self->base.earlyOutDistance = self->collector->earlyOutDistance;
}
