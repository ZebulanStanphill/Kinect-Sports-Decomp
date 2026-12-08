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

extern unsigned int fn_82364DF0();
extern void fn_824556F0();
extern int fn_82456BC0();
extern int fn_824BD858();
extern int fn_824C97F0();
extern int fn_8254EDB0();
extern unsigned char fn_8288B760();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82364600(void *param_1,uint param_2,undefined8 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  
  uVar9 = param_2;
  uVar7 = fn_82364DF0(param_1,param_2);
  uVar2 = *(undefined4 *)(uVar9 + 0x2c);
  iVar3 = *(int *)((int)param_1 + uVar7 * 0x44 + 0x18c);
  if (*(int *)(iVar3 + 0x24) != 0) {
    if (*(int *)(iVar3 + 0x168) == 0) {
      uVar7 = *(uint *)(iVar3 + 0x16c);
    }
    else {
      bVar8 = fn_8288B760(*(int *)(iVar3 + 0x168));
      uVar7 = (uint)bVar8;
    }
    if (uVar7 != 0) {
      fn_824BD858(*(void **)((int)param_1 + 0x308),*(float *)((int)param_1 + 0x280),uVar9,
                  *(float *)((int)param_1 + 0x284),
                  *(int *)((int)*(void **)((int)param_1 + 0x308) + 0xb0),param_4);
      fn_824556F0((int)param_1 + 0x45c,(void *)((int)param_1 + 0x468));
      uVar4 = *(undefined4 *)((int)param_1 + 0x48c);
      goto LAB_823646a4;
    }
  }
  fn_824556F0((int)param_1 + 0x45c,(void *)((int)param_1 + 0x46c));
  uVar4 = *(undefined4 *)((int)param_1 + 0x490);
LAB_823646a4:
  fn_8254EDB0((double)*(float *)((int)param_1 + 0x4bc),(double)*(float *)((int)param_1 + 0x4c0),
              *(undefined4 *)((int)param_1 + 0x4d8),uVar4);
  iVar3 = *(int *)((int)param_1 + 0x4d8);
  uVar4 = *(undefined4 *)((int)param_1 + 0x4b4);
  uVar5 = *(undefined4 *)((int)param_1 + 0x4b0);
  uVar1 = *(undefined4 *)((int)param_1 + 0x4b8);
  if (*(int *)(iVar3 + 4) != 0) {
    *(undefined4 *)(iVar3 + 0x1dc) = *(undefined4 *)((int)param_1 + 0x4c8);
    *(undefined4 *)(iVar3 + 0x1e0) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x1d4) = 1;
    *(undefined4 *)(iVar3 + 0x1cc) = uVar5;
    *(undefined4 *)(iVar3 + 0x1d8) = uVar1;
    *(undefined4 *)(iVar3 + 0x1d0) = uVar4;
  }
  if (*(int *)(param_2 + 0x2c) == 0) {
    pcVar10 = "Player1KnockedDown";
  }
  else {
    pcVar10 = "Player2KnockedDown";
  }
  piVar6 = (int *)(*(undefined4 **)((int)param_1 + 0xa8))[1];
  for (piVar11 = (int *)**(undefined4 **)((int)param_1 + 0xa8); piVar11 != piVar6;
      piVar11 = piVar11 + 2) {
    fn_824C97F0(*(void **)(*piVar11 + 0x28),pcVar10);
  }
  fn_82456BC0((int)param_1 + 0x718,2,uVar2);
  return;
}
