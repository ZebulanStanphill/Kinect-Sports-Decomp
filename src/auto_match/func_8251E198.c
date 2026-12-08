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

extern void fn_8251E5A0();
extern int fn_825339A0();
extern void fn_82552B50();
extern void fn_8257CB40();
extern void fn_8257E0B8();
extern void fn_82599808();
extern int fn_82A1EFC0();
extern int (*lbl_83265A20)();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8251E198(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar10;
  longlong lVar9;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  int iStack_44;
  
  iVar1 = *param_1;
  piVar8 = (int *)(iVar1 + 0x7fc);
  fn_82A1EFC0(&piStack_48,0,8);
  uStack_50 = 0x44;
  uStack_4c = 0x10;
  piStack_48 = param_2;
  iStack_44 = iVar1;
  if ((param_2[0x2c6] & 4U) == 0) {
    piVar2 = *(int **)(iVar1 + 0x314);
    for (piVar10 = *(int **)(iVar1 + 0x310); piVar10 < piVar2; piVar10 = piVar10 + 2) {
      piVar3 = (int *)*piVar10;
      if (piVar3 != param_2) {
        (**(code **)(*piVar3 + 0xc))(piVar3,&uStack_50);
      }
    }
  }
  fn_8257CB40((void *)(iVar1 + 0x78),(int)&uStack_50,'\x01');
  fn_8257E0B8(*(void **)(iVar1 + 0xb8),(int)&uStack_50);
  (**(code **)(*param_2 + 0xc))(param_2,&uStack_50);
  *(undefined1 *)((int)param_2 + 0xb25) = 5;
  if (*(char *)(param_2 + 0x2c9) != '\0') {
    piVar10 = param_2 + 0x28c;
    fn_825339A0(param_2);
    lVar9 = 9;
    do {
      fn_82552B50(piVar10,'\x01');
      lVar9 = lVar9 + -1;
      piVar10 = piVar10 + 6;
    } while (lVar9 != 0);
  }
  param_2[0x13] = 0;
  lVar9 = 6;
  do {
    piVar10 = (int *)*piVar8;
    iVar6 = 0;
    if (0 < *piVar10) {
      iVar7 = 0;
      do {
        iVar4 = *(int *)(iVar7 + piVar10[1]);
        if ((iVar4 != 0) && (*(int **)(iVar4 + 0x18c) == param_2)) {
          *(undefined4 *)(iVar4 + 0xc) = 0xbf800000;
          *(undefined4 *)(iVar4 + 0x18c) = 0;
        }
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 + 4;
      } while (iVar6 < *piVar10);
    }
    piVar8 = piVar8 + 1;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  if (lbl_83265A20 != (code *)0x0) {
    (*lbl_83265A20)(iVar1,param_2);
  }
  fn_82599808(param_2 + 0x10);
  puVar5 = (undefined4 *)param_1[1];
  while( true ) {
    if ((undefined4 *)param_1[2] <= puVar5) {
      return;
    }
    if ((int *)*puVar5 == param_2) break;
    puVar5 = puVar5 + 2;
  }
  fn_8251E5A0(param_1 + 1,(int)puVar5);
  return;
}
