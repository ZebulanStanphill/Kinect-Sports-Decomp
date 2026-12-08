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
extern int fn_82963400();

typedef struct N_82968BC8 {
  int pad0;
  unsigned int f4;
  char pad1[0xc];
  unsigned int f14;
  int f18;
  char pad2[0x14];
  unsigned int f30;
} N_82968BC8;

typedef struct O_82968BC8 {
  unsigned int w0;
  unsigned int w1;
  unsigned int *data;
  unsigned int cnt;
  unsigned int *list;
} O_82968BC8;

typedef struct Ctx_82968BC8 {
  char pad[0x14];
  N_82968BC8 **tab;
  O_82968BC8 **objs;
} Ctx_82968BC8;

int fn_82968BC8(int param_1,int param_2,Ctx_82968BC8 *param_3)

{
  O_82968BC8 *p1;
  O_82968BC8 *p2;
  N_82968BC8 *a;
  N_82968BC8 *b;
  unsigned int w;
  unsigned int m;
  unsigned int k;
  unsigned int i;
  unsigned int ii;
  unsigned int jj;
  unsigned int kk;
  unsigned int n1;
  unsigned int n2;
  unsigned int step;
  int mul;

  p1 = param_3->objs[param_1];
  p2 = param_3->objs[param_2];
  w = p1->w0;
  if (((p2->w0 ^ w) & 0xfff00000) != 0) {
    return 0;
  }
  m = w & 0xfffff;
  if (m >= (p2->w0 & 0xfffff)) {
    return 0;
  }
  k = w & 0xf0000000;
  if (k < 0x10000000 || k > 0x40000000) {
    return 0;
  }
  n1 = p1->cnt;
  i = 0;
  if (n1 != 0) {
    do {
      a = param_3->tab[p1->list[i]];
      b = param_3->tab[p2->list[i]];
      if (a->f4 != b->f4 || a->f14 != b->f14 || a->f18 != b->f18) {
        return 0;
      }
      i++;
    } while (i < n1);
  }
  step = p1->w1 / m;
  ii = 0;
  if (n1 != 0) {
    do {
      jj = 0;
      if (p2->cnt != 0) {
        do {
          kk = 0;
          if (step != 0) {
            do {
              if (param_3->tab[p1->data[p1->cnt * kk + ii]]->f30 !=
                  param_3->tab[p2->data[p2->cnt * kk + jj]]->f30) {
                break;
              }
              kk++;
            } while (kk < step);
          }
          if (kk == step) {
            break;
          }
          if (fn_82963400(p1) != 0) {
            kk = 0;
            if (step != 0) {
              mul = 1;
              do {
                if (param_3->tab[p1->data[mul * p1->cnt + ii]]->f30 !=
                    param_3->tab[p2->data[p2->cnt * kk + jj]]->f30) {
                  break;
                }
                kk++;
                mul--;
              } while (kk < step);
            }
          }
          if (kk == step) {
            break;
          }
          jj++;
        } while (jj < p2->cnt);
      }
      if (jj == p2->cnt) {
        return 0;
      }
      ii++;
    } while (ii < p1->cnt);
  }
  return 1;
}
