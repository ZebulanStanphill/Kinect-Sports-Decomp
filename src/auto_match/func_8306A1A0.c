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

extern unsigned int fn_83062E18();
extern void fn_83065890();
extern void fn_830677A0();
extern void fn_830678C8();
extern void fn_830679A8();
extern int fn_83069C28();
extern unsigned int lbl_8217E890;

/* WARNING: Inlined function: __savegprlr_27 */

longlong fn_8306A1A0(int param_1,undefined4 *param_2,ulonglong param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined4 auStack_50 [2];
  undefined **appuStack_48 [2];
  int iStack_40;
  
  iStack_40 = 0;
  appuStack_48[0] = &lbl_8217E890;
  auStack_50[0] = 0;
  lVar2 = 0;
  uVar1 = fn_83062E18(param_1);
  fn_83065890(appuStack_48,uVar1);
  for (; iStack_40 != 0; iStack_40 = (*(code *)appuStack_48[0][1])(appuStack_48,iStack_40)) {
    *(undefined4 *)(iStack_40 + 0x38) = 0;
    lVar2 = lVar2 + 1;
    *(undefined4 *)(iStack_40 + 0x74) = 0;
  }
  if ((param_3 & 0xffffffff) != 0) {
    fn_830677A0(param_3,lVar2,0xffffffff8217eae4);
  }
  lVar2 = 0;
  uVar1 = fn_83062E18(param_1);
  fn_83065890(appuStack_48,uVar1);
  for (; iStack_40 != 0; iStack_40 = (*(code *)appuStack_48[0][1])(appuStack_48,iStack_40)) {
    if ((*(int *)(iStack_40 + 0x38) == 0) && (*(int *)(iStack_40 + 0x3c) != 0)) {
      lVar2 = lVar2 + 1;
      fn_83069C28(iStack_40,lVar2,auStack_50,0);
    }
    if ((param_3 & 0xffffffff) != 0) {
      fn_830679A8((void *)param_3);
    }
  }
  *param_2 = (int)lVar2;
  lVar2 = 0;
  uVar1 = fn_83062E18(param_1);
  fn_83065890(appuStack_48,uVar1);
  for (; iStack_40 != 0; iStack_40 = (*(code *)appuStack_48[0][1])(appuStack_48,iStack_40)) {
    if (*(int *)(iStack_40 + 0x38) == 0) {
      lVar2 = lVar2 + 1;
    }
    *(undefined4 *)(iStack_40 + 0x74) = 0;
  }
  if ((param_3 & 0xffffffff) != 0) {
    fn_830678C8((void *)param_3);
  }
  return lVar2;
}
