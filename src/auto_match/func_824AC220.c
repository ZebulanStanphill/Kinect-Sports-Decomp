/* Distance factor between skeleton joints: each of joints 10 and 6 is scored by
   its height distance from a level above joint 2, remapped (fn_82539560)
   against half the configured range, and the product is scaled by the remapped
   3D length between joints 6 and 10. */
#include "xdk/vectorintrinsics.h"

double fabs(double);

typedef struct Joint_824AC220 {
  __vector4 position; /* 0x00 */
  __vector4 pad10[3];
} Joint_824AC220;

typedef struct Skeleton_824AC220 {
  char pad0[0x40];
  Joint_824AC220 *joints; /* 0x40 */
} Skeleton_824AC220;

typedef struct Source_824AC220 Source_824AC220;

typedef struct SourceVtbl_824AC220 {
  void (*getUser)(Source_824AC220 *self, int *info, int *index);
  void (*getSkeleton)(Source_824AC220 *self, int index,
                      Skeleton_824AC220 **skeleton);
} SourceVtbl_824AC220;

struct Source_824AC220 {
  SourceVtbl_824AC220 *vt;
};

typedef struct Self_824AC220 {
  char pad0[0x30];
  float factor; /* 0x30 */
  char pad34[8];
  float low;       /* 0x3c */
  float high;      /* 0x40 */
  float lengthMax; /* 0x44 */
  float lengthMin; /* 0x48 */
} Self_824AC220;

extern float lbl_821CA45C[];
extern float fn_82539560(float x, float inMin, float inMax, float outMin,
                         float outMax);

static __forceinline __vector4 Length3(__vector4 v) {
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
  result = __vmulfp(d, rsq);
  return __vsel(result, d, mask);
}

static __forceinline float HeightScore(float height, float base, float low,
                                       float high) {
  float half = (high - low) * 0.5f;

  return fn_82539560((float)fabs(height - (base + half + low)), half, 0.0f,
                     0.0f, lbl_821CA45C[1]);
}

void fn_824AC220(Self_824AC220 *self, Source_824AC220 *source) {
  int index;
  Skeleton_824AC220 *skeleton;
  int info;
  Joint_824AC220 *joints;
  Joint_824AC220 *upper;
  Joint_824AC220 *lower;
  __vector4 length;
  float a;
  float b;

  source->vt->getUser(source, &info, &index);
  source->vt->getSkeleton(source, index, &skeleton);
  joints = skeleton->joints;
  upper = &joints[6];
  lower = &joints[10];
  length = Length3(__vsubfp(upper->position, lower->position));
  a = HeightScore(upper->position.vector4_f32[1],
                  joints[2].position.vector4_f32[1], self->low, self->high);
  b = HeightScore(lower->position.vector4_f32[1],
                  joints[2].position.vector4_f32[1], self->low, self->high);
  self->factor = a * b *
                 fn_82539560(length.vector4_f32[0], self->lengthMin,
                             self->lengthMax, 0.0f, lbl_821CA45C[1]);
}
