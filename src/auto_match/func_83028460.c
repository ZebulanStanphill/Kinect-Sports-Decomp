typedef struct Sub_83028460 { int a; int b; int c; } Sub_83028460;
typedef struct Elem_83028460 { int f0; int f4; int f8; int fc; int f10; Sub_83028460 sub; } Elem_83028460;
typedef struct Vec_83028460 { Elem_83028460 *begin; Elem_83028460 *end; unsigned int cap; } Vec_83028460;
typedef struct Self_83028460 {
  char pad0[0x10];
  float a;
  float b;
  float c;
  float d;
  Sub_83028460 items[5];
  unsigned char bytes[5];
  unsigned char flag : 1;
  unsigned char rest : 7;
  short pad62;
  Vec_83028460 vec;
} Self_83028460;
typedef struct Src1_83028460 { int f0; int f4; int f8; } Src1_83028460;
typedef struct Src2_83028460 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; } Src2_83028460;
typedef struct Desc_83028460 {
  char on;
  float f4;
  float f8;
  float fc;
  float f10;
  unsigned char bytes[5];
  unsigned int n1;
  Src1_83028460 *a1;
  unsigned int n2;
  Src2_83028460 *a2;
} Desc_83028460;
extern float fn_8301E178(float v);
extern int fn_830195D8(Sub_83028460 *dst, int a, int b, int c);
extern void fn_830280E8(Self_83028460 *s);
extern void fn_83028018(Self_83028460 *s, int a, int b);
extern unsigned char fn_83007F58(Vec_83028460 *v, int n);
extern float lbl_82002C5C;

static __forceinline Elem_83028460 *Vec_push(Vec_83028460 *v)
{
  unsigned int n = v->end - v->begin;
  Elem_83028460 *p;
  if (n >= v->cap && !fn_83007F58(v, 2)) {
    return 0;
  }
  if (n >= v->cap) {
    return 0;
  }
  {
    Elem_83028460 *e = v->end;
    if (e != 0) {
      e->sub.a = 0;
      e->sub.b = 0;
      e->sub.c = 0;
    }
  }
  p = v->end;
  v->end = p + 1;
  return p;
}

int fn_83028460(Self_83028460 *s, Desc_83028460 *d)
{
  int r = 2;
  unsigned int i;
  s->flag = d->on != 0;
  {
    float t = fn_8301E178(d->f4);
    float k = lbl_82002C5C;
    s->a = t * k;
    s->b = fn_8301E178(d->f8) * k;
  }
  s->c = d->fc;
  s->d = d->f10;
  s->bytes[0] = d->bytes[0];
  s->bytes[1] = d->bytes[1];
  s->bytes[2] = d->bytes[2];
  s->bytes[3] = d->bytes[3];
  s->bytes[4] = d->bytes[4];
  for (i = 0; i < d->n1; i++) {
    Src1_83028460 *e = &d->a1[i];
    r = fn_830195D8(&s->items[i], e->f8, e->f4, e->f0);
    if (r != 1) {
      break;
    }
  }
  fn_830280E8(s);
  for (i = 0; i < d->n2; i++) {
    int xc = d->a2[i].fc;
    int x8 = d->a2[i].f8;
    unsigned int x18 = d->a2[i].f18;
    unsigned int x14 = d->a2[i].f14;
    int x10 = d->a2[i].f10;
    int x4 = d->a2[i].f4;
    Elem_83028460 *p;
    r = 1;
    fn_83028018(s, x8, xc);
    p = Vec_push(&s->vec);
    if (p == 0) {
      r = 2;
    } else {
      p->fc = x8;
      p->f10 = xc;
      p->f0 = 0;
      p->f4 = 0;
      p->f8 = x4;
      if (x14 != 0 && x18 != 0) {
        r = fn_830195D8(&p->sub, x14, x18, x10);
      }
    }
    if (r != 1) {
      return r;
    }
  }
  return r;
}
