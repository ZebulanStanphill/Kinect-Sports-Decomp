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
extern int fn_82B80200();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82B81338(void *param_1,ulonglong param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  
  uVar2 = fn_82B80200(param_1);
  if ((uVar2 & 0xff) == 0) {
    uVar7 = 0;
    if ((param_2 & 0xffffffff) != 0) {
      uVar2 = 0;
      uVar10 = param_2;
      do {
        uVar3 = uVar2 & 0x3f;
        uVar2 = uVar2 + 2;
        uVar7 = (uint)(1 << (param_3 >> uVar3 & 3)) | uVar7;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    uVar2 = *(uint *)((int)param_1 + 8);
    uVar4 = (ulonglong)(uVar2 >> 1) & 0xf;
    uVar10 = (((ulonglong)(uVar2 >> 0xe) & 7) -
             (((0x8da691691448U >> (uVar7 & 0x7f)) >> (uVar7 & 0x7f)) >> (uVar7 & 0x7f) & 7)) +
             param_2;
    lVar5 = (param_2 & 0x7fffffff) << 1;
    for (uVar7 = uVar4 - uVar7; (uVar7 & 0xffffffff) != 0; uVar7 = uVar7 - (uVar7 & ~(uVar7 - 1))) {
      param_3 = param_3 & ~(3 << ((uint)lVar5 & 0x3f)) |
                0x1f - (int)LZCOUNT((uint)uVar7 & ~((uint)uVar7 - 1)) << ((uint)lVar5 & 0x3f);
      lVar5 = lVar5 + 2;
    }
    uVar3 = 0;
    for (; uVar8 = 0, (uVar4 & 0xffffffff) != 0; uVar4 = uVar4 - (uVar4 & ~(uVar4 - 1))) {
      uVar7 = 0x1f - LZCOUNT((uint)uVar4 & ~((uint)uVar4 - 1));
      if ((uVar10 & 0xffffffff) != 0) {
        uVar9 = 0;
        do {
          if ((uint)uVar7 == (param_3 >> (uVar9 & 0x3f) & 3)) {
            uVar9 = (uint)((uVar7 & 0xffffffff) << 1);
            uVar3 = uVar3 & ~(3 << (uVar9 & 0x3e)) | uVar8 << (uVar9 & 0x3e);
            break;
          }
          uVar8 = uVar8 + 1;
          uVar9 = uVar9 + 2;
        } while ((ulonglong)uVar8 < (uVar10 & 0xffffffff));
      }
    }
    *(uint *)((int)param_1 + 8) =
         (uint)((uVar10 & 0xffffffff) << 0xe) & 0x1c000 | uVar2 & 0xfffe3fff;
    puVar6 = (undefined4 *)((int)param_1 + 0x28);
    for (; uVar8 < (*(uint *)((int)param_1 + 8) >> 0x13 & 7); uVar8 = uVar8 + 1) {
      puVar6 = puVar6 + 1;
      uVar2 = *(uint *)*puVar6;
      uVar9 = (uVar2 & 0xf1ffffff) >> 5 & 0xff;
      *(uint *)*puVar6 =
           ((((uVar9 >> (param_3 >> 5 & 6) & 3) << 2 | uVar9 >> (param_3 >> 3 & 6) & 3) << 2 |
            uVar9 >> (param_3 >> 1 & 6) & 3) << 2 | uVar9 >> ((param_3 & 3) << 1) & 3) << 5 |
           uVar2 & 0xf1ffe01f | (uint)((uVar10 & 7) << 0x19);
    }
    for (puVar1 = *(uint **)((int)param_1 + 4); puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[2]) {
      if ((puVar1[4] != 0) && (uVar2 = *puVar1, (uVar2 & 0xe000000) != 0)) {
        *puVar1 = ((((uVar3 >> (uVar2 >> 10 & 6) & 3) << 2 | uVar3 >> (uVar2 >> 8 & 6) & 3) << 2 |
                   uVar3 >> (uVar2 >> 6 & 6) & 3) << 2 | uVar3 >> (uVar2 >> 4 & 6) & 3) << 5 |
                  uVar2 & 0xffffe01f;
      }
    }
  }
  else {
    *(uint *)((int)param_1 + 8) =
         (uint)((param_2 & 0xffffffff) << 0xe) & 0x1c000 | *(uint *)((int)param_1 + 8) & 0xfffe3fff;
  }
  return;
}
