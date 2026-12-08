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

extern int _erase____Tree_V___Tset_traits_UElement_823656A8__U__less_UElement_823656A8___std__V__allocator_UElement_823656A8___3__0A__std___std__QAA_AV___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_823656A8__U__less_UElement_823656A8___std__V__allocator_UElement_823656A8___3__0A__std___std___2_V32_0_Z();
extern void fn_822315A0();
extern void fn_82297DB0();
extern void fn_822AAF60();
extern void fn_823210A8();
extern void fn_82358058();
extern void fn_82359BB0();
extern void fn_82359C18();
extern void fn_82362C30();
extern void fn_82362CC8();
extern void fn_824040A0();
extern void fn_82456048();
extern void fn_82456B18();
extern void fn_82457610();
extern int fn_82458DC8();
extern void fn_824C5630();
extern void fn_82529320();
extern int fn_825521F0();
extern void fn_8265CA20();
extern unsigned int lbl_821B2B18;
extern unsigned int lbl_821B2C44;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82362D40(undefined4 *param_1)

{
  int *piVar1;
  void *pvVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_50 [16];
  undefined *apuStack_40 [4];
  undefined **ppuStack_30;
  
  *param_1 = &lbl_821B2B18;
  if ((void *)param_1[0x21] != (void *)0x0) {
    fn_824040A0((void *)param_1[0x21]);
  }
  ppuStack_30 = apuStack_40;
  apuStack_40[0] = &lbl_821B2C44;
  pvVar2 = (void *)(*(undefined4 **)param_1[2])[1];
  fn_822AAF60((void *)**(undefined4 **)param_1[2],apuStack_40);
  ppuStack_30 = apuStack_40;
  apuStack_40[0] = &lbl_821B2C44;
  fn_822AAF60(pvVar2,apuStack_40);
  fn_82297DB0(param_1 + 0x29d,'\x01',0);
  if ((void *)param_1[0x21c] != (void *)0x0) {
    fn_822315A0((void *)param_1[0x21c]);
  }
  if (param_1[0x217] != 0) {
    fn_8265CA20(param_1[0x217]);
  }
  param_1[0x217] = 0;
  param_1[0x218] = 0;
  param_1[0x219] = 0;
  if (param_1[0x20f] != 0) {
    fn_8265CA20(param_1[0x20f]);
  }
  param_1[0x20f] = 0;
  param_1[0x210] = 0;
  param_1[0x211] = 0;
  pvVar2 = (void *)0x0;
  if ((void *)param_1[0x20b] != (void *)0x0) {
    fn_823210A8((void *)param_1[0x20b],(void *)param_1[0x20c]);
    pvVar2 = (void *)param_1[0x20b];
    fn_8265CA20((int)pvVar2);
  }
  param_1[0x20c] = 0;
  param_1[0x20d] = 0;
  param_1[0x20b] = 0;
  ppuStack_30 = (undefined **)0x0;
  uVar5 = 0;
  fn_825521F0(0.0,(float)param_1[0x1fc],pvVar2);
  fn_82359C18(param_1 + 0x200);
  if ((void *)param_1[0x1f9] != (void *)0x0) {
    fn_822315A0((void *)param_1[0x1f9]);
  }
  if ((void *)param_1[0x1f7] != (void *)0x0) {
    fn_822315A0((void *)param_1[0x1f7]);
  }
  piVar1 = (int *)param_1[0x1f2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,param_1 + 0x1ee != piVar1);
    param_1[0x1f2] = 0;
  }
  fn_82457610(param_1 + 0x1e6);
  fn_82456B18(param_1 + 0x1c6);
  if ((void *)param_1[0x1c2] != (void *)0x0) {
    fn_822315A0((void *)param_1[0x1c2]);
  }
  puVar4 = param_1 + 0x1c1;
  lVar3 = 1;
  do {
    puVar4 = puVar4 + -10;
    fn_82362CC8((int)puVar4);
    lVar3 = lVar3 + -1;
  } while (-1 < lVar3);
  fn_82529320((void *)param_1[0x1ab],0);
  fn_82456048(param_1 + 0x188);
  fn_82456048(param_1 + 0x16d);
  fn_82456048(param_1 + 0x152);
  fn_82458DC8(uVar5,param_1 + 0x14e);
  fn_824C5630(param_1 + 0x13c);
  lVar3 = 1;
  puVar4 = param_1 + 0x107;
  do {
    puVar4 = puVar4 + -2;
    if ((void *)*puVar4 != (void *)0x0) {
      fn_822315A0((void *)*puVar4);
    }
    lVar3 = lVar3 + -1;
  } while (-1 < lVar3);
  fn_82359BB0(param_1 + 0xfe);
  if ((void *)param_1[0xfc] != (void *)0x0) {
    fn_822315A0((void *)param_1[0xfc]);
  }
  puVar4 = param_1 + 0x84;
  lVar3 = 1;
  do {
    puVar4 = puVar4 + -0x11;
    fn_82362C30((int)puVar4);
    lVar3 = lVar3 + -1;
  } while (-1 < lVar3);
  _erase____Tree_V___Tset_traits_UElement_823656A8__U__less_UElement_823656A8___std__V__allocator_UElement_823656A8___3__0A__std___std__QAA_AV___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_823656A8__U__less_UElement_823656A8___std__V__allocator_UElement_823656A8___3__0A__std___std___2_V32_0_Z
            (auStack_50,param_1 + 0x5e,*(undefined4 *)param_1[0x5f]);
  fn_8265CA20(param_1[0x5f]);
  fn_82358058(param_1);
  return;
}
