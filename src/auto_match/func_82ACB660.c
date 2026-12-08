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

extern unsigned char fn_82ABE190();
extern int fn_82AD1A40();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82ACB660(undefined8 param_1,uint param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  bool bVar6;
  ulonglong uVar7;
  uchar uVar8;
  uint *puVar9;
  uint *puVar11;
  ulonglong uVar10;
  undefined4 *puVar12;
  uint uVar13;
  
  puVar11 = *(uint **)(param_2 + 4);
  for (puVar9 = puVar11; puVar9 != (uint *)0x0; puVar9 = (uint *)puVar9[2]) {
    if ((*puVar9 & 0xe000000) != 0) {
      bVar6 = true;
      if ((*puVar9 >> 0x1e & 1) != 0) goto LAB_82acb6a8;
      break;
    }
  }
  bVar6 = false;
LAB_82acb6a8:
  if (bVar6) {
    iVar1 = *(int *)(param_2 + 0x1c);
    for (; (puVar11 != (uint *)0x0 && ((*puVar11 & 0xe000000) == 0)); puVar11 = (uint *)puVar11[2])
    {
    }
    uVar7 = (ulonglong)(*puVar11 >> 0xc) & 0x1fe0 | (ulonglong)*(uint *)(param_2 + 8) & 0x1e;
    uVar13 = *(uint *)((param_2 & 0xfffffffe) + 0x24);
    while ((uVar13 & 1) == 0) {
      puVar5 = (undefined4 *)(uVar13 & 0xfffffffe);
      if (puVar5 + -10 == (undefined4 *)0x0) break;
      if ((puVar5[-8] & 0x3f80) != 0x3700) {
        puVar12 = puVar5;
        for (uVar13 = 0; puVar12 = puVar12 + 1, uVar13 < ((uint)puVar5[-8] >> 0x13 & 7);
            uVar13 = uVar13 + 1) {
          puVar11 = (uint *)*puVar12;
          uVar8 = fn_82ABE190(puVar11);
          if ((((uVar8 != '\0') && ((*(uint *)(puVar11[3] + 8) >> 0x17 & 1) != 0)) &&
              (uVar10 = (ulonglong)(*puVar11 >> 0xd) & 0xfff,
              ((uVar10 ^ uVar7 >> 1) & 0xfffffff0) == 0)) && ((uVar10 & uVar7 >> 1 & 0xf) != 0)) {
            fn_82AD1A40(param_2,puVar5 + -10,param_1);
          }
        }
      }
      uVar13 = puVar5[-1];
    }
    for (pvVar2 = *(void **)(param_2 + 4); pvVar2 != (void *)0x0;
        pvVar2 = *(void **)((int)pvVar2 + 8)) {
      uVar13 = *(uint *)((int)pvVar2 + 0x10);
      if ((((uVar13 != 0) && (uVar8 = fn_82ABE190(pvVar2), uVar8 != '\0')) &&
          (*(int *)(uVar13 + 0x1c) == iVar1)) &&
         ((uVar3 = *(uint *)(uVar13 + 8) >> 7 & 0x7f, uVar3 != 0x70 &&
          (uVar4 = uVar13, uVar3 != 0x6e)))) {
        while ((uVar4 = *(uint *)((uVar4 & 0xfffffffe) + 0x28), (uVar4 & 1) == 0 && (uVar4 != 0))) {
          uVar3 = *(uint *)(uVar4 + 8);
          if (((uVar3 >> 0x17 & 1) != 0) && ((uVar3 & 0x3f80) != 0x3700)) {
            puVar11 = *(uint **)(uVar4 + 4);
            for (puVar9 = puVar11; puVar9 != (uint *)0x0; puVar9 = (uint *)puVar9[2]) {
              if ((*puVar9 & 0xe000000) != 0) {
                bVar6 = true;
                if ((*puVar9 >> 0x1e & 1) != 0) goto LAB_82acb830;
                break;
              }
            }
            bVar6 = false;
LAB_82acb830:
            if (bVar6) {
              for (; (puVar11 != (uint *)0x0 && ((*puVar11 & 0xe000000) == 0));
                  puVar11 = (uint *)puVar11[2]) {
              }
              uVar10 = (ulonglong)(*puVar11 >> 0xc) & 0x1fe0 | (ulonglong)uVar3 & 0x1e;
              if ((((uVar10 ^ uVar7) >> 1 & 0xfffffff0) == 0) &&
                 (((uVar10 & uVar7) >> 1 & 0xf) != 0)) {
                fn_82AD1A40(uVar4,uVar13,param_1);
              }
            }
          }
        }
      }
    }
  }
  return;
}
