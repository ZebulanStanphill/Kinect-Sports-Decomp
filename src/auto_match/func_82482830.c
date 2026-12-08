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

extern unsigned int DAT_832960a4;
extern int fn_82281530();
extern int fn_822848B8();
extern void fn_82284A40();
extern unsigned char fn_825200A8();
extern int fn_82528BF8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82482830(int param_1)

{
  int iVar1;
  uchar uVar3;
  int iVar2;
  char *pcVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  undefined2 uStack_430;
  undefined1 auStack_42e [510];
  undefined2 uStack_230;
  undefined1 auStack_22e [518];
  
  pvVar5 = *(void **)(param_1 + 0x14);
  uVar3 = fn_825200A8((void *)((int)pvVar5 + 100),(void *)(*(int *)(param_1 + 0x48) + 4));
  iVar6 = 1;
  if (uVar3 == '\0') {
    iVar2 = fn_82281530(pvVar5);
    iVar7 = 1;
    if (iVar2 != 0) goto LAB_82482874;
  }
  else {
LAB_82482874:
    iVar7 = 0;
  }
  iVar2 = *(int *)(param_1 + 0xa4);
  if (iVar2 == 0) {
    iVar7 = 5;
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x14);
    if ((iVar1 == 7) || (DAT_832960a4 != 0)) {
      if (*(int *)(param_1 + 0x78) != 0) {
        fn_822848B8();
        *(undefined4 *)(param_1 + 0x78) = 0;
      }
    }
    else if (iVar1 == 5) {
      iVar6 = 0;
      iVar7 = 2;
    }
    else if ((*(int *)(iVar2 + 0x14) == 2) || (*(int *)(iVar2 + 0x14) == 3)) {
      iVar6 = 0;
      iVar7 = 3;
    }
    else if ((iVar1 == 6) && (uVar3 != '\0')) {
      iVar7 = 4;
    }
    else {
      iVar7 = 0;
    }
  }
  if ((iVar7 == *(int *)(param_1 + 0x58)) && (iVar6 == *(int *)(param_1 + 0x5c))) {
    return;
  }
  if (*(int *)(param_1 + 0x78) == 0) goto LAB_824829ec;
  uStack_430 = 0;
  memset(auStack_42e,0,0x1fe);
  uStack_230 = 0;
  memset(auStack_22e,0,0x1fe);
  if (iVar6 != 0) {
    fn_82528BF8(*(void **)(param_1 + 0xa0),"settings",&uStack_230,0x100,0,1);
  }
  if (iVar7 == 1) {
LAB_824829bc:
    pcVar4 = "back";
LAB_824829c4:
    fn_82528BF8(*(void **)(param_1 + 0xa0),pcVar4,&uStack_430,0x100,0,1);
  }
  else {
    if (iVar7 == 2) {
      pcVar4 = "cancelSearchGame";
      goto LAB_824829c4;
    }
    if (iVar7 == 3) {
      pcVar4 = "cancelInvite";
      goto LAB_824829c4;
    }
    if (iVar7 == 4) {
      pcVar4 = "QuitLive";
      goto LAB_824829c4;
    }
    if (iVar7 == 5) goto LAB_824829bc;
  }
  fn_82284A40(*(int *)(param_1 + 0x78),(uint)&uStack_430,(uint)&uStack_230);
LAB_824829ec:
  *(int *)(param_1 + 0x58) = iVar7;
  *(int *)(param_1 + 0x5c) = iVar6;
  return;
}
