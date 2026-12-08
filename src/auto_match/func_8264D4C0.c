typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined8, ulonglong, qword;
typedef __int64 longlong;
typedef int code();
#define CONCAT44(h, l) ((unsigned __int64)(((unsigned __int64)(unsigned int)(h) << 32) | (unsigned int)(l)))
#define CONCAT22(h, l) ((unsigned int)(((unsigned int)(unsigned short)(h) << 16) | (unsigned short)(l)))
#define CONCAT11(h, l) ((unsigned short)(((unsigned short)(unsigned char)(h) << 8) | (unsigned char)(l)))
#define SUB84(x, n) ((unsigned int)((unsigned __int64)(x) >> ((n) * 8)))
#define SUB42(x, n) ((unsigned short)((unsigned int)(x) >> ((n) * 8)))
#define SUB41(x, n) ((unsigned char)((unsigned int)(x) >> ((n) * 8)))
#define ZEXT48(x) ((unsigned __int64)(unsigned int)(x))
#define SEXT48(x) ((__int64)(int)(x))
#define CARRY4(a, b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a, b) ((((int)(a) > 0 && (int)(b) > 0 && (int)((a) + (b)) < 0) || ((int)(a) < 0 && (int)(b) < 0 && (int)((a) + (b)) >= 0)))
#define SBORROW4(a, b) ((((int)(a) >= 0 && (int)(b) < 0 && (int)((a) - (b)) < 0) || ((int)(a) < 0 && (int)(b) >= 0 && (int)((a) - (b)) >= 0)))

extern int LZCOUNT();
extern int RtlEnterCriticalSection();
extern int RtlInitializeCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_8264D380();
extern void fn_8265C940();
extern void fn_8265C990();
extern unsigned int lbl_83275B50;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_26 */

longlong fn_8264D4C0(uint param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar9;
  longlong lVar8;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  char in_RESERVE;
  byte bVar15;
  
  uVar13 = (ulonglong)lbl_83275B50;
  if (uVar13 == 0) {
    uVar13 = 0x324;
    fn_8265C940(0x324,0x64800000);
    bVar15 = (uVar13 == 0) << 1;
    if (uVar13 == 0) {
      return 0;
    }
    RtlInitializeCriticalSection(uVar13);
    iVar1 = (int)uVar13;
    *(undefined4 *)(iVar1 + 0x1c) = 0x1800;
    *(undefined4 *)(iVar1 + 800) = 0x55555555;
    do {
      uVar9 = lbl_83275B50;
      if (lbl_83275B50 != 0) {
        if (in_RESERVE != '\0') {
          lbl_83275B50 = storeWordConditionalIndexed((ulonglong)lbl_83275B50,0,0xffffffff83275b50);
        }
        break;
      }
      if (in_RESERVE != '\0') {
        lbl_83275B50 = storeWordConditionalIndexed(uVar13,0,0xffffffff83275b50);
        bVar15 = 2;
      }
    } while (!(bool)(bVar15 >> 1 & 1));
    if (uVar9 != 0) {
      fn_8265C990(iVar1,0x64800000);
      uVar13 = (ulonglong)lbl_83275B50;
    }
  }
  RtlEnterCriticalSection(uVar13);
  pvVar2 = (void *)uVar13;
  lVar12 = -1;
  if (param_1 <= *(uint *)((int)pvVar2 + 0x1c)) {
    uVar7 = 0;
    lVar14 = 0;
    uVar3 = 0xffffffffffffffff;
    uVar4 = uVar13 + 800;
    while (uVar11 = ((uVar7 & 0xffffffff) >> 3 & 0x1ffffffc) + uVar13 + 0x20,
          (uVar11 & 0xffffffff) != (uVar4 & 0xffffffff)) {
      uVar9 = *(uint *)uVar11;
      lVar5 = LZCOUNT(0xffffffffU >> ((uint)uVar7 & 0x1f) & ~uVar9);
      if (lVar5 == 0x20) {
        do {
          uVar11 = uVar11 + 4;
          uVar9 = *(uint *)uVar11;
        } while (uVar9 == 0xffffffff);
        if ((uVar11 & 0xffffffff) == (uVar4 & 0xffffffff)) break;
        lVar5 = LZCOUNT(~uVar9);
      }
      lVar8 = LZCOUNT(0xffffffffU >> (int)lVar5 & uVar9);
      iVar1 = (int)uVar11;
      iVar6 = iVar1;
      if (lVar8 == 0x20) {
        uVar11 = uVar11 + 4;
        iVar10 = *(int *)(iVar1 + 4);
        while (iVar6 = (int)uVar11, iVar10 == 0) {
          uVar11 = uVar11 + 4;
          iVar10 = *(int *)uVar11;
        }
        if ((uVar11 & 0xffffffff) == (uVar4 & 0xffffffff)) {
          lVar8 = 0;
        }
        else {
          lVar8 = LZCOUNT(iVar10);
        }
      }
      iVar10 = (int)(uVar13 + 0x20);
      lVar5 = ((ulonglong)(uint)(iVar1 - iVar10 >> 2) & 0x7ffffff) * 0x20 + lVar5;
      uVar7 = (((ulonglong)(uint)(iVar6 - iVar10 >> 2) & 0x7ffffff) * 0x20 - lVar5) + lVar8;
      if (uVar7 == 0) break;
      if (((ulonglong)param_1 <= (uVar7 & 0xffffffff)) &&
         ((uVar7 & 0xffffffff) < (uVar3 & 0xffffffff))) {
        uVar3 = uVar7;
        lVar14 = lVar5;
      }
      uVar7 = lVar5 + uVar7;
    }
    if ((int)uVar3 != -1) {
      *(uint *)((int)pvVar2 + 0x1c) = *(uint *)((int)pvVar2 + 0x1c) - param_1;
      fn_8264D380(pvVar2,(uint)lVar14,(uint)lVar14 + param_1,1);
      lVar12 = lVar14;
    }
  }
  RtlLeaveCriticalSection(uVar13);
  lVar14 = -lVar12 + -1;
  *param_2 = (int)lVar12;
  return lVar14 + (-(ulonglong)(lVar14 == 0) - (-lVar12 + -2));
}
