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

extern unsigned int DAT_8320a420;
extern unsigned char fn_82812268();
extern int fn_82812848();
extern int fn_828128F8();
extern void fn_828133A8();
extern void fn_828135A0();
extern int fn_82813AE0();
extern void fn_82813ED8();
extern unsigned int fn_82A1E300();
extern unsigned int lbl_8320A3F0;
extern unsigned int lbl_8320A3F4;
extern unsigned int lbl_8320A3F8;
extern unsigned int lbl_8320A3FC;
extern unsigned int lbl_8320A428;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82812E18(char param_1)

{
  int iVar1;
  bool bVar2;
  uchar uVar4;
  uint uVar3;
  char cVar5;
  ulonglong uVar6;
  char in_RESERVE;
  byte bVar7;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *apuStack_48 [2];
  undefined4 *puStack_40;
  undefined4 *puStack_3c;
  
  uVar4 = fn_82812268(&lbl_8320A428);
  if ((uVar4 != '\0') && (lbl_8320A3F0 == 2)) {
    lbl_8320A3F0 = 3;
    do {
      uVar3 = fn_82812848();
      bVar2 = (uVar3 & 0xff) == 0;
    } while (!bVar2);
    do {
      uVar6 = (ulonglong)lbl_8320A3F4;
      if (lbl_8320A3F4 != 1) {
        if (in_RESERVE != '\0') {
          lbl_8320A3F4 = storeWordConditionalIndexed(uVar6,0,0xffffffff8320a3f4);
        }
        break;
      }
      if (in_RESERVE != '\0') {
        lbl_8320A3F4 = storeWordConditionalIndexed(0,0,0xffffffff8320a3f4);
        bVar2 = true;
      }
    } while (!bVar2);
LAB_82812eec:
    if ((int)uVar6 != 1) {
      uVar3 = fn_828128F8();
      bVar2 = (uVar3 & 0xff) == 0;
      bVar7 = bVar2 << 1;
      if (bVar2) {
        fn_82A1E300();
      }
      do {
        uVar6 = (ulonglong)lbl_8320A3F4;
        if (lbl_8320A3F4 != 1) {
          if (in_RESERVE != '\0') {
            lbl_8320A3F4 = storeWordConditionalIndexed(uVar6,0,0xffffffff8320a3f4);
          }
          break;
        }
        if (in_RESERVE != '\0') {
          lbl_8320A3F4 = storeWordConditionalIndexed(0,0,0xffffffff8320a3f4);
          bVar7 = 2;
        }
      } while (!(bool)(bVar7 >> 1 & 1));
      goto LAB_82812eec;
    }
    lbl_8320A3F0 = 0;
    if ((param_1 != '\0') || (lbl_8320A3F8 != '\0')) {
      fn_828133A8(&lbl_8320A3FC);
      puStack_40 = &lbl_8320A3FC;
      puStack_3c = &DAT_8320a420;
      for (iVar1 = DAT_8320a420; iVar1 != 0; iVar1 = *(int *)(iVar1 + 200)) {
        while (cVar5 = fn_82813AE0((void *)(iVar1 + 8),&puStack_50), cVar5 != '\0') {
          if (*(char *)(puStack_50 + 5) != '\0') {
            (**(code **)*puStack_50)(puStack_50,1);
          }
        }
        while (cVar5 = fn_82813AE0((void *)(iVar1 + 0x48),&puStack_4c), cVar5 != '\0') {
          if (*(char *)(puStack_4c + 5) != '\0') {
            (**(code **)*puStack_4c)(puStack_4c,1);
          }
        }
        while (cVar5 = fn_82813AE0((void *)(iVar1 + 0x88),apuStack_48), cVar5 != '\0') {
          *(undefined1 *)((int)apuStack_48[0] + 0x15) = 0;
          if (*(char *)(apuStack_48[0] + 5) != '\0') {
            (**(code **)*apuStack_48[0])(apuStack_48[0],1);
          }
        }
        fn_82813ED8((void *)(iVar1 + 8));
        fn_82813ED8((void *)(iVar1 + 0x48));
        fn_82813ED8((void *)(iVar1 + 0x88));
      }
      lbl_8320A3F8 = '\0';
      fn_828135A0(&puStack_40);
    }
  }
  return;
}
