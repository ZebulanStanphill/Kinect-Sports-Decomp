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
typedef struct At_825A4198 { unsigned id; int p4; unsigned __int64 val; } At_825A4198;
typedef struct Src_825A4198 { char p0[0x78]; At_825A4198 *data; int count; } Src_825A4198;
typedef struct Ref_825A4198 { char p0[8]; int f8; char pc[0xdc]; char fe8_pad[0]; } Ref_825A4198;
typedef struct Node_825A4198 {
  char p0[0x40]; unsigned *f40; int f44; char p48[8]; char *f50; char p54[0x40];
} Node_825A4198;
typedef struct Tab_825A4198 { char p0[0xc]; int fc; unsigned *tab; int count; char p18[4]; Node_825A4198 *elems; } Tab_825A4198;
typedef struct Arr_825A4198 { unsigned *data; int size; int cap; } Arr_825A4198;
typedef struct Set_825A4198 { char p0[8]; unsigned *data; int count; } Set_825A4198;
extern void *fn_82CE5410();
extern void fn_82CE63B0(void *, Arr_825A4198 *, int);
extern void fn_82CE6768(void *, Node_825A4198 *, int);
extern void fn_82D8BC78(void *, void *);
extern void fn_82D94918(Set_825A4198 *, void *);

static int idx_(Set_825A4198 *s, void *v, int n)
{
  int i;
  for (i = 0; i < n; i++) {
    if (s->data[i] == (unsigned)v) return i;
  }
  return -1;
}

static int has_(Src_825A4198 *s, unsigned id, int n)
{
  int i;
  for (i = 0; i < n; i++) {
    if (s->data[i].id == id) return 1;
  }
  return 0;
}

static unsigned __int64 get_(Src_825A4198 *s, unsigned id, int n)
{
  int i;
  for (i = 0; i < n; i++) {
    if (s->data[i].id == id) return s->data[i].val;
  }
  return 0;
}

void fn_825A4198(int param_1, Src_825A4198 *param_2, Tab_825A4198 *param_3, Arr_825A4198 *param_4, Set_825A4198 *param_5)
{
  int n = param_2->count;
  unsigned char has;
  unsigned a, b;
  char buf[64];
  unsigned cnt;
  unsigned off;
  unsigned idx;
  Node_825A4198 *e;
  unsigned char c;
  char x;
  int j;
  unsigned off2;
  unsigned *src;
  void *r;
  has = has_(param_2, 0x2004, n);
  if (has) {
    a = (unsigned)get_(param_2, 0x2004, n);
    b = (unsigned)get_(param_2, 0x2005, n);
    if (param_3->count != 0 && a < b) {
      cnt = b - a;
      off = a << 2;
      do {
        idx = *(unsigned *)(off + (char *)param_3->tab);
        if (idx != 0xfffff) {
          e = (Node_825A4198 *)((char *)param_3->elems + idx * 0x60);
          if (*(int *)(e->f50 + 8) == 0) {
            c = e->f50[0xe8];
            x = (c == 5 || c == 4);
            if (!x) {
              fn_82CE6768(buf, e, param_3->fc + 0xf0);
              fn_82D8BC78(e->f50, buf);
              off2 = 0;
              for (j = 0; j < e->f44; j++) {
                src = (unsigned *)((char *)e->f40 + off2);
                off2 += 4;
                r = fn_82CE5410();
                if (param_4->size == (param_4->cap & 0x3fffffff)) {
                  fn_82CE63B0(*(void **)((char *)r + 0x10), param_4, 4);
                }
                param_4->data[param_4->size] = *src;
                param_4->size = param_4->size + 1;
              }
              if (idx_(param_5, e->f50, param_5->count) == -1) {
                fn_82D94918(param_5, e->f50);
              }
              for (j = 0; j < param_3->count; j++) {
                if (param_3->tab[j] == idx) {
                  param_3->tab[j] = 0xfffff;
                }
              }
              fn_825A4198(param_1, (Src_825A4198 *)e->f50, param_3, param_4, param_5);
            }
          }
        }
        cnt--;
        off += 4;
      } while (cnt != 0);
    }
  }
}
