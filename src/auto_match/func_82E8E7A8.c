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
extern void fn_82E8CD90(void *, int);
extern void fn_82E8D0A8(void *, int);
extern void fn_82E8D3A8(void *);
extern void fn_82E8E390(void *);
extern void fn_82EFE7C0(void *);
extern void fn_82F04DC0(void *);
extern void fn_82F04E20(void *, int);
extern double fn_82F65E20(double);
extern int fn_82F6AB08(void);
extern unsigned int lbl_83248E5C;
extern double lbl_82002C40;
extern double lbl_82005710;

#define F_(T, o) (*(T *)((char *)p + (o)))

void fn_82E8E7A8(void *p, int mode, int a2, int a3, int ok,
                 int *out6, int *out7, int *out8, int a9)
{
  int *q;
  int *q2;
  int *piVar7;
  int cnt;
  unsigned int iVar4;
  int iVar5;
  unsigned int uVar1;
  double dVar8;

  F_(int, 0xaf0) = mode;
  F_(int, 0x2a0) = a2;
  F_(int, 0x2a4) = a2;
  F_(int, 0x618) = a9;
  F_(int, 0x590) = a3;
  F_(unsigned int, 0x1f78) = (ok == 0);
  if (F_(int, 0x8e0) != 0) {
    if (F_(int, 0x6d54) == 0 || F_(int, 0x7b38) == 0 || F_(int, 0x6de8) != 1) {
      F_(int, 0x8d8) = F_(int, 0x8dc);
    }
    else {
      F_(int, 0x8d8) = F_(int, 0x2d4) * 4 + F_(int, 0x8dc);
    }
  }
  if (mode == 0 || mode == 4) {
    fn_82E8E390(p);
  }
  else if (mode == 1) {
    fn_82E8CD90(p, ok);
  }
  else if (mode == 2) {
    fn_82E8D0A8(p, ok);
  }
  *out7 = F_(int, 0x1be4);
  if (F_(int, 0xaf0) != 0 && (F_(int, 0x1be8) = F_(int, 0x1be4), F_(int, 0x1be4) != 0) && ok != 0) {
    F_(int, 0xaf0) = F_(int, 0xaf0) == 2 ? 4 : 0;
    if (F_(int, 0x7b38) != 0) {
      fn_82F04E20(p, 1);
    }
    else if (F_(int, 0x8a0) != 0) {
      fn_82F04DC0(p);
    }
    fn_82E8D3A8(p);
    if (F_(int, 0x6d54) != 0 && F_(int, 0x7b38) != 0 && F_(int, 0x6de8) == 1) {
      F_(int, 0x8f0) = F_(int, 0x8f8);
      F_(int, 0x8e8) = F_(int, 0x8fc);
    }
    if (F_(int, 0x1dac) == 0 && F_(int, 0xaf0) == 0) {
      dVar8 = F_(double, 0x1f68);
      if (F_(int, 0x4f20) != 0) {
        if (F_(double, 0x2b0) < dVar8) {
          F_(double, 0x2b0) = dVar8;
          F_(int, 0x2a0) = F_(int, 0x1f5c);
          F_(int, 0x2a4) = F_(int, 0x1f5c);
          F_(int, 0x590) = F_(int, 0x1f60);
        }
      }
      else {
        F_(double, 0x2b0) = dVar8;
        F_(int, 0x2a0) = F_(int, 0x1f5c);
        F_(int, 0x2a4) = F_(int, 0x1f5c);
        F_(int, 0x590) = F_(int, 0x1f60);
        fn_82EFE7C0(p);
      }
    }
    fn_82E8E390(p);
  }
  *out6 = F_(int, 0xaf0);
  *out8 = ((0x27 - *(unsigned int *)(F_(int, 0x1ebc) + 0x10)) >> 3) + *(int *)(F_(int, 0x1ebc) + 4);
  if (F_(int, 0x6f98) != 0) {
    if (lbl_83248E5C == 0) {
      lbl_83248E5C = 0;
      lbl_83248E5C = fn_82F6AB08();
      lbl_83248E5C = lbl_83248E5C + 0x40;
    }
    F_(int, 0x75d0) = F_(int, 0x75cc) + F_(int, 0x75d0);
    F_(int, 0x75d8) = F_(int, 0x75d4) + F_(int, 0x75d8);
    F_(int, 0x75c8) = F_(int, 0x75c4) + F_(int, 0x75c8);
    F_(int, 0x75e0) = F_(int, 0x75dc) + F_(int, 0x75e0);
    if (F_(int, 0x75c4) != 0) {
      double c2 = lbl_82005710;
      double c1 = 2.0;
      double x;
      piVar7 = &F_(int, 0x7004);
      cnt = 0x49;
      do {
        x = (double)*piVar7 / (double)F_(int, 0x75c4);
        if (x != c2) {
          fn_82F65E20(x);
          fn_82F65E20(c1);
        }
        cnt--;
        piVar7++;
      } while (cnt != 0);
    }
    piVar7 = &F_(int, 0x72e0);
    cnt = 0xf;
    do {
      piVar7[1] = piVar7[1] + piVar7[-0xb7];
      piVar7[2] = piVar7[2] + piVar7[-0xb6];
      piVar7[3] = piVar7[3] + piVar7[-0xb5];
      piVar7[4] = piVar7[-0xb4] + piVar7[4];
      piVar7[5] = piVar7[-0xb3] + piVar7[5];
      piVar7 = piVar7 + 5;
      cnt--;
    } while (cnt != 0);
    iVar4 = *(unsigned int *)(F_(int, 0x1ebc) + 0x10);
    uVar1 = *(unsigned int *)(F_(int, 0x1ebc) + 4);
    if (iVar4 == 0x20) {
      iVar4 = uVar1 << 3;
    }
    else {
      iVar4 = ((uVar1 & 0xfffffffc) + 4) * 8 - iVar4;
    }
    iVar5 = F_(int, 0x6fcc) + F_(int, 0x6fd0) + F_(int, 0x6fd4) + F_(int, 0x6fdc);
    F_(int, 0x75f4) = F_(int, 0x75f4) + iVar4;
    F_(int, 0x6fc8) = iVar5;
    F_(int, 0x6fac) = F_(int, 0x6f9c) + F_(int, 0x6fac);
    F_(int, 0x6fb0) = F_(int, 0x6fa0) + F_(int, 0x6fb0);
    F_(int, 0x6fb4) = F_(int, 0x6fa4) + F_(int, 0x6fb4);
    F_(int, 0x6fb8) = F_(int, 0x6fa8) + F_(int, 0x6fb8);
    F_(int, 0x6fe4) = F_(int, 0x6fc0) + F_(int, 0x6fe4);
    F_(int, 0x6fe8) = F_(int, 0x6fc4) + F_(int, 0x6fe8);
    F_(int, 0x6fe0) = F_(int, 0x6fbc) + F_(int, 0x6fe0);
    F_(int, 0x6fec) = iVar5 + F_(int, 0x6fec);
    F_(int, 0x6ff0) = F_(int, 0x6fcc) + F_(int, 0x6ff0);
    F_(int, 0x6ff4) = F_(int, 0x6fd0) + F_(int, 0x6ff4);
    F_(int, 0x6ff8) = F_(int, 0x6fd4) + F_(int, 0x6ff8);
    F_(int, 0x7000) = F_(int, 0x6fdc) + F_(int, 0x7000);
    F_(int, 0x6ffc) = F_(int, 0x6fd8) + F_(int, 0x6ffc);
    F_(int, 0x75e8) = F_(int, 0x75e4) + F_(int, 0x75e8);
    F_(int, 0x75f0) = F_(int, 0x75ec) + F_(int, 0x75f0);
  }
}
