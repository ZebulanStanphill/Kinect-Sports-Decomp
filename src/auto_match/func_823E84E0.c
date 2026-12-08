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

extern unsigned int fn_822ABA88();
extern int fn_822ACB68();
extern void fn_822AF138();
extern int fn_823D2A18();
extern int fn_82526C70();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_823E84E0(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  undefined1 auStack_e0 [128];
  
  iVar1 = *param_1;
  iVar6 = (uint)(iVar1 == 0) * 4;
  piVar13 = *(int **)(*param_2 + iVar1 * 4);
  piVar2 = *(int **)(iVar6 + *param_2);
  fn_822AF138(*(void **)(iVar1 * 4 + *param_3),0xb);
  iVar4 = fn_823D2A18(param_1[0xe]);
  fn_82526C70(auStack_e0,0x80,0xffffffff821b6ba4,iVar4);
  fn_822ACB68(*(void **)(*(int *)(piVar13[4] * 4 + *piVar13) + 0x48),auStack_e0);
  uVar11 = 0;
  pvVar3 = *(void **)(piVar13[4] * 4 + *piVar13);
  if (*(int *)((int)pvVar3 + 8) != 0) {
    piVar10 = param_1 + 0xf;
    piVar12 = (int *)(iVar1 * 0x150 + param_4 + 0x20);
    do {
      uVar5 = fn_822ABA88(pvVar3,uVar11);
      iVar4 = *piVar10;
      *piVar12 = iVar4;
      if (param_1[1] == uVar11) {
        iVar4 = (-(uint)(*(char *)((int)param_1 + 0x15) != '\0') & 2) + 0x12;
      }
      else {
        piVar8 = param_1 + 5;
        piVar9 = param_1 + 2;
        if (piVar9 != piVar8) {
          do {
            if (*piVar9 == iVar4) break;
            piVar9 = piVar9 + 1;
          } while (piVar9 != piVar8);
          if (piVar9 != piVar8) {
            iVar4 = 2;
            goto LAB_823e8620;
          }
        }
        iVar4 = (-(uint)(*(int *)(uVar5 + 0x1ec) != 0) & 0xfffffff2) + 0x16;
      }
LAB_823e8620:
      fn_822AF138(*(void **)(uVar5 + 0x110),iVar4);
      uVar11 = uVar11 + 1;
      piVar12 = piVar12 + 0xc;
      piVar10 = piVar10 + 1;
      pvVar3 = *(void **)(piVar13[4] * 4 + *piVar13);
    } while (uVar11 < *(uint *)((int)pvVar3 + 8));
  }
  fn_822AF138(*(void **)(iVar6 + *param_3),0xc);
  iVar6 = fn_823D2A18(param_1[0x16]);
  fn_82526C70(auStack_e0,0x80,0xffffffff821b6ba4,iVar6);
  fn_822ACB68(*(void **)(*(int *)(piVar2[4] * 4 + *piVar2) + 0x48),auStack_e0);
  iVar6 = -1;
  if (param_1[0xc] != -1) {
    iVar6 = param_1[param_1[0xc] + 0xf];
  }
  uVar11 = 0;
  pvVar3 = *(void **)(piVar2[4] * 4 + *piVar2);
  if (*(int *)((int)pvVar3 + 8) != 0) {
    piVar13 = param_1 + 0x17;
    do {
      uVar5 = fn_822ABA88(pvVar3,uVar11);
      iVar4 = *piVar13;
      iVar7 = 0;
      *(int *)(((uint)(iVar1 == 0) * 7 + uVar11) * 0x30 + param_4 + 0x20) = iVar4;
      if (*(int *)(uVar5 + 0x1ec) == 0) {
        if (iVar4 == iVar6) {
          iVar4 = param_1[0xd];
          if (iVar4 == 1) {
            iVar7 = 3;
          }
          else if (iVar4 == 2) {
            iVar7 = 0x15;
          }
          else if (iVar4 == 3) {
            iVar7 = 0x13;
          }
          else if (iVar4 == 4) {
            iVar7 = 0x1f;
          }
        }
        else {
          iVar7 = 10;
        }
      }
      else {
        iVar7 = 8;
      }
      fn_822AF138(*(void **)(uVar5 + 0x110),iVar7);
      uVar11 = uVar11 + 1;
      piVar13 = piVar13 + 1;
      pvVar3 = *(void **)(piVar2[4] * 4 + *piVar2);
    } while (uVar11 < *(uint *)((int)pvVar3 + 8));
  }
  return;
}
