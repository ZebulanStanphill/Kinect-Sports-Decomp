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
extern void fn_8265CA20();
extern void fn_828A0B28();
extern void fn_828A0B50();
extern void fn_828AC488();
extern int fn_828AC838();
extern unsigned char fn_828ACC40();
extern void fn_828ACDB8();
extern int fn_828AD840();
extern void fn_828ADBE0();
extern void fn_828ECF48();

/* WARNING: Inlined function: __savegprlr_25 */

longlong fn_828AD588(ulonglong param_1,uint param_2,int param_3,undefined8 param_4,
                    undefined8 param_5,uchar param_6,uchar param_7)

{
  void *pvVar1;
  bool bVar2;
  void *pvVar3;
  uchar uVar5;
  void *pvVar4;
  longlong lVar6;
  undefined1 auStack_a0 [4];
  char cStack_9c;
  uint auStack_80 [4];
  undefined4 uStack_70;
  uint uStack_6c;
  uint auStack_60 [4];
  undefined4 uStack_50;
  uint uStack_4c;
  
  pvVar3 = (void *)param_1;
  fn_828AC838(auStack_a0,param_4,param_5);
  *(undefined1 *)((int)pvVar3 + 0x9c) = 1;
  if ((*(int *)((int)pvVar3 + 0xa0) != 1) || (bVar2 = true, *(int *)((int)pvVar3 + 0x8c) == 0)) {
    bVar2 = false;
  }
  if (bVar2) {
    fn_828A0B28();
    bVar2 = true;
    if ((param_1 & 0xff) != 1) goto LAB_828ad608;
  }
  else {
LAB_828ad608:
    bVar2 = false;
  }
  if (bVar2) {
    uVar5 = fn_828ACC40(pvVar3);
    bVar2 = true;
    if (uVar5 != '\0') goto LAB_828ad634;
  }
  bVar2 = false;
LAB_828ad634:
  if ((!bVar2) || (lVar6 = 1, cStack_9c != '\x01')) {
    lVar6 = 0;
  }
  if (lVar6 == 0) {
    fn_82230110(auStack_80,0xffffffff820245d8);
    fn_828AD840((int)auStack_60,pvVar3);
    if (0xf < uStack_6c) {
      fn_8265CA20(auStack_80[0]);
    }
    uStack_70 = 0;
    uStack_6c = 0xf;
    auStack_80[0] = auStack_80[0] & 0xffffff;
    if (0xf < uStack_4c) {
      fn_8265CA20(auStack_60[0]);
    }
    uStack_4c = 0xf;
    uStack_50 = 0;
    auStack_60[0] = auStack_60[0] & 0xffffff;
    fn_828AC488(auStack_a0);
  }
  else {
    fn_828ADBE0(pvVar3,'\0','\0','\x01',param_3,param_3,(int)auStack_a0,'\0');
    pvVar1 = *(void **)((int)pvVar3 + 0x8c);
    pvVar4 = pvVar3;
    fn_828A0B50();
    fn_828ECF48(pvVar1,param_2,pvVar4,param_6,param_7);
    fn_828ACDB8(pvVar3,1);
    fn_828AC488(auStack_a0);
  }
  return lVar6;
}
