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

extern unsigned int fn_82AF54E0();
extern unsigned char fn_82AF6268();
extern int fn_82AF8E30();
extern void fn_82AFA478();
extern int fn_82B006B0();
extern int fn_82B09BE0();
extern void fn_82B16698();

/* WARNING: Inlined function: __savegprlr_21 */

bool fn_82B0A2F8(ulonglong param_1,void *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  uchar uVar8;
  uint uVar5;
  uint uVar6;
  int iVar7;
  void *pvVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint auStack_90 [4];
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined1 auStack_70 [8];
  undefined8 uStack_68;
  
  *(uint *)((int)param_2 + 0x14) = *(uint *)((int)param_2 + 0x14) | 6;
  uVar11 = 0;
  uVar10 = *(uint *)((int)param_2 + 8) >> 7 & 0x7f;
  uVar12 = 0;
  uVar13 = 0;
  uVar5 = *(uint *)(((uint)param_2 & 0xfffffffe) + 0x24);
  while (pvVar4 = (void *)param_1, (uVar5 & 1) == 0) {
    uVar14 = ((ulonglong)uVar5 & 0xfffffffe) - 0x28;
    if (uVar14 == 0) break;
    iVar3 = (int)((ulonglong)uVar5 & 0xfffffffe);
    for (iVar7 = *(int *)(iVar3 + -0x24); pvVar9 = (void *)uVar14, iVar7 != 0;
        iVar7 = *(int *)(iVar7 + 8)) {
      iVar1 = *(int *)(iVar7 + 0x10);
      if (((iVar1 != 0) && (*(int *)(iVar1 + 0x1c) == param_3)) &&
         ((*(uint *)(iVar1 + 0x14) & 2) != 0)) {
        *(uint *)(iVar3 + -0x14) = *(uint *)(iVar3 + -0x14) | 2;
        goto LAB_82b0a46c;
      }
    }
    if ((*(uint *)(iVar3 + -0x20) >> 7 & 0x7f) == uVar10) {
      if ((*(uint *)(iVar3 + -0x20) >> 0x1a & 1) != 0) {
        fn_82B16698(param_1,uVar14,(ulonglong)*(uint *)((int)pvVar4 + 0x294));
      }
      uVar8 = fn_82AF6268(pvVar4,pvVar9);
      if ((uVar8 == '\0') && (uVar5 = fn_82AF8E30(param_1,param_2,uVar14,auStack_80), uVar5 < 5)) {
        uVar6 = fn_82AF54E0(pvVar4,param_2,(uint)pvVar9);
        if (((uVar13 <= uVar6) && ((uVar6 != uVar13 || (uVar12 < uVar5)))) &&
           (iVar7 = fn_82B09BE0(pvVar4,param_2,pvVar9,auStack_90,auStack_80), iVar7 == 0)) {
          if (*(uint *)((int)pvVar4 + 0x298) < auStack_90[0]) {
            fn_82AFA478(pvVar4,param_2,auStack_90[0]);
          }
          else {
            uStack_68 = uStack_78;
            uVar11 = uVar14;
            uVar13 = uVar6;
            uVar12 = uVar5;
          }
        }
      }
    }
LAB_82b0a46c:
    uVar5 = *(uint *)((int)pvVar9 + 0x24);
  }
  piVar2 = *(int **)(((uint)param_2 & 0xfffffffe) + 0x28);
  do {
    uVar14 = ZEXT48(piVar2);
    if ((((uint)piVar2 & 1) != 0) || (uVar14 == 0)) {
      for (uVar5 = *(uint *)(param_3 + 0x1c); ((uVar5 & 1) == 0 && (uVar5 != 0));
          uVar5 = *(uint *)((uVar5 & 0xfffffffe) + 0x28)) {
        *(uint *)(uVar5 + 0x14) = *(uint *)(uVar5 + 0x14) & 0xfffffff9;
      }
      if ((uVar11 & 0xffffffff) != 0) {
        fn_82B006B0(param_1,param_2,uVar11,auStack_70);
      }
      return uVar11 != 0;
    }
    for (iVar7 = *piVar2; iVar7 != 0; iVar7 = *(int *)(iVar7 + 4)) {
      if ((*(int *)(*(int *)(iVar7 + 0xc) + 0x1c) == param_3) &&
         ((*(uint *)(*(int *)(iVar7 + 0xc) + 0x14) & 4) != 0)) {
        piVar2[5] = piVar2[5] | 4;
        goto LAB_82b0a5b8;
      }
    }
    if (((uint)piVar2[2] >> 7 & 0x7f) == uVar10) {
      if (((uint)piVar2[2] >> 0x1a & 1) != 0) {
        fn_82B16698(param_1,uVar14,(ulonglong)*(uint *)((int)pvVar4 + 0x294));
      }
      uVar8 = fn_82AF6268(pvVar4,piVar2);
      if ((uVar8 == '\0') && (uVar5 = fn_82AF8E30(param_1,param_2,uVar14,auStack_80), uVar5 < 5)) {
        uVar6 = fn_82AF54E0(pvVar4,param_2,(uint)piVar2);
        if ((uVar13 <= uVar6) &&
           (((uVar6 != uVar13 || (uVar12 < uVar5)) &&
            (iVar7 = fn_82B09BE0(pvVar4,param_2,piVar2,auStack_90,auStack_80), iVar7 == 0)))) {
          if (*(uint *)((int)pvVar4 + 0x298) < auStack_90[0]) {
            fn_82AFA478(pvVar4,param_2,auStack_90[0]);
          }
          else {
            uStack_68 = uStack_78;
            uVar11 = uVar14;
            uVar13 = uVar6;
            uVar12 = uVar5;
          }
        }
      }
    }
LAB_82b0a5b8:
    piVar2 = *(int **)(((uint)piVar2 & 0xfffffffe) + 0x28);
  } while( true );
}
