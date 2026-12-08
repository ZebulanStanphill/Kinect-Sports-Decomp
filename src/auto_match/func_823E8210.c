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
extern unsigned int fn_822ABA88();
extern int fn_822ACB68();
extern void fn_822AF138();
extern void fn_822C6880();
extern int fn_823D2A18();
extern int fn_82526C70();

/* WARNING: Inlined function: __savegprlr_19 */

void fn_823E8210(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  undefined1 in_stack_fffffea8 [16];
  undefined1 auStack_f0 [128];
  
  iVar1 = *param_1;
  iVar6 = (uint)(iVar1 == 0) * 4;
  piVar11 = *(int **)(*param_2 + iVar1 * 4);
  piVar2 = *(int **)(iVar6 + *param_2);
  fn_822AF138(*(void **)(iVar1 * 4 + *param_3),0xb);
  iVar4 = fn_823D2A18(param_1[8]);
  fn_82526C70(auStack_f0,0x80,0xffffffff821b6ba4,iVar4);
  fn_822ACB68(*(void **)(*(int *)(piVar11[4] * 4 + *piVar11) + 0x48),auStack_f0);
  uVar9 = 0;
  pvVar3 = *(void **)(piVar11[4] * 4 + *piVar11);
  if (*(int *)((int)pvVar3 + 8) != 0) {
    piVar10 = param_1 + 9;
    do {
      uVar5 = fn_822ABA88(pvVar3,uVar9);
      *(int *)((iVar1 * 7 + uVar9) * 0x30 + param_4 + 0x20) = *piVar10;
      if (param_1[1] == uVar9) {
        iVar4 = ((uint)LZCOUNT(param_1[2]) >> 5 ^ 1) + 0xe;
      }
      else {
        iVar4 = (-(uint)(*(int *)(uVar5 + 0x1ec) != 0) & 0xfffffff2) + 0x16;
      }
      fn_822AF138(*(void **)(uVar5 + 0x110),iVar4);
      if (iVar4 == 0xe) {
        fn_822C6880(*(void **)(*(int *)(uVar5 + 0x114) + 0x48),in_stack_fffffea8);
      }
      uVar9 = uVar9 + 1;
      piVar10 = piVar10 + 1;
      pvVar3 = *(void **)(piVar11[4] * 4 + *piVar11);
    } while (uVar9 < *(uint *)((int)pvVar3 + 8));
  }
  fn_822AF138(*(void **)(iVar6 + *param_3),0xc);
  iVar6 = fn_823D2A18(param_1[0x10]);
  fn_82526C70(auStack_f0,0x80,0xffffffff821b6ba4,iVar6);
  fn_822ACB68(*(void **)(*(int *)(piVar2[4] * 4 + *piVar2) + 0x48),auStack_f0);
  iVar6 = -1;
  if (param_1[4] != -1) {
    iVar6 = param_1[param_1[4] + 9];
  }
  iVar4 = -1;
  if (param_1[6] != -1) {
    iVar4 = param_1[param_1[6] + 9];
  }
  uVar9 = 0;
  pvVar3 = *(void **)(piVar2[4] * 4 + *piVar2);
  if (*(int *)((int)pvVar3 + 8) != 0) {
    piVar11 = param_1 + 0x11;
    do {
      uVar5 = fn_822ABA88(pvVar3,uVar9);
      iVar8 = *piVar11;
      iVar7 = 0;
      *(int *)(((uint)(iVar1 == 0) * 7 + uVar9) * 0x30 + param_4 + 0x20) = iVar8;
      if (*(int *)(uVar5 + 0x1ec) == 0) {
        if (iVar8 == iVar6) {
          iVar8 = param_1[5];
        }
        else {
          if (iVar8 != iVar4) {
            iVar7 = 10;
            goto LAB_823e84a8;
          }
          iVar8 = param_1[7];
        }
        if (iVar8 == 1) {
          iVar7 = 3;
        }
        else if (iVar8 == 2) {
          iVar7 = 0x15;
        }
        else if (iVar8 == 3) {
          iVar7 = 0x13;
        }
        else if (iVar8 == 4) {
          iVar7 = 0x1f;
        }
      }
      else {
        iVar7 = 8;
      }
LAB_823e84a8:
      fn_822AF138(*(void **)(uVar5 + 0x110),iVar7);
      uVar9 = uVar9 + 1;
      piVar11 = piVar11 + 1;
      pvVar3 = *(void **)(piVar2[4] * 4 + *piVar2);
    } while (uVar9 < *(uint *)((int)pvVar3 + 8));
  }
  return;
}
