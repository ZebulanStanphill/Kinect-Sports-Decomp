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
extern void fn_822315A0();
extern void fn_82359C18();
extern int fn_82511928();
extern int fn_82513A80();
extern int fn_82517DC8();
extern void fn_8265C9E0();
extern void fn_8289C940();
extern void fn_82F565A0();
extern unsigned int lbl_82197950;
extern unsigned int lbl_82197990;
extern unsigned int lbl_82197AB4;
extern unsigned int lbl_83297810;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_29 */

undefined4 * fn_82246E28(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  int iStack_b8;
  void *pvStack_b4;
  undefined *puStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a0 [16];
  undefined4 *puStack_90;
  undefined1 auStack_80 [32];
  undefined8 uStack_60;
  undefined4 *puStack_58;
  
  fn_82517DC8();
  *param_1 = &lbl_82197950;
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x1a] = &lbl_82197990;
  param_1[0x21] = 0;
  uVar4 = (ulonglong)lbl_83297810;
  uVar1 = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x50);
  if (uVar4 == 0) {
    uVar4 = fn_82511928();
  }
  fn_82513A80(&iStack_b8,uVar4,uVar1);
  if (iStack_b8 != 0) {
    *(undefined4 **)(iStack_b8 + 0x38) = param_1;
  }
  lVar2 = 0x40;
  uStack_60 = 0x8224891000000000;
  puStack_58 = param_1;
  fn_8265C9E0(0x40);
  if (lVar2 != 0) {
    *(undefined4 *)lVar2 = &lbl_82197AB4;
    memcpy(lVar2 + 8,&uStack_60,0x38);
    puStack_90 = (undefined4 *)lVar2;
    fn_82F565A0(auStack_80,auStack_a0);
    fn_8289C940((void *)(param_1[0xd] + 0x144),auStack_80);
    fn_82359C18(auStack_a0);
    if (pvStack_b4 != (void *)0x0) {
      fn_822315A0(pvStack_b4);
    }
    return param_1;
  }
  uStack_ac = 0;
  puStack_b0 = &___7bad_alloc_stdext__6B_;
  puVar3 = (undefined4 *)__Raise_exception_stdext__QBAXXZ(&puStack_b0);
  return puVar3;
}
