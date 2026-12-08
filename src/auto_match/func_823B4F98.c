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

extern unsigned int DAT_831d2d4c;
extern unsigned int DAT_831d2d58;
extern void fn_822315A0();
extern void fn_82250928();
extern int fn_823B53B0();
extern int fn_823B5688();
extern int fn_823B5D10();
extern void fn_823B7228();
extern int fn_823B7A60();
extern int fn_823B8B00();
extern unsigned char fn_8288B760();
extern unsigned char fn_828ACCE8();
extern unsigned int lbl_831D2D48;

/* WARNING: Inlined function: __savegprlr_23 */

void fn_823B4F98(undefined8 param_1,int *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  uint uVar3;
  uchar uVar6;
  int *piVar4;
  int iVar5;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int *piVar13;
  undefined8 *puVar15;
  uint uVar16;
  longlong lVar14;
  undefined8 *puVar17;
  undefined4 *puVar18;
  int iVar19;
  int aiStack_a0 [2];
  int iStack_98;
  uint uStack_94;
  undefined8 uStack_90;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  undefined1 auStack_70 [32];
  
  iVar5 = param_2[0x2b];
  if (iVar5 != param_2[0x2c]) {
    do {
      fn_823B7A60(param_2,iVar5,iVar5 + 8);
      puVar1 = (undefined8 *)param_2[0x2c];
      if ((undefined8 *)(iVar5 + 0x10) != puVar1) {
        puVar18 = (undefined4 *)(iVar5 + 0xc);
        puVar17 = (undefined8 *)(iVar5 + 0x10);
        do {
          puVar15 = (undefined8 *)(puVar18 + 3);
          uVar9 = 0;
          uVar11 = 0;
          *(undefined8 *)(puVar18 + -3) = *puVar17;
          if (&uStack_90 != puVar15) {
            uVar11 = puVar18[4];
            puVar18[4] = 0;
            uVar9 = *(undefined4 *)puVar15;
            *(undefined4 *)puVar15 = 0;
          }
          pvVar2 = (void *)*puVar18;
          *puVar18 = uVar11;
          puVar18[-1] = uVar9;
          if (pvVar2 != (void *)0x0) {
            fn_822315A0(pvVar2);
          }
          puVar17 = puVar17 + 2;
          puVar18 = puVar18 + 4;
        } while (puVar17 != puVar1);
      }
      iVar12 = param_2[0x2c];
      iVar19 = iVar12 + -0x10;
      if (iVar12 + -0x10 != iVar12) {
        puVar18 = (undefined4 *)(iVar12 + -4);
        do {
          if ((void *)*puVar18 != (void *)0x0) {
            fn_822315A0((void *)*puVar18);
          }
          iVar19 = iVar19 + 0x10;
          puVar18 = puVar18 + 4;
        } while (iVar19 != iVar12);
      }
      param_2[0x2c] = param_2[0x2c] + -0x10;
    } while (iVar5 != param_2[0x2c]);
  }
  if (((*param_2 != 0) && (uVar6 = fn_828ACCE8(*param_2), uVar6 != '\0')) &&
     (*(int *)(*param_2 + 0x308) != 0)) {
    fn_823B53B0(param_2);
    fn_823B7228(param_2);
    if ((param_2[3] == 0) || (uVar6 = fn_8288B760(param_2[3] + -0x68), uVar6 == '\0')) {
      if ((param_2[3] != 0) &&
         ((uVar6 = fn_8288B760(param_2[3] + -0x68), uVar6 == '\0' && (param_2[0x14] == 0)))) {
        piVar4 = (int *)(param_2[3] + -0x68);
        if (param_2[3] == 0) {
          piVar4 = (int *)0x0;
        }
        iVar5 = (**(code **)(*piVar4 + 8))();
        cVar7 = (**(code **)(*(int *)(iVar5 + 0x144) + 0x3c))();
        if (cVar7 == '\0') {
          fn_823B5D10(param_1,param_2);
        }
      }
    }
    else if (param_2[4] != 0) {
      fn_823B5688(param_1,param_2);
    }
  }
  (*((unsigned int *)(&(uStack_90)) + 1)) = (uint)(longlong)((float)(longlong)(int)lbl_831D2D48 * DAT_831d2d4c);
  iVar5 = DAT_831d2d58;
  if ((*((unsigned int *)(&(uStack_90)) + 1)) <= (uint)param_2[0x1f]) {
    while ((iVar5 != 0 && (iVar5 = iVar5 + -1, param_2[0x1f] != 0))) {
      uVar3 = param_2[0x1e];
      iVar12 = 0;
      if ((int *)param_2[0x1b] != (int *)0x0) {
        iVar12 = *(int *)param_2[0x1b];
      }
      uVar8 = uVar3 >> 1;
      if (*(uint *)(iVar12 + 8) <= uVar8) {
        uVar8 = uVar8 - *(uint *)(iVar12 + 8);
      }
      aiStack_a0[0] = *(int *)param_2[0x18];
      iVar12 = *(int *)(uVar8 * 4 + *(int *)(iVar12 + 4));
      if ((int *)aiStack_a0[0] != (int *)param_2[0x18]) {
        do {
          piVar4 = *(int **)(aiStack_a0[0] + 0x18);
          uStack_94 = *(uint *)(aiStack_a0[0] + 0x24);
          uVar8 = *(int *)(aiStack_a0[0] + 0x28) + uStack_94;
          if (((piVar4 == (int *)0x0) || ((int *)*piVar4 == (int *)0x0)) ||
             (piVar13 = *(int **)*piVar4, piVar13 == (int *)0x0)) {
            iStack_98 = 0;
          }
          else {
            iStack_98 = *piVar13;
          }
          uStack_90 = CONCAT44(iStack_98,uStack_94);
          uVar10 = uStack_94;
          if (uStack_94 != uVar8) {
            do {
              uVar16 = uVar10;
              if (*(uint *)(iStack_98 + 8) <= uVar10) {
                uVar16 = uVar10 - *(uint *)(iStack_98 + 8);
              }
            } while ((**(longlong **)(uVar16 * 4 + *(int *)(iStack_98 + 4)) !=
                      *(longlong *)(iVar12 + (uVar3 & 1) * 8)) &&
                    (uVar10 = uVar10 + 1, uVar10 != uVar8));
          }
          piVar13 = (int *)0x0;
          if ((piVar4 != (int *)0x0) && ((undefined4 *)*piVar4 != (undefined4 *)0x0)) {
            piVar13 = *(int **)*piVar4;
          }
          if (uVar10 != uVar8) {
            uStack_80 = 0;
            uStack_7c = 0;
            if ((piVar13 != (int *)0x0) && ((undefined4 *)*piVar13 != (undefined4 *)0x0)) {
              uStack_80 = *(undefined4 *)*piVar13;
            }
            uStack_78 = uVar10;
            fn_823B8B00(auStack_70,aiStack_a0[0] + 0x18,&uStack_80);
          }
          fn_82250928(aiStack_a0);
        } while (aiStack_a0[0] != param_2[0x18]);
      }
      if ((ulonglong)(uint)param_2[0x1f] != 0) {
        iVar12 = param_2[0x1e];
        param_2[0x1e] = iVar12 + 1U;
        if ((uint)(param_2[0x1d] << 1) <= iVar12 + 1U) {
          param_2[0x1e] = 0;
        }
        lVar14 = (ulonglong)(uint)param_2[0x1f] - 1;
        param_2[0x1f] = (int)lVar14;
        if (lVar14 == 0) {
          param_2[0x1e] = 0;
        }
      }
    }
  }
  return;
}
