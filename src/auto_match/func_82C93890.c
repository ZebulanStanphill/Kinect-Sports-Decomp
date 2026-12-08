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
typedef struct Obj_82C93890 {
  char pad0[0x88];
  int w88;
  char pad1[0xcc - 0x8c];
  int stride;
  char pad2[0x108 - 0xd0];
  int f108;
  char pad3[0x1cc - 0x10c];
  int f1cc;
  char pad4[0x6f0 - 0x1d0];
  short *tabx;
  short *taby;
  char pad5[0xc70 - 0x6f8];
  void (*cb)(unsigned char *, unsigned char *, unsigned, int, int);
  char pad6[0xee4 - 0xc74];
  int base;
  char pad7[0x3cb0 - 0xee8];
  int mode;
} Obj_82C93890;
extern void fn_82CB9388(Obj_82C93890 *, int *, int *, int, int);
extern void fn_82CB9450(Obj_82C93890 *, int *, int *, int, int);
extern void fn_82CBA440(Obj_82C93890 *, int, int, unsigned char *, int, int, int, int);

void fn_82C93890(Obj_82C93890 *s, unsigned char *dst, unsigned p3, int px, int py)
{
  int f1cc = s->f1cc;
  int idx = (s->w88 * py * 2 + px) * 2;
  if (*(unsigned short *)((char *)s->tabx + idx) == 0x4000) {
    int i = 0;
    do {
      int j = 8;
      unsigned char *p = dst + s->stride * i - 1;
      do {
        p++;
        *p = 0x80;
        j--;
      } while (j != 0);
      i++;
    } while (i < 8);
  } else {
    int vx = *(short *)((char *)s->tabx + idx);
    int vy = *(short *)((char *)s->taby + idx);
    if (s->mode == 7) {
      fn_82CB9450(s, &vx, &vy, px >> 1, py >> 1);
    } else {
      fn_82CB9388(s, &vx, &vy, px >> 1, py >> 1);
    }
    fn_82CBA440(s, ((vy >> 2) + py * 8) * s->stride + s->base + (vx >> 2) + px * 8, s->stride, dst, s->stride, vx & 3, vy & 3, f1cc);
  }
  if (p3 != 0) {
    s->cb(dst, dst, p3, s->stride, s->f108);
  }
}
