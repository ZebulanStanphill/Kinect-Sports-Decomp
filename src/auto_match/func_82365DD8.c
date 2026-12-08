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
extern void fn_82359C18();
extern int fn_824C5930();
extern void fn_8265C9E0();
extern unsigned int lbl_821A8D8C;
extern unsigned int lbl_821B2D04;

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
fn_82365DD8(undefined4 *param_1,undefined4 *param_2,undefined8 *param_3,float *param_4,
           float *param_5)

{
  bool bVar1;
  longlong lVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined1 auStack_60 [16];
  undefined4 *puStack_50;
  
  bVar1 = false;
  param_1[1] = 1;
  param_1[2] = 1;
  *param_1 = &lbl_821A8D8C;
  puStack_80 = (undefined *)0x0;
  if (param_1 + 4 != (undefined4 *)0x0) {
    uVar4 = *param_3;
    uStack_68 = param_3[1];
    lVar2 = 0x18;
    fn_8265C9E0(0x18);
    if (lVar2 == 0) {
      uStack_7c = 0;
      puStack_80 = &___7bad_alloc_stdext__6B_;
      puVar3 = (undefined4 *)__Raise_exception_stdext__QBAXXZ(&puStack_80);
      return puVar3;
    }
    uStack_70 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uStack_6c = (undefined4)uVar4;
    bVar1 = true;
    puStack_50 = (undefined4 *)lVar2;
    *puStack_50 = &lbl_821B2D04;
    puStack_50[2] = uStack_70;
    puStack_50[3] = uStack_6c;
    puStack_50[4] = (*((unsigned int *)(&(uStack_68)) + 0));
    puStack_50[5] = (*((unsigned int *)(&(uStack_68)) + 1));
    fn_824C5930((double)*param_4,(double)*param_5,param_1 + 4,*param_2,auStack_60);
  }
  if (bVar1) {
    fn_82359C18(auStack_60);
  }
  return param_1;
}
