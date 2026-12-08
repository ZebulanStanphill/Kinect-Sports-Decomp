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

extern void fn_82297DB0();
extern void fn_82299E90();
extern int fn_822A1630();
extern int fn_82358FD8();
extern unsigned int lbl_82193834;
extern unsigned int lbl_82193850;
extern float lbl_831CE908;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_822A1740(int param_1,int param_2,void *param_3)

{
  void *pvVar1;
  int iVar2;
  double dVar3;
  undefined1 auStack_1060 [32];
  undefined1 auStack_1040 [2048];
  undefined1 auStack_840 [2064];
  
  iVar2 = param_2 * 4;
  if ((*(char **)(&lbl_82193850 + iVar2) == (char *)0x0) ||
     (**(char **)(&lbl_82193850 + iVar2) == '\0')) {
    fn_822A1630(param_1,param_2);
  }
  else {
    fn_82297DB0(auStack_1060,'\0',0);
    fn_82358FD8(*(void **)(param_1 + 0x1c),(int)auStack_840,0x400,*(int *)(&lbl_82193834 + iVar2));
    fn_82358FD8(*(void **)(param_1 + 0x1c),(int)auStack_1040,0x400,*(int *)(&lbl_82193850 + iVar2));
    dVar3 = (double)lbl_831CE908;
    if (param_2 == 5) {
      pvVar1 = *(void **)(param_1 + 0x38);
    }
    else {
      pvVar1 = *(void **)(param_1 + 0x34);
    }
    if (*(int *)((int)pvVar1 + 0x1220) == 0) {
      fn_82299E90(pvVar1,param_3,auStack_840,auStack_1040);
      *(float *)((int)pvVar1 + 0x121c) = (float)dVar3;
    }
    fn_82297DB0(auStack_1060,'\x01',0);
  }
  return;
}
