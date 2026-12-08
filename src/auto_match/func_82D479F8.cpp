// hkpSampledHeightFieldShape::castRay
// (Physics/Collide/Shape/HeightField/SampledHeightField/
// hkpSampledHeightFieldShape.cpp), slot 0x20 of the three sampled height field
// shape vtables. NearestHitCollector lives in an anonymous namespace of the
// original file (?A0xffb1e3ac), whose mangled name a unit cannot reproduce: it
// is declared at global scope here and the rename map names the original's
// vtable ??_7NearestHitCollector@@6B@ (as func_82E0BC78 does for
// PackfileObjectsCollector).
#include "havok/hkBase.h"

class hkpCdBody;

struct hkpShapeRayCastInput;

struct hkpShapeRayCastOutput {
  char pad0[0x10];
  hkReal m_hitFraction; // +0x10
};

class hkpRayHitCollector {
public:
  virtual void addRayHit(const hkpCdBody &cdBody,
                         const hkpShapeRayCastOutput &hitInfo) = 0;
  virtual ~hkpRayHitCollector() {}
  hkReal m_earlyOutHitFraction; // +0x4
};

struct NearestHitCollector : public hkpRayHitCollector {
  NearestHitCollector(hkpShapeRayCastOutput &output)
      : m_hasHit(false), m_output(output) {
    m_earlyOutHitFraction = output.m_hitFraction;
  }
  virtual void addRayHit(const hkpCdBody &cdBody,
                         const hkpShapeRayCastOutput &hitInfo);

  hkBool m_hasHit;                 // +0x8
  hkpShapeRayCastOutput &m_output; // +0xc
};

class hkpSampledHeightFieldShape;
extern "C" void fn_82D46950(const hkpSampledHeightFieldShape *self,
                            const hkpShapeRayCastInput &input,
                            const hkpCdBody &cdBody,
                            hkBool reportPenetratingStartPosition,
                            hkReal maxExtraPenetration,
                            hkpRayHitCollector &collector); // castRayInternal

extern "C" hkBool fn_82D479F8(const hkpSampledHeightFieldShape *self,
                              const hkpShapeRayCastInput &input,
                              hkpShapeRayCastOutput &output) {
  NearestHitCollector collector(output);
  fn_82D46950(self, input, *(const hkpCdBody *)HK_NULL, false, 0.0f, collector);
  return collector.m_hasHit;
}
