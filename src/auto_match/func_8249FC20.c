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

extern int fn_8249ABC0();
extern int fn_8249F490();
extern unsigned int fn_82F4EBE8();
extern int fn_82F52188();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_8249FC20(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 in_stack_ffffff68 [16];
  undefined1 auStack_50 [4];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [24];
  
  iVar3 = 0;
  if (param_2[8] < 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)fn_82F4EBE8(param_2[8]);
  }
  if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 4))(piVar1), iVar2 != 0)) {
    fn_82F52188(auStack_40,piVar1,1);
    iVar3 = fn_8249ABC0();
    iVar3 = *(int *)(iVar3 + 0xec);
    iVar2 = *(int *)(iVar3 + 0x34);
    if (*(int *)(iVar3 + 0x30) == iVar2) {
      uStack_4c = *(undefined4 *)(iVar3 + 0x14);
      uStack_48 = *(undefined4 *)(iVar3 + 0x18);
      uStack_44 = *(undefined4 *)(iVar3 + 0x1c);
    }
    else {
      uStack_4c = *(undefined4 *)(iVar2 + -0x10);
      uStack_48 = *(undefined4 *)(iVar2 + -0xc);
      uStack_44 = *(undefined4 *)(iVar2 + -8);
    }
    iVar3 = fn_8249F490(auStack_50,in_stack_ffffff68);
  }
  if (0.0 < *(float *)((*param_2 + 1) * 0x24 + param_1)) {
    iVar3 = 0;
  }
  return iVar3;
}
