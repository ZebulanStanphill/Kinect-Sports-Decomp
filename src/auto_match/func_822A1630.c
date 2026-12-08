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

extern unsigned int DAT_831ce90c;
extern int LZCOUNT();
extern void fn_82299AC8();
extern void fn_82299D40();
extern int fn_82358FD8();
extern unsigned int lbl_82193834;
extern unsigned int lbl_82193850;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_822A1630(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  double dVar4;
  undefined1 auStack_1030 [2048];
  undefined1 auStack_830 [2056];
  
  iVar1 = param_2 * 4;
  uVar2 = (uint)LZCOUNT(param_2 + -5) >> 5;
  dVar4 = (double)DAT_831ce90c;
  if ((*(char **)(&lbl_82193850 + iVar1) == (char *)0x0) ||
     (**(char **)(&lbl_82193850 + iVar1) == '\0')) {
    fn_82358FD8(*(void **)(param_1 + 0x1c),(int)auStack_1030,0x400,*(int *)(&lbl_82193834 + iVar1));
    if (uVar2 == 0) {
      pvVar3 = *(void **)(param_1 + 0x34);
    }
    else {
      pvVar3 = *(void **)(param_1 + 0x38);
    }
    if (*(int *)((int)pvVar3 + 0x1220) != 0) {
      return;
    }
    fn_82299AC8(pvVar3,auStack_1030);
  }
  else {
    fn_82358FD8(*(void **)(param_1 + 0x1c),(int)auStack_1030,0x400,*(int *)(&lbl_82193834 + iVar1));
    fn_82358FD8(*(void **)(param_1 + 0x1c),(int)auStack_830,0x400,*(int *)(&lbl_82193850 + iVar1));
    if (uVar2 == 0) {
      pvVar3 = *(void **)(param_1 + 0x34);
    }
    else {
      pvVar3 = *(void **)(param_1 + 0x38);
    }
    if (*(int *)((int)pvVar3 + 0x1220) != 0) {
      return;
    }
    fn_82299D40(pvVar3,(int)auStack_1030,(int)auStack_830);
  }
  *(float *)((int)pvVar3 + 0x121c) = (float)dVar4;
  return;
}
