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

extern int fn_82527F50();
extern int fn_82528210();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82527DF8(int param_1,int param_2,short param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  int *piVar5;
  
  if (param_3 == 0) {
LAB_82527e94:
    if ((param_2 == 0) || (iVar3 = fn_82527F50(param_1), iVar3 == 0)) goto LAB_82527ec0;
    iVar3 = *(int *)(param_1 + 0x1b8);
    uVar4 = 1;
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)(param_2 + 0x8c0) + 0x30))();
    if (piVar2 == (int *)0x0) goto LAB_82527e94;
    piVar5 = piVar2 + 1;
    piVar2 = piVar5 + *piVar2 * 0x11;
    for (; piVar5 < piVar2; piVar5 = piVar5 + 0x11) {
      if (*(short *)piVar5 == param_3) goto LAB_82527e64;
    }
    piVar5 = (int *)0x0;
LAB_82527e64:
    if (piVar5 == (int *)0x0) goto LAB_82527e94;
    iVar3 = fn_82527F50(param_1);
    if (iVar3 == 0) goto LAB_82527ec0;
    iVar3 = *(int *)(param_1 + 0x1b8);
    uVar4 = 3;
    *(int **)(iVar3 + 4) = piVar5;
  }
  *(undefined1 *)(iVar3 + 1) = uVar4;
  *(undefined1 *)(iVar3 + 2) = 0;
  *(int *)(iVar3 + 0xc) = param_2;
LAB_82527ec0:
  puVar1 = *(undefined1 **)(param_1 + 0x1b8);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = puVar1[1];
    fn_82528210(param_1,*(undefined4 *)(puVar1 + 0xc));
    *(undefined4 *)(puVar1 + 0xc) = 0;
  }
  return;
}
