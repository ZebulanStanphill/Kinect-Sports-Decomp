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

extern int fn_82230300();
extern int fn_82230360();
extern int fn_8225C590();
extern int fn_8225D288();
extern int fn_8225F160();
extern int fn_822883D0();
extern unsigned __int64 fn_82289670();
extern int fn_8228ABB8();
extern void fn_8234F298();
extern unsigned int fn_823AB478();
extern unsigned int lbl_83265988;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8228A190(int param_1,int *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_70;
  undefined4 auStack_6c [3];
  undefined1 auStack_60 [40];
  
  uVar2 = (**(code **)(**(int **)(param_2[3] + 0x8c0) + 100))();
  *(undefined4 *)(param_1 + 0x7c0) = 1;
  fn_82289670(param_1,*(int *)(param_1 + 0x6a0));
  iVar1 = *param_2;
  if (iVar1 != 0) {
    uVar3 = fn_8225C590();
    fn_82230300(auStack_60,0,0);
    fn_82230360(auStack_60,0xffffffff821a9340,8);
    iVar4 = fn_8225D288(uVar3,auStack_60,uVar2);
    uVar5 = fn_823AB478(iVar4);
    fn_82230300(auStack_60,1,0);
  }
  else {
    uVar5 = param_2[1];
  }
  *(uint *)(*(int *)(param_1 + 0x6a0) * 0x40 + param_1 + 0x6a8) = (uint)(iVar1 != 0);
  *(uint *)(*(int *)(param_1 + 0x6a0) * 0x40 + param_1 + 0x6ac) = uVar5;
  fn_8225F160();
  if ((lbl_83265988 == 0) ||
     ((*(byte *)(*(int *)(*(int *)(lbl_83265988 + 0xf0) + 8) + 8) & 0x10) == 0)) {
    uVar5 = *(uint *)(param_1 + 0x6a0);
    auStack_6c[0] = 0;
    uStack_70 = 0;
    if (*(int *)(*(int *)(param_1 + 0x11f0) + 0x18b8) == 1) {
      uVar5 = -((uVar5 < 2) - 1);
    }
    fn_8234F298((void *)(*(int *)(param_1 + 0x11f0) + 0x234),uVar5,auStack_6c,&uStack_70);
    puVar7 = &uStack_70;
    puVar6 = auStack_6c;
  }
  else {
    puVar7 = (undefined4 *)0x0;
    puVar6 = (undefined4 *)0x0;
  }
  fn_8228ABB8(param_1,*(undefined4 *)(param_1 + 0x6a0),uVar2,puVar6,puVar7);
  fn_822883D0(param_1,*(int *)(param_1 + 0x6a0),
              *(undefined4 *)((*(int *)(param_1 + 0x6a0) + 0x1b) * 0x40 + param_1));
  *(undefined4 *)(param_1 + 0x604) = 1;
  *(undefined4 *)(param_1 + 0x7c0) = 0;
  return;
}
