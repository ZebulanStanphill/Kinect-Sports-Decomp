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
extern int fn_8230C750();
extern void fn_82511668();
extern void fn_8265C9E0();
extern unsigned int lbl_821AF398;
extern unsigned int lbl_821AF3B8;
extern unsigned int lbl_821C2424;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 * fn_8230C318(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  code *pcStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_40;
  undefined4 *puStack_38;
  undefined4 *puStack_30;
  
  uVar1 = *(undefined4 *)(param_2 + 0x114);
  param_1[3] = param_2;
  param_1[4] = param_3;
  param_1[2] = uVar1;
  *param_1 = &lbl_821AF398;
  param_1[1] = 9;
  param_1[6] = &lbl_821C2424;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  uStack_4c = 0;
  pcStack_50 = fn_8230C750;
  lVar2 = 0x20;
  uStack_40 = 0x8230c75000000000;
  puStack_38 = param_1;
  fn_8265C9E0(0x20);
  if (lVar2 != 0) {
    *(undefined4 *)lVar2 = &lbl_821AF3B8;
    memcpy(lVar2 + 8,&uStack_40,0x18);
    puStack_30 = (undefined4 *)lVar2;
    fn_82511668(param_1 + 6,&uStack_40);
    return param_1;
  }
  uStack_4c = 0;
  pcStack_50 = (code *)&___7bad_alloc_stdext__6B_;
  puVar3 = (undefined4 *)__Raise_exception_stdext__QBAXXZ(&pcStack_50);
  return puVar3;
}
