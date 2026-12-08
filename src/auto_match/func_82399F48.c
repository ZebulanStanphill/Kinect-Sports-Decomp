typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vcmpbfpR(__vector4 a, __vector4 b, unsigned int *cr);

typedef struct { union { char *p; char buf[16]; } u; unsigned size; unsigned cap; } Str;

typedef struct Sub_82399F48 {
  char pad0[8];
  unsigned int count;
} Sub_82399F48;
typedef struct {
  Sub_82399F48 **arr;
  char pad4[0x10 - 4];
  int idx;
} Item_82399F48;
typedef struct {
  char pad0[0x20];
  char *anim;
} Info_82399F48;
typedef struct {
  char pad0[0x18];
  unsigned int state;
} State_82399F48;
typedef struct {
  char pad0[0x24];
  int f24;
  char pad28[0x80 - 0x28];
  __vector4 position;
  char pad90[0x110 - 0x90];
  State_82399F48 *state;
  Info_82399F48 *info;
} Entry_82399F48;
typedef struct {
  Item_82399F48 **first;
  Item_82399F48 **last;
} Vec_82399F48;
typedef struct {
  char pad0[8];
  Vec_82399F48 *vec;
} Obj_82399F48;

extern float lbl_82193C20[];

extern Entry_82399F48 *fn_822ABA88(Sub_82399F48 *s, unsigned int j);
extern int fn_82397F30(Obj_82399F48 *o);
extern void fn_8239A0D8(Entry_82399F48 *e);
extern void fn_82230300(Str *s, int built, unsigned int new_size);
extern void fn_82230218(Str *s, Str *right, unsigned int off, unsigned int count);
extern unsigned char fn_822BD338(Str *s, const char *text);
extern void fn_822E5DE0(__vector4 *out, Entry_82399F48 *e, __vector4 v);

static __forceinline __vector4 Replicate(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline int InBounds3(__vector4 v, __vector4 bounds)
{
    unsigned int cr = 0;
    __vector4 c = __vrlimi(v, bounds, 1, 0);
    __vcmpbfpR(c, bounds, &cr);
    return (cr & 0x20) == 0x20;
}

void fn_82399F48(Obj_82399F48 *o)
{
  Vec_82399F48 *v;
  Item_82399F48 *it;
  Sub_82399F48 *s;
  Entry_82399F48 *e;
  unsigned int j;
  int i;
  int off;
  int impact;
  char *anim;
  __vector4 target;
  Str name;

  v = o->vec;
  i = 0;
  if ((((int)v->last - (int)v->first) & ~3) > 0) {
    off = 0;
    do {
      it = v->first[i];
      j = 0;
      s = it->arr[it->idx];
      if (s->count > 0) {
        do {
          e = fn_822ABA88(s, j);
          if (e->f24 == 0) {
            if (fn_82397F30(o) != 0) {
              fn_8239A0D8(e);
            }
            anim = e->info->anim;
            fn_82230300(&name, 0, 0);
            fn_82230218(&name, (Str *)(anim + 4), 0, 6);
            impact = fn_822BD338(&name, "impact");
            fn_82230300(&name, 1, 0);
            if (impact == 0 && e->state->state != 2) {
              __vector4 *pos = &e->position;
              __vector4 d, bounds, cur;
              cur = *pos;
              fn_822E5DE0(&target, e, cur);
              d = __vsubfp(cur, target);
              bounds = Replicate(&lbl_82193C20[40]);
              if (!InBounds3(d, bounds)) {
                *pos = target;
              }
            }
          }
          j = j + 1;
          s = it->arr[it->idx];
        } while (j < s->count);
      }
      v = o->vec;
      i = i + 1;
      off = off + 4;
    } while (i < (((int)v->last - (int)v->first) >> 2));
  }
}
