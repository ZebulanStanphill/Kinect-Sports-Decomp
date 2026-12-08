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

extern int fn_82230110();
extern int fn_82230300();
extern unsigned int * fn_82674630();
extern unsigned int fn_82674698();
extern unsigned int fn_826747D8();
extern int fn_826748A0();
extern int fn_826753F0();
extern void fn_8267A470();
extern int fn_8267B890();
extern unsigned int lbl_831E7E64;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82675590(ulonglong param_1,ulonglong param_2)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  int aiStack_70 [4];
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  
  uVar1 = (uint)param_1;
  if (*(int *)(uVar1 + 0x18) != 0) {
    fn_82230110(auStack_60);
    fn_826748A0(aiStack_70,param_1 + 0x10,auStack_60);
    fn_82230300(auStack_60,1,0);
    if (aiStack_70[0] != *(int *)(uVar1 + 0x14)) {
      fn_82230110(auStack_40,param_2);
      fn_826753F0(param_1 + 0x10,auStack_40);
      fn_82230300(auStack_40,1,0);
      return;
    }
  }
  pvVar2 = fn_82674630(param_1,param_2,*(void **)(uVar1 + 0x20));
  if ((pvVar2 == (void *)0x0) &&
     (((*(void **)(uVar1 + 0x24) == (void *)0x0 ||
       (pvVar2 = fn_82674630(param_1,param_2,*(void **)(uVar1 + 0x24)), pvVar2 == (void *)0x0)) &&
      (pvVar2 = (void *)fn_826747D8(uVar1,param_2), pvVar2 == (void *)0x0)))) {
    pvVar2 = (void *)fn_82674698(uVar1,(uint)param_2);
  }
  pvVar3 = (void *)fn_8267B890(lbl_831E7E64,0x14);
  if (pvVar3 != (void *)0x0) {
    fn_8267A470(pvVar3,(int)pvVar2);
  }
  return;
}
