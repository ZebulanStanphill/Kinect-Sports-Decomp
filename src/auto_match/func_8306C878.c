typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 { float vector4_f32[4]; } __vector4;
typedef struct { unsigned k0; unsigned k4; unsigned k8; unsigned kc; char pad[0x1b0 - 0x10]; unsigned k1b0; char pad2[0x1c0 - 0x1b4]; } Entry;
typedef struct {
  __int64 t;
  unsigned v8;
  char padc[4];
  __vector4 v10;
  __vector4 v20;
  Entry e[6];
} Data;
typedef struct {
  char pad0[4];
  char a4[0x30];
  char a34[0x44];
  char a78[0x1aa0];
  unsigned a1b18;
  char cs[0x1c];
  unsigned s1b38;
  unsigned s1b3c;
  unsigned s1b40;
  unsigned s1b44;
  unsigned s1b48;
  unsigned s1b4c;
  unsigned s1b50;
} Obj;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void fn_8306D610(void *);
extern void fn_8306E0E0(unsigned);
extern void fn_8306DB60(void *, Entry *, __int64, void *, void *, __vector4, __vector4);

int fn_8306C878(Obj *o, Data *d, unsigned key)
{
  int hr = 0;
  __int64 t;
  Entry *found;
  int i;
  if (d == 0) {
    hr = 0x80070057;
  } else if (d->v8 != o->s1b38) {
    o->s1b38 = d->v8;
    t = d->t * 100000;
    RtlEnterCriticalSection(o->cs);
    found = 0;
    for (i = 0; i < 6; i++) {
      if (d->e[i].k4 == key) {
        found = &d->e[i];
        o->s1b40 = found->k0;
        o->s1b44 = found->k4;
        o->s1b48 = found->k8;
        o->s1b4c = found->kc;
        o->s1b50 = found->k1b0;
        break;
      }
    }
    if (key != o->s1b3c) {
      fn_8306D610(o->a78);
      fn_8306E0E0(o->a1b18);
    }
    o->s1b3c = key;
    {
      const __vector4 *q = &d->v10;
      fn_8306DB60(o->a78, found, t, o->a4, o->a34, q[0], q[1]);
    }
    RtlLeaveCriticalSection(o->cs);
  }
  return hr;
}
