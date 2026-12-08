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

/* WARNING: Inlined function: __savegprlr_23 */

void fn_823E88F0(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint *puVar11;
  undefined1 auStack_d0 [128];
  
  iVar1 = *param_1;
  iVar5 = (uint)(iVar1 == 0) * 4;
  piVar2 = *(int **)(*param_2 + iVar1 * 4);
  piVar3 = *(int **)(iVar5 + *param_2);
  fn_822AF138(*(void **)(iVar1 * 4 + *param_3),0xb);
  iVar6 = fn_823D2A18(param_1[1]);
  fn_82526C70(auStack_d0,0x80,0xffffffff821b6ba4,iVar6);
  fn_822ACB68(*(void **)(*(int *)(piVar2[4] * 4 + *piVar2) + 0x48),auStack_d0);
  uVar10 = 0;
  pvVar4 = *(void **)(piVar2[4] * 4 + *piVar2);
  if (*(int *)((int)pvVar4 + 8) != 0) {
    puVar11 = (uint *)(iVar1 * 0x150 + param_4 + 0x20);
    do {
      uVar7 = fn_822ABA88(pvVar4,uVar10);
      *puVar11 = uVar10;
      if (*(int *)(uVar7 + 0x1ec) == 0) {
        puVar8 = (uint *)(param_1 + 5);
        puVar9 = (uint *)(param_1 + 2);
        if (puVar9 != puVar8) {
          do {
            if (*puVar9 == uVar10) break;
            puVar9 = puVar9 + 1;
          } while (puVar9 != puVar8);
          iVar6 = 2;
          if (puVar9 != puVar8) goto LAB_823e89fc;
        }
        iVar6 = 0x16;
      }
      else {
        iVar6 = 0x12;
      }
LAB_823e89fc:
      fn_822AF138(*(void **)(uVar7 + 0x110),iVar6);
      uVar10 = uVar10 + 1;
      puVar11 = puVar11 + 0xc;
      pvVar4 = *(void **)(piVar2[4] * 4 + *piVar2);
    } while (uVar10 < *(uint *)((int)pvVar4 + 8));
  }
  fn_822AF138(*(void **)(iVar5 + *param_3),0xc);
  uVar10 = 0;
  pvVar4 = *(void **)(piVar3[4] * 4 + *piVar3);
  if (*(int *)((int)pvVar4 + 8) != 0) {
    do {
      uVar7 = fn_822ABA88(pvVar4,uVar10);
      *(uint *)(((uint)(iVar1 == 0) * 7 + uVar10) * 0x30 + param_4 + 0x20) = uVar10;
      fn_822AF138(*(void **)(uVar7 + 0x110),
                  (-(uint)(*(int *)(uVar7 + 0x1ec) != 0) & 0xfffffffe) + 10);
      uVar10 = uVar10 + 1;
      pvVar4 = *(void **)(piVar3[4] * 4 + *piVar3);
    } while (uVar10 < *(uint *)((int)pvVar4 + 8));
  }
  return;
}
