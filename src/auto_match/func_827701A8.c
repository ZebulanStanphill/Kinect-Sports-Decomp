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

extern void fn_827700E8();
extern int fn_827B5330();
extern double fn_82F68918();
extern double fn_82F6B2A8();

/* WARNING: Inlined function: __savegprlr_21 */

longlong fn_827701A8(int param_1,int *param_2,uint param_3,uint param_4,longlong param_5)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  if (param_3 < param_4) {
    iVar4 = param_3 * 0x28;
    do {
      iVar7 = *param_2 + iVar4;
      if (*(int *)(iVar7 + 8) == -1) {
        dVar9 = fn_82F6B2A8((double)*(float *)(iVar7 + 0x18));
        dVar11 = (double)(float)dVar9;
        dVar9 = fn_82F68918((double)*(float *)(iVar7 + 0x10));
        dVar10 = fn_82F6B2A8((double)*(float *)(iVar7 + 0x1c));
        dVar12 = (double)(float)dVar10;
        dVar10 = fn_82F68918((double)*(float *)(iVar7 + 0x14));
        fn_827700E8((void *)(param_1 + 0x30),(int)(dVar11 - (double)(float)dVar9),
                    (int)(dVar12 - (double)(float)dVar10),param_3);
      }
      param_3 = param_3 + 1;
      iVar4 = iVar4 + 0x28;
    } while (param_3 < param_4);
  }
  fn_827B5330((void *)(param_1 + 0x30));
  uVar3 = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 100) != 0) {
    do {
      uVar6 = 0;
      piVar5 = (int *)(*(int *)((uVar3 >> 2 & 0x3ffffffc) + *(int *)(param_1 + 0x70)) +
                      (uVar3 & 0xf) * 8);
      if (piVar5[1] != 0) {
        do {
          puVar8 = (uint *)(*(int *)((*piVar5 + uVar6 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x60))
                           + (*piVar5 + uVar6 & 0xff) * 0xc);
          iVar4 = puVar8[2] * 0x28 + *param_2;
          dVar9 = fn_82F6B2A8((double)*(float *)(iVar4 + 0x18));
          dVar11 = (double)(float)dVar9;
          dVar9 = fn_82F68918((double)*(float *)(iVar4 + 0x10));
          dVar10 = fn_82F6B2A8((double)*(float *)(iVar4 + 0x1c));
          dVar12 = (double)(float)dVar10;
          dVar10 = fn_82F68918((double)*(float *)(iVar4 + 0x14));
          uVar6 = uVar6 + 1;
          *(float *)(iVar4 + 0x20) = (float)*puVar8 - *(float *)(iVar4 + 0x10);
          *(float *)(iVar4 + 0x24) = (float)puVar8[1] - *(float *)(iVar4 + 0x14);
          *(float *)(iVar4 + 0x10) = (float)*puVar8;
          *(float *)(iVar4 + 0x14) = (float)puVar8[1];
          *(float *)(iVar4 + 0x18) =
               (float)((ulonglong)*puVar8 +
                       ((longlong)(dVar11 - (double)(float)dVar9) & 0xffffffffU) & 0xffffffff);
          uVar1 = puVar8[1];
          *(uint *)(iVar4 + 0xc) = uVar3 + (int)param_5;
          *(float *)(iVar4 + 0x1c) =
               (float)((ulonglong)uVar1 + ((longlong)(dVar12 - (double)(float)dVar10) & 0xffffffffU)
                      & 0xffffffff);
        } while (uVar6 < (uint)piVar5[1]);
      }
      uVar2 = (ulonglong)*(uint *)(param_1 + 100);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  return uVar2 + param_5;
}
