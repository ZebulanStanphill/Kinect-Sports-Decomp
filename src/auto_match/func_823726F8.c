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

extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_alloc_stdext__6B_;
extern int fn_82230110();
extern int fn_823728C0();
extern int fn_824E6890();
extern int fn_824E6FB0();
extern void fn_8265C9E0();
extern unsigned int lbl_821B379C;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_823726F8(undefined8 param_1,double param_2,int param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcStack_80;
  undefined4 uStack_7c;
  undefined8 uStack_70;
  int iStack_68;
  undefined4 *puStack_60;
  undefined1 auStack_50 [40];
  
  *(float *)(param_3 + 0x654) = (float)param_2;
  *(undefined4 *)(param_3 + 0x648) = 1;
  *(undefined4 *)(param_3 + 0x64c) = 0;
  uStack_7c = 0;
  lVar1 = 0x20;
  pcStack_80 = fn_823728C0;
  uStack_70 = 0x823728c000000000;
  iStack_68 = param_3;
  fn_8265C9E0(0x20);
  if (lVar1 != 0) {
    *(undefined4 *)lVar1 = &lbl_821B379C;
    memcpy(lVar1 + 8,&uStack_70,0x18);
    puStack_60 = (undefined4 *)lVar1;
    uVar2 = fn_824E6890(*(int *)(param_3 + 0x7e0),
                        (ulonglong)*(uint *)(*(int *)(param_3 + 0x7e0) + 0xd54) + 0x20);
    uVar3 = fn_82230110(auStack_50,0xffffffff821b35b4);
    fn_824E6FB0(param_1,uVar2,uVar3);
    return;
  }
  uStack_7c = 0;
  pcStack_80 = (code *)&___7bad_alloc_stdext__6B_;
  __Raise_exception_stdext__QBAXXZ(&pcStack_80);
  return;
}
