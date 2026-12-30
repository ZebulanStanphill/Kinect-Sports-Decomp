#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1

void __dcbt(int offset, const void *base);

typedef struct Track_82801A00 {
  unsigned short stride; /* 0x0, in floats */
  float *data;           /* 0x4 */
} Track_82801A00;

typedef struct Keys_82801A00 {
  unsigned int k0; /* 0x0 */
  unsigned int k1; /* 0x4 */
  unsigned int k2; /* 0x8 */
  unsigned int k3; /* 0xc */
} Keys_82801A00;

typedef struct Pose_82801A00 {
  __vector4 rotation;    /* 0x00 */
  __vector4 translation; /* 0x10 */
  __vector4 scale;       /* 0x20 */
} Pose_82801A00;

extern __vector4 lbl_8201DF00;
extern void XMemSet(void *dst, int value, int size);
extern __vector4 fn_82805520(__vector4 q);
extern __vector4 fn_828042C0(__vector4 q0, __vector4 q1, __vector4 t);
extern __vector4 fn_82803780(__vector4 p0, __vector4 p1, __vector4 p2,
                             __vector4 p3, __vector4 w0, __vector4 w1,
                             __vector4 w2, __vector4 w3);

static __forceinline __vector4 LoadUnaligned(const float *p) {
  return __vor(__lvlx(p, 0), __lvrx(p, 16));
}

static __forceinline __vector4 LoadUnalignedAt(const float *p, int offset) {
  return __vor(__lvlx(p, offset), __lvrx(p, offset + 16));
}

static __forceinline void CatmullRomWeights(__vector4 *w0, __vector4 *w1,
                                            __vector4 *w2, __vector4 *w3,
                                            __vector4 t) {
  __vector4 t2, t3, zero, allOnes, unpacked, one, signMask, negK, powers;
  __vector4 c0, c1, c2, c3;

  t2 = __vmulfp(t, t);
  zero = __vspltisw(0);
  allOnes = __vspltisw(-1);
  powers = t;
  unpacked = __vupkd3d(zero, VPACK_NORMSHORT2);
  c3 = zero;
  signMask = __vslw(allOnes, allOnes);
  one = __vspltw(unpacked, 3);
  c0 = lbl_8201DF00;
  negK = __vxor(c0, signMask);
  c3 = __vrlimi(c3, c0, 0x4, 2);
  c1 = __vpermwi(c0, 64);
  c0 = __vspltw(c0, 3);
  t3 = __vmulfp(t, t2);
  powers = __vrlimi(powers, one, 0x1, 0);
  c2 = __vsldoi(negK, zero, 4);
  c1 = __vrlimi(c1, zero, 0x2, 0);
  c0 = __vsldoi(c0, zero, 4);
  c3 = __vrlimi(c3, negK, 0x8, 3);
  powers = __vrlimi(powers, t2, 0x4, 0);
  c1 = __vrlimi(c1, one, 0x1, 0);
  c0 = __vrlimi(c0, one, 0x4, 0);
  powers = __vrlimi(powers, t3, 0x8, 0);
  *w0 = __vmsum4fp(powers, c0);
  *w1 = __vmsum4fp(powers, c1);
  *w2 = __vmsum4fp(powers, c2);
  *w3 = __vmsum4fp(powers, c3);
}

void fn_82801A00(Track_82801A00 *track, Pose_82801A00 *out, Keys_82801A00 *keys,
                 float t, unsigned short count, unsigned short stride) {
  Track_82801A00 *self = track;
  const float *p0;
  const float *p1;
  const float *p2;
  const float *p3;
  __vector4 tv, w0, w1, w2, w3;
  unsigned int prefetched;
  unsigned int i;
  Pose_82801A00 *dst = out;

  p0 = self->data + self->stride * keys->k0;
  p1 = self->data + keys->k1 * self->stride;
  p2 = self->data + keys->k2 * self->stride;
  p3 = self->data + keys->k3 * self->stride;
  __dcbt(0, p0);
  __dcbt(0x80, p0);
  __dcbt(0, p1);
  __dcbt(0x80, p1);
  __dcbt(0, p2);
  __dcbt(0x80, p2);
  __dcbt(0, p3);
  __dcbt(0x80, p3);
  tv.vector4_f32[3] = t;
  tv = __vspltw(tv, 3);
  CatmullRomWeights(&w0, &w1, &w2, &w3, tv);
  prefetched = 0x80;
  XMemSet(out, 0, count * sizeof(Pose_82801A00));
  for (i = 0; i < count; i++) {
    __vector4 q1, q2, q, t0, t1, t2, t3, s0, s1, s2, s3, tr, sc, v;

    if (prefetched >= 0x80) {
      prefetched -= 0x80;
      __dcbt(0x100, p0);
      __dcbt(0x100, p1);
      __dcbt(0x100, p2);
      __dcbt(0x100, p3);
    }
    v = LoadUnaligned(p1);
    q1 = fn_82805520(v);
    v = LoadUnaligned(p2);
    q2 = fn_82805520(v);
    q = fn_828042C0(q1, q2, tv);
    t3 = LoadUnalignedAt(p3, 0x10);
    t2 = LoadUnalignedAt(p2, 0x10);
    t1 = LoadUnalignedAt(p1, 0x10);
    t0 = LoadUnalignedAt(p0, 0x10);
    tr = fn_82803780(t0, t1, t2, t3, w0, w1, w2, w3);
    v = __vmsum4fp(q, q);
    s3 = LoadUnalignedAt(p3, 0x1c);
    s2 = LoadUnalignedAt(p2, 0x1c);
    s0 = LoadUnalignedAt(p0, 0x1c);
    s1 = LoadUnalignedAt(p1, 0x1c);
    v = __vrsqrtefp(v);
    p1 += stride;
    dst->rotation = __vmulfp(q, v);
    sc = fn_82803780(s0, s1, s2, s3, w0, w1, w2, w3);
    dst->scale = sc;
    dst->translation = tr;
    prefetched += stride * 4;
    p0 += stride;
    dst++;
    p2 += stride;
    p3 += stride;
  }
}
