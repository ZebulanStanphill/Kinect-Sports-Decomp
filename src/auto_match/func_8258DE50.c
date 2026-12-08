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
extern int fn_82230300();
extern unsigned __int64 fn_8223B688();
extern unsigned __int64 fn_82240378();
extern int fn_824A3140();
extern int fn_8258E3A8();
extern void fn_8265C940();
extern void fn_8265C9E0();

/* WARNING: Inlined function: __savegprlr_26 */

ulonglong fn_8258DE50(void *param_1,ulonglong param_2,ulonglong param_3,int param_4,
                     undefined1 *param_5)

{
  unsigned int stack0x00000000 = 0;

  int iVar1;
  longlong lVar2;
  undefined4 *puVar4;
  ulonglong uVar3;
  int aiStack_70 [2];
  undefined *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  uVar3 = ZEXT48(&stack0x00000000);
  fn_8258E3A8(uVar3 - 0x70,param_1,param_2);
  if (aiStack_70[0] == *(int *)((int)param_1 + 4)) {
    *param_5 = 0;
    fn_8265C940((int)param_3,param_4);
    if (param_3 == 0) {
      param_3 = 0;
    }
    else {
      fn_8223B688(uVar3 - 0x60,param_2);
      uStack_44 = (undefined4)param_3;
      lVar2 = 0x34;
      uStack_40 = 1;
      fn_8265C9E0(0x34);
      if (lVar2 == 0) {
        uStack_64 = 0;
        puStack_68 = &___7bad_alloc_stdext__6B_;
        uVar3 = __Raise_exception_stdext__QBAXXZ(uVar3 - 0x68);
        return uVar3;
      }
      puVar4 = (undefined4 *)lVar2;
      *puVar4 = *(undefined4 *)((int)param_1 + 4);
      puVar4[1] = *(undefined4 *)((int)param_1 + 4);
      puVar4[2] = *(undefined4 *)((int)param_1 + 4);
      *(undefined1 *)(puVar4 + 0xc) = 0;
      *(undefined1 *)((int)puVar4 + 0x31) = 0;
      if (lVar2 + 0xcU != 0) {
        fn_82240378(lVar2 + 0xcU,uVar3 - 0x60);
        puVar4[10] = uStack_44;
        puVar4[0xb] = uStack_40;
      }
      fn_824A3140(aiStack_70,param_1);
      fn_82230300(uVar3 - 0x60,1,0);
    }
  }
  else {
    iVar1 = *(int *)(aiStack_70[0] + 0x2c);
    *param_5 = 1;
    *(int *)(aiStack_70[0] + 0x2c) = iVar1 + 1;
    param_3 = (ulonglong)*(uint *)(aiStack_70[0] + 0x28);
  }
  fn_82230300(param_2,1,0);
  return param_3;
}
