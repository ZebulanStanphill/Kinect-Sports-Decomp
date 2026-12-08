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

extern int fn_8225F160();
extern int fn_822ACAD8();
extern void fn_822AF138();
extern int fn_823693A0();
extern void fn_8236BA88();
extern int fn_823C4850();
extern int fn_823E37D0();

/* WARNING: Inlined function: __savegprlr_26 */

extern unsigned int lbl_821AC494;

void fn_823C44A0(void *param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  fn_8236BA88(*(void **)**(undefined4 **)((int)param_1 + 8));
  fn_8236BA88(*(void **)(**(int **)((int)param_1 + 8) + 4));
  uVar1 = *(uint *)(*(int *)((int)param_1 + 0x4bc) + 0xc);
  uVar2 = *(uint *)(*(int *)((int)param_1 + 0x4bc) + 0x90);
  if (uVar2 < uVar1) {
    iVar7 = 0;
    iVar6 = 1;
  }
  else {
    if (uVar2 <= uVar1) {
      return;
    }
    iVar7 = 1;
    iVar6 = 0;
  }
  piVar3 = *(int **)(iVar7 * 4 + **(int **)((int)param_1 + 8));
  piVar4 = *(int **)(iVar6 * 4 + **(int **)((int)param_1 + 8));
  fn_822ACAD8(*(undefined4 *)(*(int *)(piVar3[4] * 4 + *piVar3) + 0x48),&lbl_821AC494,
              0xffffffff821b6034);
  fn_822ACAD8(*(undefined4 *)(*(int *)(piVar4[4] * 4 + *piVar4) + 0x48),&lbl_821AC494,
              0xffffffff821b6040);
  iVar5 = fn_8225F160();
  if (*(int *)(iVar5 + 8) == 0) {
    *(undefined4 *)((int)param_1 + 0x9ac) = 1;
  }
  fn_822AF138(*(void **)(iVar7 * 4 + *(int *)((int)param_1 + 0xc)),1);
  fn_822AF138(*(void **)(iVar6 * 4 + *(int *)((int)param_1 + 0xc)),2);
  fn_823E37D0(param_1,piVar3,piVar4);
  fn_823693A0(param_1,(void *)0x0);
  fn_823C4850(param_1,piVar3);
  fn_823C4850(param_1,piVar4);
  return;
}
