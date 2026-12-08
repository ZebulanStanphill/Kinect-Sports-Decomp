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

extern int fn_82D7C3D8();
extern int fn_82D7C6F8();
extern int fn_82D7CE78();
extern void fn_82D909F0();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82DB0430(int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined1 auStack_660 [4];
  int iStack_65c;
  undefined4 auStack_658 [2];
  undefined1 auStack_650 [64];
  undefined1 auStack_610 [64];
  undefined1 auStack_5d0 [704];
  undefined1 auStack_310 [712];
  
  iVar2 = (int)*(char *)(param_1 + 4) + (int)param_1;
  iVar5 = (int)*(char *)(param_2 + 4) + (int)param_2;
  if (((*(char *)(iVar2 + 0xe8) != '\x05') && (*(char *)(iVar5 + 0xe8) != '\x05')) &&
     (*(int *)(iVar2 + 0xcc) != *(int *)(iVar5 + 0xcc))) {
    fn_82D909F0(*(int *)(iVar2 + 8),iVar2,iVar5);
  }
  if ((*(short *)(*(uint *)(iVar2 + 0xcc) + 0x20) != -1) ||
     (uVar1 = *(uint *)(iVar5 + 0xcc), *(short *)(*(uint *)(iVar5 + 0xcc) + 0x20) == -1)) {
    uVar1 = *(uint *)(iVar2 + 0xcc);
  }
  auStack_660[0] = 0;
  piVar3 = param_1;
  if (*(int *)(*param_1 + 0xc) == 0xf) {
    piVar3 = (int *)fn_82D7C6F8(param_1,auStack_650,auStack_5d0,4,auStack_660);
  }
  piVar4 = param_2;
  if (*(int *)(*param_2 + 0xc) == 0xf) {
    piVar4 = (int *)fn_82D7C6F8(param_2,auStack_610,auStack_310,4,auStack_660);
  }
  fn_82D7C3D8(piVar3,piVar4,param_3,auStack_658,&iStack_65c);
  piVar7 = param_1;
  piVar6 = piVar4;
  if (iStack_65c != 0) {
    piVar7 = param_2;
    param_2 = param_1;
    piVar6 = piVar3;
    piVar3 = piVar4;
  }
  piVar4 = *(int **)((*(char *)(iVar2 + 0x8c) * 8 + (int)*(char *)(iVar5 + 0x8c) + 3) * 4 + *param_3
                    );
  (**(code **)(*piVar4 + 0xc))(piVar4,piVar7,param_2,param_3);
  fn_82D7CE78((ulonglong)uVar1 + 0x58,piVar7,piVar3,param_2,piVar6,auStack_660[0],auStack_658[0],
              param_3);
  return;
}
