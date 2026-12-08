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

extern int fn_82824278();
extern int fn_82824290();
extern int fn_82824308();
extern int fn_82824320();
extern unsigned char fn_82824338();
extern int fn_828243A0();
extern int fn_828243D0();
extern unsigned char fn_82824400();
extern void fn_82835208();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82826290(int *param_1,int *param_2,int *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uchar uVar6;
  void *pvStack_50;
  int iStack_4c;
  int iStack_48;
  
  iVar5 = 0;
  if ((param_4 == '\0') || (uVar4 = fn_82824278((void *)param_1[1]), (uVar4 & 0xff) == 0)) {
    while ((*(int *)param_1[3] != ((int *)param_1[3])[1] &&
           ((uVar4 = fn_82824290((void *)param_1[1]), (uVar4 & 0xff) == 0 ||
            (uVar4 = fn_828243D0(*(void **)(*(int *)(param_1[3] + 4) + -0xc)), (uVar4 & 0xff) != 0))
           ))) {
      uVar4 = fn_82824308((void *)param_1[1]);
      if (((uVar4 & 0xff) != 0) ||
         ((uVar6 = fn_82824338((void *)param_1[1]), uVar6 != '\0' ||
          (uVar4 = fn_828243A0((void *)param_1[1]), (uVar4 & 0xff) != 0)))) {
        iVar5 = *(int *)(param_1[1] + 0x10);
      }
      iVar2 = *(int *)(param_1[3] + 4);
      uVar4 = fn_82824320(*(void **)(iVar2 + -0xc));
      if ((uVar4 & 0xff) == 0) {
        param_1[2] = *(int *)(iVar2 + -8);
      }
      else if (*(int *)(iVar2 + -4) != 0) {
        param_1[2] = param_1[2] + iVar5;
        *(int *)(iVar2 + -4) = *(int *)(iVar2 + -4) + -1;
        goto LAB_82826340;
      }
      piVar1 = (int *)param_1[3];
      param_1[1] = *(int *)(iVar2 + -0xc);
      if (*piVar1 != piVar1[1]) {
        piVar1[1] = piVar1[1] + -0xc;
      }
    }
    uVar4 = fn_82824290((void *)param_1[1]);
    if ((uVar4 & 0xff) == 0) {
      *param_2 = 0;
      *param_3 = 0;
      return;
    }
    iVar5 = **(int **)(*param_1 + 0x388) + *(int *)(param_1[1] + 4) * 0x20;
    iVar2 = *(int *)(*(int *)(param_1[3] + 4) + -8);
    iVar3 = *(int *)(iVar5 + 0x14);
    param_1[1] = iVar5;
    param_1[2] = iVar2 + iVar3;
  }
  else {
    pvStack_50 = (void *)param_1[1];
    iStack_4c = param_1[2];
    uVar4 = fn_82824320(pvStack_50);
    if ((uVar4 & 0xff) != 0) {
      iStack_48 = *(int *)(param_1[1] + 0x10) + -1;
    }
    fn_82835208((void *)param_1[3],&pvStack_50);
    iVar5 = **(int **)(*param_1 + 0x388) + *(int *)param_1[1] * 0x20;
    param_1[1] = iVar5;
    uVar6 = fn_82824400(iVar5);
    if (uVar6 == '\0') {
      param_1[2] = *(int *)(param_1[1] + 0x14) + param_1[2];
    }
LAB_82826340:
    iVar5 = param_1[1];
  }
  *param_2 = iVar5;
  *param_3 = param_1[2];
  return;
}
