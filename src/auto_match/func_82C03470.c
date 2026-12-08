typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined3, uint3, int3, undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined5, undefined6, undefined7, undefined8, uint5, uint6, uint7, ulonglong, qword;
typedef __int64 longlong, int5, int6, int7;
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

extern unsigned int fn_823AAD90();
extern unsigned int fn_828D45F8();
extern int fn_82C0B820();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_16 */

undefined8 fn_82C03470(int *param_1,ulonglong param_2,uint *param_3,uint *param_4)

{
  bool bVar1;
  uint3 *puVar2;
  uint uVar4;
  uint uVar5;
  longlong *plVar6;
  int iVar7;
  ulonglong uVar3;
  uint uVar8;
  ulonglong uVar9;
  float *pfVar10;
  uint3 *puVar11;
  uint uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  longlong lStack_b8;
  
  uVar13 = 0;
  uVar4 = fn_828D45F8((int)(param_1 + 0x1f));
  uVar5 = fn_823AAD90((int)(param_1 + 0x1f));
  uVar5 = uVar5 >> 3;
  bVar1 = uVar5 == 3;
  if (bVar1) {
    uVar5 = 4;
  }
  uVar9 = (longlong)(int)uVar5 * (longlong)(int)uVar4;
  uVar15 = (ulonglong)*param_3 / (uVar9 & 0xffffffff);
  trapWord(6,uVar9,0);
  uVar14 = (param_2 & 0xffffffff) / (uVar9 & 0xffffffff);
  trapWord(6,uVar9,0);
  uVar9 = uVar14 - uVar15;
  dVar17 = 1.0;
  dVar18 = 1.1920930376163766e-07;
  do {
    if (param_1[0xa9] == 0) {
LAB_82c036b0:
      *param_4 = -(uint)(uVar9 < 0x10) & 1;
      return uVar13;
    }
    uVar9 = uVar14 - uVar15;
    if ((uVar9 & 0xffffffff) < 0x10) goto LAB_82c036b0;
    uVar8 = *param_3;
    plVar6 = (longlong *)(**(code **)(*(int *)param_1[0xc] + 0x50))();
    iVar7 = (**(code **)(*param_1 + 0x74))(param_1);
    iVar7 = iVar7 + (int)uVar15 * uVar5 * uVar4 + (int)plVar6;
    uVar3 = fn_82C0B820(param_1[0xa8],iVar7,0,param_2 - uVar8,uVar9);
    if ((uVar3 & 0xffffffff) == 0) {
      uVar13 = 0xffffffff80004005;
      goto LAB_82c036b0;
    }
    uVar8 = (**(code **)(*param_1 + 0x74))(param_1);
    if ((7 < uVar8) && ((uVar15 & 0xffffffff) == 0)) {
      *plVar6 = lStack_b8 / 10000;
    }
    uVar15 = uVar15 + uVar3;
    param_1[0xa9] = param_1[0xa9] - (int)uVar3;
    if (bVar1) {
      uVar12 = uVar4 * (int)uVar3;
      pfVar10 = (float *)(uVar12 * 4 + iVar7);
      puVar2 = (uint3 *)(uVar12 * 3 + iVar7);
      for (uVar8 = 0; puVar11 = (uint3 *)((int)puVar2 + -3), pfVar10 = pfVar10 + -1, uVar8 < uVar12;
          uVar8 = uVar8 + 1) {
        if ((*(byte *)puVar11 & 0x80) == 0) {
          dVar16 = (double)*puVar11 * dVar18;
        }
        else {
          dVar16 = (double)(((ulonglong)*(ushort *)puVar11 & 0x7fff) << 8 |
                           (ulonglong)*(byte *)((int)puVar2 + -1)) * dVar18 - dVar17;
        }
        *pfVar10 = (float)dVar16;
        puVar2 = puVar11;
      }
    }
    *param_3 = (int)uVar15 * uVar5 * uVar4;
  } while( true );
}
