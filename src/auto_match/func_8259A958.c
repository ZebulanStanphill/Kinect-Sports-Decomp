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
extern int _push_back___vector_UElement_8259BC00__V__allocator_UElement_8259BC00___std___std__QAAXABUElement_8259BC00___Z();
extern void fn_822315A0();
extern int fn_82273600();
extern int fn_823F2E20();
extern void fn_82517978();
extern int fn_825200F0();
extern int fn_8259A3A8();
extern int fn_8259B778();
extern int fn_8259C040();
extern void fn_8265C9E0();
extern unsigned __int64 fn_827D5158();
extern void fn_827D9630();
extern void fn_827D9670();
extern unsigned int fn_827D96A0();
extern int fn_827DE858();
extern int fn_82811400();
extern int fn_82A1DD38();
extern int fn_82A1EFC0();
extern int fn_82F67FE8();
extern unsigned int lbl_821CA75C;
extern unsigned int lbl_83156AA0;

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_8259A958(int param_1,undefined4 *param_2)

{
  unsigned int stack0x00000000 = 0;

  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  void *pvStack_200;
  void *pvStack_1fc;
  void *apvStack_1f8 [2];
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined8 uStack_1e8;
  int *piStack_1e0;
  undefined4 uStack_1dc;
  void *pvStack_1d8;
  undefined4 uStack_1d4;
  code *pcStack_1d0;
  undefined *puStack_1c8;
  undefined4 uStack_1c4;
  void *pvStack_1bc;
  undefined1 auStack_1b0 [384];
  
  uVar2 = ZEXT48(&stack0x00000000);
  if (*(int *)(param_1 + 0x94) == 2) {
    uStack_1dc = 0;
    pvStack_1d8 = (void *)0x0;
    iVar1 = *(int *)lbl_83156AA0;
    uVar3 = fn_82811400(uVar2 - 400,4);
    lVar4 = (**(code **)(iVar1 + 0xc))(lbl_83156AA0,0x1b8,uVar3);
    if (lVar4 == 0) {
      uVar3 = 0;
    }
    else {
      apvStack_1f8[0] = (void *)0x0;
      uStack_1e8 = 0;
      uStack_1f0 = 0;
      pvStack_200 = (void *)0x0;
      lVar5 = uVar2 - 0x1b0;
      fn_827D9670((void *)lVar5,&uStack_1f0,&uStack_1e8,apvStack_1f8);
      uVar3 = fn_8259A3A8(lVar4,param_2,*(undefined4 *)(param_1 + 0x70),uVar2 - 0x200,lVar5,1);
    }
    lVar4 = 0x44;
    uStack_1d4 = (undefined4)uVar3;
    fn_8265C9E0(0x44);
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      pvStack_200 = (void *)0x0;
      pvStack_1fc = (void *)0x0;
      fn_82517978(&pvStack_200,*(void **)(param_1 + 4),*(void **)(param_1 + 8),'\x01');
      pvVar7 = pvStack_1fc;
      uStack_1f0 = 0;
      uStack_1ec = 0;
      fn_82517978(&uStack_1f0,pvStack_200,pvStack_1fc,'\0');
      fn_827DE858(lVar4,uVar2 - 0x1f0,uVar3);
      puVar8 = (undefined4 *)lVar4;
      puVar8[5] = 0;
      puVar8[9] = 0;
      puVar8[0xd] = 0;
      *puVar8 = &lbl_821CA75C;
      puVar8[0xf] = 1;
      puVar8[0x10] = 0;
      if (pvVar7 != (void *)0x0) {
        fn_822315A0(pvVar7);
      }
    }
    piStack_1e0 = (int *)lVar4;
    (**(code **)(*piStack_1e0 + 4))(lVar4,2,0);
    uVar6 = fn_827D5158(uVar2 - 0x1c0);
    fn_823F2E20(uVar2 - 0x1dc,uVar6);
    if (pvStack_1bc != (void *)0x0) {
      fn_822315A0(pvStack_1bc);
    }
    pcStack_1d0 = fn_8259B778;
    _push_back___vector_UElement_8259BC00__V__allocator_UElement_8259BC00___std___std__QAAXABUElement_8259BC00___Z
              (param_1 + 0x78,uVar2 - 0x1e0);
    if (pvStack_1d8 != (void *)0x0) {
      fn_822315A0(pvStack_1d8);
    }
    uVar3 = 1;
  }
  else {
    if (*(int *)(param_1 + 0x94) == 1) {
      apvStack_1f8[0] = (void *)0x0;
      fn_82F67FE8(param_2 + 0x42,0xffffffff821c557c,uVar2 - 0x1f8);
      pvStack_200 = apvStack_1f8[0];
      fn_82A1EFC0(uVar2 - 0x170,0,0x134);
      fn_82A1DD38(uVar2 - 0x170,param_2,0x134);
      lVar4 = 0x150;
      fn_8265C9E0(0x150);
      if (lVar4 == 0) {
        lVar4 = 0;
      }
      else {
        pvVar7 = (void *)fn_825200F0((int)auStack_1b0,&pvStack_200);
        fn_827D9630((void *)lVar4,pvVar7);
        fn_82A1DD38(lVar4 + 0x18,uVar2 - 0x170,0x134);
      }
      pvStack_200 = (void *)fn_827D96A0((void *)lVar4);
      pvStack_1fc = (void *)lVar4;
      fn_8259C040(uVar2 - 0x1e8,param_1 + 0x34,uVar2 - 0x200);
      lVar4 = 0x14;
      fn_8265C9E0(0x14);
      if (lVar4 == 0) {
        uStack_1c4 = 0;
        puStack_1c8 = &___7bad_alloc_stdext__6B_;
        uVar3 = __Raise_exception_stdext__QBAXXZ(uVar2 - 0x1c8);
        return uVar3;
      }
      puVar8 = (undefined4 *)lVar4;
      *puVar8 = *(undefined4 *)(param_1 + 0xa0);
      puVar8[1] = *(undefined4 *)(param_1 + 0xa0);
      puVar8[2] = *(undefined4 *)(param_1 + 0xa0);
      *(undefined1 *)(puVar8 + 4) = 0;
      *(undefined1 *)((int)puVar8 + 0x11) = 0;
      if (lVar4 + 0xc != 0) {
        *(undefined4 *)(lVar4 + 0xc) = *param_2;
      }
      fn_82273600(&uStack_1e8,(void *)(param_1 + 0x9c));
    }
    uVar3 = 0;
  }
  return uVar3;
}
