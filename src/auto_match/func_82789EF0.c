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

extern void fn_82788EB0();
extern int fn_82789240();
extern int fn_827899E0();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82789EF0(void *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = *(int *)((int)param_1 + 0x10);
  piVar5 = (int *)((int)param_1 + 0x30);
  fn_82788EB0(piVar5,iVar2,0);
  *(int *)((int)param_1 + 0x34) = iVar2;
  uVar3 = 0;
  if (*(int *)((int)param_1 + 0x10) != 0) {
    iVar2 = 0;
    do {
      *(uint *)(*piVar5 + iVar2) = uVar3;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 4;
    } while (uVar3 < *(uint *)((int)param_1 + 0x10));
  }
  fn_82789240(piVar5,0,*(undefined4 *)((int)param_1 + 0x34),
              CONCAT44(param_1,(uint *)((int)param_1 + 0x10)));
  uVar3 = 0;
  if (*(int *)((int)param_1 + 0x20) != 0) {
    do {
      iVar4 = *(int *)((uVar3 >> 6 & 0x3fffffc) + *(int *)((int)param_1 + 0x2c)) +
              (uVar3 & 0xff) * 0x3c;
      uVar1 = *(uint *)(iVar4 + 0x18);
      iVar2 = fn_827899E0(param_1,uVar1);
      *(int *)(iVar4 + 0x1c) = iVar2;
      iVar2 = fn_827899E0(param_1,uVar1 + 1);
      *(int *)(iVar4 + 0x20) = iVar2;
      iVar2 = fn_827899E0(param_1,uVar1 + 2);
      uVar3 = uVar3 + 1;
      *(int *)(iVar4 + 0x24) = iVar2;
    } while (uVar3 < *(uint *)((int)param_1 + 0x20));
  }
  return;
}
