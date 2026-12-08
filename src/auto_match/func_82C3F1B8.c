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
extern void *memcpy(void *, const void *, unsigned int);

typedef struct Hist_82C3F1B8 {
  int n;
  int f4;
  int f8;
  char pad_c[0x1e - 0xc];
  short f1e;
  int idx;
  int *arr4;
  short *arr2;
  char pad_2c[4];
  short *sums;
} Hist_82C3F1B8;
typedef struct Cfg_82C3F1B8 {
  char pad[0x2d0];
  int hi;
  int lo;
} Cfg_82C3F1B8;

void fn_82C3F1B8(Cfg_82C3F1B8 *cfg, Hist_82C3F1B8 *h, int a, int b)
{
  short *sums = h->sums;
  short *arr2 = h->arr2;
  int *arr4 = h->arr4;
  int i;
  short *p;

  if (a - b > 0) {
    i = 0;
    if (0 < h->n) {
      p = sums - 1;
      do {
        short t = p[1];
        int k = h->idx + i;
        i++;
        p[1] = arr2[k] + t;
        p++;
      } while (i < h->n);
    }
  } else if (a - b < 0) {
    i = 0;
    if (0 < h->n) {
      p = sums - 1;
      do {
        short t = p[1];
        int k = h->idx + i;
        i++;
        p[1] = t - arr2[k];
        p++;
      } while (i < h->n);
    }
  }
  if (h->idx == 0) {
    memcpy(arr4 + h->n, arr4, h->n * 4);
    memcpy(arr2 + h->n, arr2, h->n * 2);
    h->idx = h->n - 1;
  } else {
    h->idx = h->idx - 1;
  }
  if (a > cfg->hi) {
    arr4[h->idx] = cfg->hi;
  } else if (a < cfg->lo) {
    arr4[h->idx] = cfg->lo;
  } else {
    arr4[h->idx] = a;
  }
  if (a > 0) {
    arr2[h->idx] = h->f1e;
  } else if (a < 0) {
    arr2[h->idx] = -h->f1e;
  } else {
    arr2[h->idx] = 0;
  }
  arr2[h->f8 + h->idx] = arr2[h->f8 + h->idx] >> 2;
  arr2[h->f4 + h->idx] = arr2[h->f4 + h->idx] >> 1;
}
