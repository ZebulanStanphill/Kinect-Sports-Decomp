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

extern int fn_8280CD00();
extern unsigned int fn_8284E5C0();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_8284E638(void *param_1,undefined4 *param_2,ulonglong param_3,undefined4 param_4,
                longlong param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  
  iVar3 = (int)param_3;
  lVar6 = param_5;
  uVar1 = fn_8284E5C0(param_1,param_2,iVar3);
  memset(lVar6,0,uVar1);
  puVar4 = (undefined4 *)param_5;
  *puVar4 = param_1;
  puVar4[2] = (int)(param_5 + 0x40);
  iVar10 = 0;
  puVar4[1] = param_4;
  lVar6 = (ulonglong)*(uint *)((int)param_1 + 8) * 0xf0 + param_5 + 0x40;
  puVar4[3] = (int)lVar6;
  lVar6 = (ulonglong)*(uint *)((int)param_1 + 0x10) * 0x14 + lVar6;
  puVar4[10] = (int)lVar6;
  uVar9 = (param_3 & 0x3fffffff) * 4 + lVar6 + 0xf & 0xfffffff0;
  if (0 < *(int *)((int)param_1 + 8)) {
    iVar8 = 0;
    iVar5 = 0;
    dVar11 = 0.5;
    dVar12 = 1.0;
    do {
      *(int *)(iVar8 + puVar4[2] + 0x80) = iVar5 + *(int *)((int)param_1 + 0xc);
      *(float *)(iVar8 + puVar4[2] + 0xb8) =
           (float)(longlong)*(int *)(iVar5 + *(int *)((int)param_1 + 0xc) + 0x60);
      *(float *)(iVar8 + puVar4[2] + 0xb0) =
           (float)(longlong)*(int *)(iVar5 + *(int *)((int)param_1 + 0xc) + 0x48);
      *(float *)(iVar8 + puVar4[2] + 0xb4) =
           (float)(dVar12 / (double)*(float *)(iVar8 + puVar4[2] + 0xb0));
      if (*(int *)(iVar5 + *(int *)((int)param_1 + 0xc) + 0x58) != 0) {
        *(float *)(iVar8 + puVar4[2] + 0x8c) =
             (float)((double)*(float *)(iVar8 + puVar4[2] + 0xb4) * dVar11);
      }
      *(float *)(iVar8 + puVar4[2] + 0xa8) = (float)dVar12;
      *(undefined4 *)(iVar8 + puVar4[2] + 0xd4) =
           *(undefined4 *)(iVar5 + *(int *)((int)param_1 + 0xc) + 0x54);
      *(undefined4 *)(iVar8 + puVar4[2] + 0xd8) =
           *(undefined4 *)(iVar5 + *(int *)((int)param_1 + 0xc) + 0x4c);
      iVar7 = iVar8 + puVar4[2];
      *(float *)(iVar7 + 0x8c) =
           (float)(longlong)*(int *)(iVar5 + *(int *)((int)param_1 + 0xc) + 0x5c) *
           *(float *)(iVar7 + 0xb4) + *(float *)(iVar7 + 0x8c);
      *(undefined4 *)(iVar8 + puVar4[2] + 0xdc) =
           *(undefined4 *)(iVar5 + *(int *)((int)param_1 + 0xc) + 0x28);
      *(undefined4 *)(iVar8 + puVar4[2] + 0xe0) =
           *(undefined4 *)(iVar5 + *(int *)((int)param_1 + 0xc) + 0x2c);
      *(undefined4 *)(iVar8 + puVar4[2] + 0xe4) =
           *(undefined4 *)(iVar5 + *(int *)((int)param_1 + 0xc) + 0x3c);
      lVar6 = -0x7de69f30;
      if (0 < *(int *)(iVar5 + *(int *)((int)param_1 + 0xc) + 0x1c)) {
        lVar6 = (ulonglong)**(uint **)(iVar5 + *(int *)((int)param_1 + 0xc) + 0x18) +
                (ulonglong)(uint)puVar4[1];
      }
      memcpy(iVar8 + puVar4[2] + 0x40,lVar6,0x40);
      iVar2 = fn_8280CD00((void *)(iVar8 + puVar4[2] + 0x40));
      iVar10 = iVar10 + 1;
      iVar7 = iVar8 + puVar4[2];
      iVar5 = iVar5 + 100;
      iVar8 = iVar8 + 0xf0;
      *(int *)(iVar7 + 0xac) = iVar2;
    } while (iVar10 < *(int *)((int)param_1 + 8));
  }
  iVar10 = 0;
  if (0 < *(int *)((int)param_1 + 0x10)) {
    iVar8 = 0;
    iVar5 = 0;
    do {
      iVar10 = iVar10 + 1;
      *(int *)(iVar8 + puVar4[3]) = iVar5 + *(int *)((int)param_1 + 0x14);
      *(int *)(iVar8 + puVar4[3] + 4) = iVar5 + *(int *)((int)param_1 + 0x14) + 0x10;
      *(int *)(iVar8 + puVar4[3] + 8) = iVar5 + *(int *)((int)param_1 + 0x14) + 0x14;
      *(int *)(iVar8 + puVar4[3] + 0xc) = iVar5 + *(int *)((int)param_1 + 0x14) + 0x18;
      iVar2 = iVar5 + *(int *)((int)param_1 + 0x14);
      iVar5 = iVar5 + 0x20;
      iVar7 = iVar8 + puVar4[3];
      iVar8 = iVar8 + 0x14;
      *(int *)(iVar7 + 0x10) = iVar2 + 0x1c;
    } while (iVar10 < *(int *)((int)param_1 + 0x10));
  }
  puVar4[0xb] = iVar3;
  puVar4[0xc] = param_2;
  if (0 < iVar3) {
    iVar3 = 0;
    param_6 = param_6 - (int)param_2;
    do {
      if ((void *)*param_2 != (void *)0x0) {
        uVar1 = fn_8284E5C0((void *)*param_2,(void *)0x0,0);
        *(int *)(iVar3 + puVar4[10]) = (int)uVar9;
        uVar9 = (longlong)(int)uVar1 + uVar9;
        fn_8284E638(*param_2,0,0,*(undefined4 *)(param_6 + (int)param_2),
                    *(undefined4 *)(iVar3 + puVar4[10]),0);
      }
      param_3 = param_3 - 1;
      iVar3 = iVar3 + 4;
      param_2 = param_2 + 1;
    } while (param_3 != 0);
  }
  return;
}
