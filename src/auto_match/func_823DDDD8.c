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

extern int fn_82250A18();
extern void fn_82359698();
extern void fn_8236B4F0();
extern int fn_824C97F0();
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_823DDDD8(double param_1,int param_2)

{
  float fVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  
  pvVar2 = *(void **)(param_2 + 8);
  if (*(int *)(param_2 + 0x10) == 0) {
    return;
  }
  fVar1 = (float)((double)*(float *)(param_2 + 0x14) + param_1);
  *(float *)(param_2 + 0x14) = fVar1;
  if (fVar1 < 2.5) {
    return;
  }
  if (*(int *)((int)pvVar2 + 0xe2c) == 0) {
    pcVar6 = "Team1Score";
  }
  else {
    pcVar6 = "Team2Score";
  }
  piVar3 = (int *)(*(undefined4 **)((int)pvVar2 + 0xa8))[1];
  for (piVar7 = (int *)**(undefined4 **)((int)pvVar2 + 0xa8); piVar7 != piVar3; piVar7 = piVar7 + 2)
  {
    fn_824C97F0(*(void **)(*piVar7 + 0x28),pcVar6);
  }
  if (*(int *)((int)pvVar2 + 0xe6c) != 0) {
    iVar4 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar4 = fn_82250A18();
    }
    if (*(char *)(iVar4 + 4) == '\0') {
      *(undefined4 *)((int)pvVar2 + 0xe7c) = *(undefined4 *)(param_2 + 0xc);
      uVar5 = 0x12;
      if (*(int *)((int)pvVar2 + 0xe80) == 0) {
        uVar5 = 7;
      }
      *(undefined4 *)((int)pvVar2 + 0xe78) = uVar5;
      iVar4 = *(int *)((int)pvVar2 + 0x94);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x3c) = 1;
        *(undefined4 *)(iVar4 + 0x48) = 0;
      }
      fn_82359698(pvVar2,0x14);
      *(undefined4 *)((int)pvVar2 + 0xe70) = 1;
      goto LAB_823ddf0c;
    }
  }
  fn_82359698(pvVar2,0x12);
  if (*(int *)(*(int *)((int)pvVar2 + 0x4b0) + 0xd4) == 0) {
    fn_8236B4F0(pvVar2,1.0);
  }
LAB_823ddf0c:
  *(undefined4 *)(param_2 + 0x10) = 0;
  return;
}
