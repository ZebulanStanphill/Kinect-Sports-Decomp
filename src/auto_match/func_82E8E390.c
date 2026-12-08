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
extern int fn_82E83E90(int, int);
extern int fn_82E89640(void *, int);
extern int fn_82E8D780(void);
extern int fn_82F02A98(void *, int);
extern int fn_82F03028(void *);
extern int fn_82F03248(void *);
extern int fn_82F03E00(void *);
extern int fn_82F07248(void *);
extern int fn_82F0F9A0(void *, int);
extern int fn_82F1DDA0(void *, int);
extern unsigned int fn_82F65350(void);
extern void *memset(void *, int, unsigned int);

#define I(o) (*(int *)((char *)p + (o)))
#define U(o) (*(unsigned int *)((char *)p + (o)))
#define AT(x) (*(int *)(x))

void fn_82E8E390(void *p)
{
  int iVar1;
  int iVar4;
  int iVar6;
  unsigned int i;
  unsigned int j;
  int off;
  int flag;
  int c;
  int a;
  int b;
  int lVar10;
  unsigned int uVar6;
  unsigned int idx;
  int iVar2;
  int iVar3;

  c = fn_82E8D780();
  fn_82E83E90(c, *(int *)(c + 0x2a0));
  flag = 1;
  if (I(0x62c) == 0 || I(0x588) <= 6) {
    flag = 0;
  }
  I(0x630) = flag;
  fn_82F1DDA0(p, I(0x588));
  if (I(0xa0c) != 0 && I(0x978) != 0) {
    fn_82F07248(p);
  }
  if (I(0x7b38) != 0) {
    if (I(0x6de4) == 0) {
      I(0xa48) = 0;
    } else {
      I(0xa4c) = 0;
    }
  } else {
    I(0xa44) = 0;
  }
  if (I(0x1a74) != 0 && I(0x64c) != 0) {
    i = fn_82F65350();
    I(0x1c2c) = 0;
    U(0x10) = i & 3;
    fn_82F03028(p);
    fn_82F02A98(p, I(0x10));
    fn_82F03248(p);
    fn_82F03E00(p);
  }
  if (I(0x6d54) != 0 && I(0x7b38) == 0) {
    if (I(0x924) == 7) {
      I(0x924) = 2;
    }
    if (I(0x924) == 0 || I(0x924) == 2) {
      off = 0;
      for (i = 0; i < U(0x2d8); i++) {
        AT(off + I(0x1e54) + 0x54) = 3;
        AT(off + I(0x1e54) + 0x7c) = 0;
        off += 0x114;
      }
    } else {
      off = 0;
      for (i = 0; i < U(0x2d8); i++) {
        AT(off + I(0x1e54) + 0x54) = 3;
        AT(off + I(0x1e54) + 0x7c) = 1;
        off += 0x114;
      }
    }
  }
  fn_82F0F9A0(p, 1);
  fn_82E89640(p, I(0x2a0));
  if (I(0x6f90) != 0) {
    I(0x6f94) = (int)(*(double *)(I(0x75fc) + I(0x588) * 8 - 8) * (double)I(0x75f8) / (double)U(0x2d8));
  }
  if (I(4) >= 6 && I(0x84c) > 0 && I(0xaf0) != 4) {
    if (I(0x7b38) != 0) {
      a = I(0x1ea8);
    } else {
      a = I(0x990);
    }
    if (I(0x7b38) != 0) {
      b = I(0x1eac);
    } else {
      b = I(0x994);
    }
    lVar10 = 0;
    if (I(0x7b38) != 0 && I(0x6de4) == 1) {
      lVar10 = (I(0x2d4) * I(0x2d0)) << 2;
    }
    for (i = 0; i < U(0x2d4); i++) {
      for (j = 0; j < U(0x2d0); j++) {
        uVar6 = (I(0x2d0) * i) * 2 + j;
        uVar6 = uVar6 * 2 + lVar10;
        iVar2 = uVar6 * 2;
        iVar3 = (I(0x2d0) * 2 + uVar6) * 2;
        *(short *)(iVar2 + a) = 0x4000;
        *(short *)(iVar2 + a + 2) = 0x4000;
        *(short *)(iVar3 + a) = 0x4000;
        *(short *)(iVar3 + a + 2) = 0x4000;
        *(short *)(iVar2 + b) = 0x4000;
        *(short *)(iVar2 + b + 2) = 0x4000;
        *(short *)(iVar3 + b) = 0x4000;
        *(short *)(iVar3 + b + 2) = 0x4000;
      }
    }
  }
  if (I(0x84c) > 0 && I(0xaf0) != 4) {
    for (i = 0; i < U(0x2d4); i++) {
      for (j = 0; j < U(0x2d0); j++) {
        idx = I(0x2d0) * i + j;
        AT(idx * 0x114 + I(0x1e6c) + 0x54) = 3;
      }
    }
  }
  if (I(0x5c8) != 0) {
    memset((void *)I(0x5dc), 0xff, (I(0x2d0) * I(0x2d4)) * 2);
    memset((void *)I(0x5e0), 0xff, (I(0x2d0) * I(0x2d4)) * 2);
    memset((void *)I(0x5e4), 0xff, (I(0x2d0) * I(0x2d4)) * 2);
  }
}
