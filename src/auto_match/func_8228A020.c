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

extern int fn_82230218();
extern int fn_822883D0();
extern unsigned __int64 fn_82289670();
extern int fn_8228ABB8();
extern int fn_8228ACD0();
extern void fn_8234F298();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8228A020(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];
  
  iVar1 = param_1[3];
  uVar5 = 0;
  fn_82289670(iVar1,*(int *)(iVar1 + 0x6a0));
  iVar2 = *param_1;
  *(undefined4 *)(*(int *)(iVar1 + 0x6a0) * 0x40 + iVar1 + 0x6a8) = 3;
  iVar4 = *(int *)(iVar1 + 0x6a0) * 0x40 + iVar1;
  if (iVar2 == 0) {
    *(undefined8 *)(iVar4 + 0x6b0) = *(undefined8 *)param_1[2];
    fn_82230218(*(int *)(iVar1 + 0x6a0) * 0x40 + iVar1 + 0x6c8,(ulonglong)(uint)param_1[2] + 8,0,
                0xffffffffffffffff);
    uVar5 = (**(code **)(**(int **)(param_1[1] + 0x8c0) + 100))();
    *(undefined8 *)(iVar1 + 0x1208) = *(undefined8 *)param_1[2];
  }
  else {
    *(undefined8 *)(iVar4 + 0x6b0) = 0;
    *(undefined8 *)(iVar1 + 0x1208) = 0;
  }
  uVar3 = *(uint *)(iVar1 + 0x6a0);
  if ((uVar5 & 0xffffffff) == 0) {
    fn_8228ACD0(iVar1,uVar3,iVar1 + 0x520);
  }
  else {
    if (*(int *)(*(int *)(iVar1 + 0x11f0) + 0x18b8) == 1) {
      uVar3 = -((uVar3 < 2) - 1);
    }
    fn_8234F298((void *)(*(int *)(iVar1 + 0x11f0) + 0x234),uVar3,auStack_2c,auStack_30);
    fn_8228ABB8(iVar1,*(undefined4 *)(iVar1 + 0x6a0),uVar5,auStack_2c,auStack_30);
  }
  fn_822883D0(iVar1,*(int *)(iVar1 + 0x6a0),
              *(undefined4 *)((*(int *)(iVar1 + 0x6a0) + 0x1b) * 0x40 + iVar1));
  *(undefined4 *)(iVar1 + 0x604) = 1;
  return;
}
