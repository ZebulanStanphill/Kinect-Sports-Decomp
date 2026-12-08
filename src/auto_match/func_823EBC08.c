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
extern int fn_823CFCE8();
extern int fn_823F05B8();
extern void fn_8265C9E0();
extern unsigned int lbl_821B78C4;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_823EBC08(double param_1,int param_2,code *param_3,undefined4 param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  unsigned int stack0x00000048 = 0;

  undefined4 *puVar1;
  int in_r0;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined4 in_register_00010010;
  undefined4 in_register_00010014;
  undefined4 in_register_00010018;
  undefined4 in_vr1;
  undefined8 uStack00000050;
  undefined8 uStack00000058;
  undefined8 uStack00000060;
  undefined8 uStack00000068;
  undefined1 in_stack_00000097;
  code *pcStack_f0;
  undefined4 uStack_ec;
  undefined *puStack_e8;
  undefined4 uStack_e4;
  undefined1 auStack_e0 [16];
  undefined4 *puStack_d0;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  code *pcStack_b0;
  undefined4 uStack_a8;
  undefined1 auStack_a0 [16];
  float fStack_90;
  undefined8 auStack_88 [9];
  undefined1 uStack_40;
  
  uStack_b8 = *(undefined4 *)(param_2 + 4);
  puVar3 = (undefined8 *)&stack0x00000048;
  pcStack_f0 = fn_823CFCE8;
  uStack_ec = 0;
  puVar1 = (undefined4 *)((uint)(auStack_a0 + in_r0) & 0xfffffff0);
  *puVar1 = in_register_00010010;
  puVar1[1] = in_register_00010014;
  puVar1[2] = in_register_00010018;
  puVar1[3] = in_vr1;
  uStack_c0 = 0x823cfce800000000;
  puVar2 = auStack_88;
  fStack_90 = (float)param_1;
  lVar4 = 8;
  do {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar3;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  lVar4 = 0xa0;
  uStack_40 = in_stack_00000097;
  uStack00000050 = param_6;
  uStack00000058 = param_7;
  uStack00000060 = param_8;
  uStack00000068 = param_9;
  pcStack_b0 = param_3;
  uStack_a8 = param_4;
  fn_8265C9E0(0xa0);
  if (lVar4 != 0) {
    *(undefined4 *)lVar4 = &lbl_821B78C4;
    memcpy(lVar4 + 0x10,&uStack_c0,0x90);
    pcStack_f0 = param_3;
    uStack_ec = param_4;
    puStack_d0 = (undefined4 *)lVar4;
    lVar4 = fn_823F05B8((ulonglong)*(uint *)(param_2 + 4) + 0xa38,&pcStack_f0);
    fn_8227CB30(lVar4 + 0x18,auStack_e0);
    fn_82359C18(auStack_e0);
    return;
  }
  uStack_e4 = 0;
  puStack_e8 = &___7bad_alloc_stdext__6B_;
  __Raise_exception_stdext__QBAXXZ(&puStack_e8);
  return;
}
