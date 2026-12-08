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
extern int fn_8227CB30();
extern void fn_82359C18();
extern void fn_823831D8();
extern int fn_823CD8F8();
extern int fn_823F05B8();
extern void fn_8265C9E0();
extern unsigned int lbl_821B787C;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_823EB840(int *param_1,code *param_2,undefined4 param_3,undefined8 param_4)

{
  longlong lVar1;
  code *pcStack_100;
  undefined4 uStack_fc;
  undefined *puStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [16];
  undefined4 *puStack_e0;
  undefined8 uStack_d0;
  int iStack_c8;
  code *pcStack_c0;
  undefined4 uStack_b8;
  undefined1 auStack_b0 [128];
  
  iStack_c8 = param_1[1];
  uStack_fc = 0;
  pcStack_100 = fn_823CD8F8;
  uStack_d0 = 0x823cd8f800000000;
  pcStack_c0 = param_2;
  uStack_b8 = param_3;
  memcpy(auStack_b0,param_4,0x80);
  lVar1 = 0xb0;
  fn_8265C9E0(0xb0);
  if (lVar1 != 0) {
    *(undefined4 *)lVar1 = &lbl_821B787C;
    memcpy(lVar1 + 0x10,&uStack_d0,0xa0);
    pcStack_100 = param_2;
    uStack_fc = param_3;
    puStack_e0 = (undefined4 *)lVar1;
    lVar1 = fn_823F05B8((ulonglong)(uint)param_1[1] + 0x9f8,&pcStack_100);
    fn_8227CB30(lVar1 + 0x18,auStack_f0);
    fn_82359C18(auStack_f0);
    fn_823831D8((void *)(*param_1 + 0x710));
    return;
  }
  uStack_f4 = 0;
  puStack_f8 = &___7bad_alloc_stdext__6B_;
  __Raise_exception_stdext__QBAXXZ(&puStack_f8);
  return;
}
