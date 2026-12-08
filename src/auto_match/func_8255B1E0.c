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

extern unsigned int DAT_8326b394;
extern int fn_8251E4D0();
extern void fn_8251E530();
extern int fn_82555A88();
extern int fn_825603C8();
extern int fn_82566CA8();
extern int fn_82566E58();
extern int fn_82567088();
extern int fn_82F6B0C0();
extern unsigned int lbl_83282244;
extern int memmove();

/* WARNING: Inlined function: __savegprlr_21 */

int fn_8255B1E0(undefined8 param_1,int *param_2,undefined8 param_3,int param_4,int param_5,
               undefined8 param_6,undefined8 param_7,int param_8)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  
  if (param_2[0xd6] != 0) {
    fn_82566E58(*(undefined4 *)param_2[4],param_2);
    fn_8251E530(param_2 + 4,(void *)param_2[4]);
    param_2[0xd6] = 0;
  }
  sVar1 = *(short *)(param_2 + 8);
  piVar2 = (int *)fn_8251E4D0(param_2 + 4);
  if (sVar1 != 0) {
    piVar2 = (int *)param_2[4];
    memmove((uint)*(ushort *)(param_2 + 7) + (int)piVar2,piVar2,
            (param_2[5] - (uint)*(ushort *)(param_2 + 7)) - (int)piVar2);
  }
  uVar5 = 1;
  if (param_4 != 0) {
    uVar5 = 0x11;
  }
  if (param_5 != 0) {
    uVar5 = uVar5 | 0x40;
  }
  piVar7 = param_2 + 0xc;
  iVar3 = fn_82566CA8(param_1,param_2,param_3,uVar5,piVar7,param_7,param_6);
  piVar2[1] = param_4;
  piVar2[2] = param_5;
  piVar2[3] = param_8;
  *piVar2 = iVar3;
  lbl_83282244 = lbl_83282244 | 1;
  param_2[0xd6] = iVar3;
  if (param_2[0x6c] == 0) {
    fn_825603C8(0,piVar7,1);
    param_2[0x6c] = 1;
    fn_82567088(param_2[0xd6],piVar7);
  }
  param_2[1] = 1;
  uVar8 = 0;
  *(undefined1 *)(param_2 + 0xd1) = 0;
  param_2[0xd4] = 0;
  uVar6 = (uint)*(byte *)(*(int *)(param_2[0xd6] + 0xd0) + 2);
  if (uVar6 != 0) {
    iVar3 = 0;
    do {
      iVar4 = fn_82F6B0C0("videoFeedCameraShape",
                          *(void **)(*(int *)(*(int *)(param_2[0xd6] + 0xd0) + 0x10) + iVar3),0x15);
      if (iVar4 == 0) {
        param_2[0xd0] = uVar8;
        *(undefined1 *)(param_2 + 0xd1) = 1;
        break;
      }
      uVar8 = uVar8 + 1;
      iVar3 = iVar3 + 0x94;
    } while (uVar8 < uVar6);
  }
  iVar3 = *param_2;
  if (*(char *)(param_2 + 0xd1) != '\0') {
    piVar2 = (int *)fn_82555A88((ulonglong)*(uint *)(*(int *)(iVar3 + 0x3e4) + 0x8c0) + 0x98,
                                0xffffffff821b2314);
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      iVar4 = *(int *)(iVar3 + 0x6c4);
      if (*(int *)(iVar3 + 0x6c4) == 0) {
        iVar4 = DAT_8326b394;
      }
      *(int *)(*piVar2 + 0x19c) = iVar4;
    }
    *(undefined4 *)(iVar3 + 0x4c0) = 1;
  }
  *(int **)(iVar3 + 0x4c4) = param_2 + 0x70;
  return param_2[0xd6];
}
