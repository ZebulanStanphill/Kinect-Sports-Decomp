typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
typedef struct Ent_83036ED0 { int pad; void *f4; unsigned key; int pad2; } Ent_83036ED0;
typedef struct Self_83036ED0 { Ent_83036ED0 *arr; int pad[2]; unsigned char count; unsigned char stride; } Self_83036ED0;
typedef struct Tmp_83036ED0 { int a[4]; short s; int i; int pad[4]; } Tmp_83036ED0;
typedef struct Mid_83036ED0 { char pad[0x28]; unsigned short lo; unsigned short hi; } Mid_83036ED0;
extern int fn_82FEF8A0(int);
extern Mid_83036ED0 *fn_82FEFD50(int);
extern void fn_83027798(Mid_83036ED0 *);
extern void fn_83037250(Mid_83036ED0 *, unsigned, char *);
extern void fn_830372D0(Tmp_83036ED0 *, void *);
extern void fn_8303EA88(void *, Tmp_83036ED0 *);

void fn_83036ED0(Self_83036ED0 *self, int b, unsigned mask)
{
  unsigned x = *(unsigned *)(*(int *)(b + 4) + 0x14);
  int h;
  Mid_83036ED0 *p;
  int mode;
  Tmp_83036ED0 tmp;
  char buf[0x320];
  unsigned key;
  if (x != 0) {
    h = *(int *)(*(int *)(x + 0xfc) + 8);
  } else {
    h = 0;
  }
  p = fn_82FEFD50(h);
  mode = fn_82FEF8A0(h);
  tmp.a[0] = 0;
  tmp.s = 0;
  tmp.i = 0;
  fn_830372D0(&tmp, (void *)(b + 0x10));
  if (mode != 3) {
    fn_83037250(p, 0, buf);
  }
  key = (p->hi << 16) | p->lo;
  if (self->count != 0) {
    unsigned i = 0;
    do {
      if (((1 << i) & mask) != 0) {
        unsigned char stride;
        unsigned j;
        if (mode == 3) {
          fn_83037250(p, i, buf);
        }
        stride = self->stride;
        j = 0;
        if (stride != 0) {
          do {
            Ent_83036ED0 *e = (Ent_83036ED0 *)((char *)self->arr + (stride * i + j) * 0x10);
            if (e->key == key) {
              if (e->f4 != 0) {
                fn_8303EA88(e->f4, &tmp);
              }
              break;
            }
            j++;
          } while (j < stride);
        }
      }
      i = (i + 1) & 0xff;
    } while (i < self->count);
  }
  fn_83027798(p);
}
