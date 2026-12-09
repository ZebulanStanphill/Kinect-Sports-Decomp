#include "havok/hkBase.h"
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
  float f[4];
  unsigned u[4];
} __vector4;
struct RayOutput {
  __vector4 normal;
  float fraction;
  unsigned key;
  char pad[8];
  int shapeKey;
  char pad2[28];
  int a;
  char pad3[12];
  int b;
};
struct Ray {
  __vector4 from, to;
  unsigned char useFilter;
  char pad[3];
  int filter;
  char pad2[8];
  RayOutput *out;
  int capacity;
  char pad3[4];
  unsigned char collector;
};
class hkpRayHitCollector {
public:
  virtual void add(void *);
  hkpRayHitCollector(float initial) : fraction(initial) {}
  float fraction;
};
class hkpFixedBufferRayHitCollector : public hkpRayHitCollector {
public:
  virtual void add(void *);
  hkpFixedBufferRayHitCollector(RayOutput *o, int cap)
      : hkpRayHitCollector(1.0f), a(0), b(0), capacity(cap), first(o), last(o) {
  }
  RayOutput *first, *last;
  int capacity, a, b;
};
struct Context {
  char p[0x18];
  void *filter;
  char p2[8];
  Ray *ray, *ray2;
  RayOutput *out, *out2;
  char p3[0x2c];
  int filterInfo;
  void *filterPtr;
  char p4[8];
  hkpFixedBufferRayHitCollector *collector;
};
struct Cast {
  __vector4 from;
  int count;
  const __vector4 *to;
  int stride;
  int pad;
};
class Tree {
public:
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual void s8();
  virtual void s9();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void s20();
  virtual void s21();
  virtual void s22();
  virtual void cast(const Cast &, Context *, int);
};
inline void *operator new(unsigned, void *p) { return p; }
extern "C" {
void fn_8309C9D8();
extern void (*lbl_8326570C)();
}
extern "C" void fn_83098750(Tree *self, Ray *ray, Context *ctx, void *buffer) {
  __vector4 from = ray->from;
  ctx->ray2 = ray;
  ctx->filterInfo = ray->filter;
  ctx->out = ray->out;
  ctx->out2 = ray->out;
  Cast cast;
  cast.from = from;
  ctx->ray = ray;
  cast.stride = 16;
  cast.pad = 0;
  cast.count = 1;
  cast.to = &ray->to;
  if (ray->useFilter)
    ctx->filterPtr = ctx->filter ? (char *)ctx->filter + 16 : 0;
  else
    ctx->filterPtr = 0;
  float initial = 1.0f;
  if (ray->collector) {
    ctx->collector =
        new (buffer) hkpFixedBufferRayHitCollector(ray->out, ray->capacity);
    lbl_8326570C = fn_8309C9D8;
  } else
    ctx->collector = 0;
  RayOutput *out = ray->out;
  out->b = 0;
  out->fraction = initial;
  out->a = 0;
  out->key = -1;
  out->shapeKey = -1;
  self->cast(cast, ctx, 0);
}
