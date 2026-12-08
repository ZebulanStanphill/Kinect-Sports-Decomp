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
extern int fn_82321370();
extern int fn_8232B9C0();
extern void fn_82359C18();
extern int fn_823F2E20();
extern void fn_8265C9E0();
extern unsigned int lbl_821B0650;
extern unsigned int lbl_821B066C;
extern int memcpy();
extern int memmove();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

undefined4 * fn_8232B708(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  code *pcStack_80;
  void *pvStack_7c;
  undefined *puStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined4 *puStack_68;
  undefined1 auStack_50 [16];
  undefined4 *puStack_40;
  
  param_1[1] = param_2;
  param_1[2] = 2;
  *param_1 = &lbl_821B0650;
  param_1[3] = 5;
  param_1[4] = 1;
  param_1[5] = 4;
  param_1[6] = 0;
  param_1[7] = 0;
  uVar1 = *param_3;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = uVar1;
  memset(param_1 + 0xb,0,0x1c);
  pvStack_7c = (void *)0x0;
  pcStack_80 = fn_8232B9C0;
  param_1[0x12] = param_3[8];
  lVar2 = 0x20;
  param_1[0x13] = param_3[9];
  uStack_70 = 0x8232b9c000000000;
  param_1[0x14] = param_3[10];
  puStack_68 = param_1;
  fn_8265C9E0(0x20);
  if (lVar2 != 0) {
    *(undefined4 *)lVar2 = &lbl_821B066C;
    memcpy(lVar2 + 8,&uStack_70,0x18);
    puStack_40 = (undefined4 *)lVar2;
    fn_82321370(&pcStack_80,(ulonglong)(uint)param_1[1] + 0x508,auStack_50);
    fn_823F2E20(param_1 + 6,&pcStack_80);
    if (pvStack_7c != (void *)0x0) {
      fn_822315A0(pvStack_7c);
    }
    fn_82359C18(auStack_50);
    memmove(param_1 + 0xb,param_3 + 1,((int)param_3 + (0x20 - (int)(param_3 + 1)) >> 2) << 2);
    return param_1;
  }
  uStack_74 = 0;
  puStack_78 = &___7bad_alloc_stdext__6B_;
  puVar3 = (undefined4 *)__Raise_exception_stdext__QBAXXZ(&puStack_78);
  return puVar3;
}
