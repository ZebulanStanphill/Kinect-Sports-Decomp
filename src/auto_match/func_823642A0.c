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
extern int fn_82456BC0();
extern int fn_824BD858();
extern int fn_824C97F0();
extern unsigned char fn_8288B760();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_823642A0(void *param_1,uint *param_2,undefined8 param_3,int param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  
  uVar9 = *param_2;
  uVar7 = fn_82364DF0(param_1,uVar9);
  uVar3 = *(undefined4 *)(*(int *)((int)param_1 + uVar7 * 0x44 + 0x188) + 0x2c);
  iVar4 = *(int *)((int)param_1 + *(int *)((int)param_1 + uVar7 * 0x44 + 400) * 0x44 + 0x188);
  if (*(int *)(iVar4 + 0x24) == 0) {
LAB_82364310:
    bVar6 = false;
  }
  else {
    if (*(int *)(iVar4 + 0x168) == 0) {
      uVar7 = *(uint *)(iVar4 + 0x16c);
    }
    else {
      bVar8 = fn_8288B760(*(int *)(iVar4 + 0x168));
      uVar7 = (uint)bVar8;
    }
    bVar6 = true;
    if (uVar7 == 0) goto LAB_82364310;
  }
  if ((param_2[4] != 8) && (bVar6)) {
    uVar7 = param_2[6];
    if (uVar7 == 1) {
      fVar1 = *(float *)((int)param_1 + 0x274);
      fVar2 = *(float *)((int)param_1 + 0x270);
    }
    else {
      if (uVar7 != 2) {
        if (uVar7 == 3) {
          fn_824BD858(*(void **)((int)param_1 + 0x308),*(float *)((int)param_1 + 0x250),uVar9,
                      *(float *)((int)param_1 + 0x254),
                      *(int *)((int)*(void **)((int)param_1 + 0x308) + 0xb0),param_4);
          if (*(int *)(*param_2 + 0x2c) == 0) {
            pcVar10 = "Player1Hit";
          }
          else {
            pcVar10 = "Player2Hit";
          }
          piVar5 = (int *)(*(undefined4 **)((int)param_1 + 0xa8))[1];
          for (piVar11 = (int *)**(undefined4 **)((int)param_1 + 0xa8); piVar11 != piVar5;
              piVar11 = piVar11 + 2) {
            fn_824C97F0(*(void **)(*piVar11 + 0x28),pcVar10);
          }
        }
        goto LAB_823643e8;
      }
      fVar1 = *(float *)((int)param_1 + 0x264);
      fVar2 = *(float *)((int)param_1 + 0x260);
    }
    fn_824BD858(*(void **)((int)param_1 + 0x308),fVar2,uVar9,fVar1,
                *(int *)((int)*(void **)((int)param_1 + 0x308) + 0xb0),param_4);
  }
LAB_823643e8:
  fn_82456BC0((int)param_1 + 0x718,0,uVar3);
  (**(code **)(**(int **)((int)param_1 + 0x3ec) + 0x10))(*(int **)((int)param_1 + 0x3ec),param_2);
  return;
}
