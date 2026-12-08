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
extern int _push_back___vector_V__shared_ptr_UPointee_82566018___tr1_std__V__allocator_V__shared_ptr_UPointee_82566018___tr1_std___3__std__QAAXABV__shared_ptr_UPointee_82566018___tr1_2__Z();
extern void fn_822315A0();
extern int fn_822AC4E8();
extern int fn_822BF930();
extern int fn_82321370();
extern void fn_82359C18();
extern int fn_823642A0();
extern int fn_82364418();
extern int fn_82364600();
extern int fn_82364760();
extern int fn_823647E0();
extern int fn_82364940();
extern int fn_82364988();
extern void * fn_82365AA8();
extern int fn_823F2E20();
extern int fn_824551B0();
extern void fn_824580F0();
extern int fn_82459130();
extern int fn_824593C8();
extern void fn_8265C9E0();
extern unsigned int lbl_821B2CD4;
extern unsigned int lbl_821BA758;
extern unsigned int lbl_821BAAC8;
extern unsigned int lbl_821BAAE0;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82363BF0(int param_1,int param_2,undefined4 param_3,int *param_4,undefined8 param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  longlong lVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  code *pcStack_140;
  void *pvStack_13c;
  undefined8 uStack_130;
  int iStack_128;
  undefined1 auStack_110 [8];
  int iStack_108;
  undefined *puStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_e8 [4];
  void *pvStack_e4;
  undefined *puStack_e0;
  undefined4 uStack_dc;
  undefined *puStack_d0;
  code *pcStack_cc;
  int iStack_c8;
  undefined4 uStack_c4;
  undefined **ppuStack_c0;
  undefined *puStack_b0;
  code *pcStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined **ppuStack_a0;
  undefined *puStack_90;
  code *pcStack_8c;
  uint uStack_88;
  undefined4 uStack_84;
  undefined **ppuStack_80;
  undefined1 auStack_70 [16];
  undefined4 *puStack_60;
  
  pvStack_13c = (void *)0x0;
  pcStack_140 = fn_823642A0;
  lVar6 = 0x20;
  uStack_130 = 0x823642a000000000;
  piVar8 = param_4 + 0x142;
  iStack_128 = param_1;
  fn_8265C9E0(0x20);
  if (lVar6 == 0) {
    uStack_f4 = 0;
    puStack_f8 = &___7bad_alloc_stdext__6B_;
    __Raise_exception_stdext__QBAXXZ(&puStack_f8);
    return;
  }
  *(undefined4 *)lVar6 = &lbl_821B2CD4;
  memcpy(lVar6 + 8,&uStack_130,0x18);
  puStack_60 = (undefined4 *)lVar6;
  fn_82321370(&pcStack_140,piVar8,auStack_70);
  iVar9 = param_2 * 0x44 + param_1;
  fn_823F2E20(iVar9 + 0x194,&pcStack_140);
  if (pvStack_13c != (void *)0x0) {
    fn_822315A0(pvStack_13c);
  }
  fn_82359C18(auStack_70);
  pvStack_13c = (void *)0x0;
  pcStack_140 = fn_82364418;
  iStack_128 = param_1;
  fn_82365AA8(&uStack_130,0);
  fn_82321370(&pcStack_140,param_4 + 0x146,&uStack_130);
  fn_823F2E20(iVar9 + 0x19c,&pcStack_140);
  if (pvStack_13c != (void *)0x0) {
    fn_822315A0(pvStack_13c);
  }
  fn_82359C18(&uStack_130);
  pvStack_13c = (void *)0x0;
  pcStack_140 = fn_82364600;
  iStack_128 = param_1;
  fn_82365AA8(auStack_110,0);
  fn_82321370(&pcStack_140,param_4 + 0x14e,auStack_110);
  fn_823F2E20(iVar9 + 0x1ac,&pcStack_140);
  if (pvStack_13c != (void *)0x0) {
    fn_822315A0(pvStack_13c);
  }
  fn_82359C18(auStack_110);
  pvStack_13c = (void *)0x0;
  pcStack_140 = fn_82364760;
  iStack_108 = param_1;
  fn_82365AA8(&uStack_130,0);
  fn_82321370(&pcStack_140,param_4 + 0x152,&uStack_130);
  fn_823F2E20(iVar9 + 0x1b4,&pcStack_140);
  if (pvStack_13c != (void *)0x0) {
    fn_822315A0(pvStack_13c);
  }
  fn_82359C18(&uStack_130);
  pvStack_13c = (void *)0x0;
  pcStack_140 = fn_823647E0;
  iStack_108 = param_1;
  fn_82365AA8(&uStack_130,0);
  fn_82321370(&pcStack_140,param_4 + 0x156,&uStack_130);
  fn_823F2E20(iVar9 + 0x1bc,&pcStack_140);
  if (pvStack_13c != (void *)0x0) {
    fn_822315A0(pvStack_13c);
  }
  fn_82359C18(&uStack_130);
  pvStack_13c = (void *)0x0;
  pcStack_140 = fn_82364940;
  iStack_108 = param_1;
  fn_82365AA8(&uStack_130,0);
  fn_82321370(&pcStack_140,param_4 + 0x15a,&uStack_130);
  fn_823F2E20(iVar9 + 0x1a4,&pcStack_140);
  if (pvStack_13c != (void *)0x0) {
    fn_822315A0(pvStack_13c);
  }
  fn_82359C18(&uStack_130);
  pvStack_13c = (void *)0x0;
  pcStack_140 = fn_82364988;
  iStack_108 = param_1;
  fn_82365AA8(&uStack_130,0);
  fn_82321370(&pcStack_140,param_4 + 0x15e,&uStack_130);
  fn_823F2E20(iVar9 + 0x1c4,&pcStack_140);
  if (pvStack_13c != (void *)0x0) {
    fn_822315A0(pvStack_13c);
  }
  fn_82359C18(&uStack_130);
  param_4[0x9c] = (int)param_5 + 0x274;
  fn_822BF930(param_4,param_5);
  piVar5 = *(int **)(param_4[0xb] * 4 + *(int *)(param_1 + 0x20));
  piVar1 = (int *)*piVar5;
  if (piVar5[1] - (int)piVar1 >> 2 != 0) {
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (param_4[9] != iVar2)) {
      param_4[9] = iVar2;
      *(undefined4 *)(*(int *)(param_4[5] + 0x8c0) + 0x90) = 1;
      (**(code **)(*param_4 + 0x24))(param_4);
    }
  }
  *(int *)(iVar9 + 0x18c) = (int)param_5;
  lVar6 = 0x18;
  *(int **)(iVar9 + 0x188) = param_4;
  fn_8265C9E0(0x18);
  if (lVar6 != 0) {
    puVar7 = (undefined4 *)lVar6;
    *puVar7 = *(undefined4 *)(param_1 + 0x17c);
    puVar7[1] = *(undefined4 *)(param_1 + 0x17c);
    uVar3 = *(undefined4 *)(param_1 + 0x17c);
    *(undefined1 *)(puVar7 + 5) = 0;
    *(undefined1 *)((int)puVar7 + 0x15) = 0;
    puVar7[2] = uVar3;
    if (lVar6 + 0xc != 0) {
      *(undefined4 *)(lVar6 + 0xc) = param_4;
      puVar7[4] = param_2;
    }
    fn_822AC4E8(auStack_e8,(void *)(param_1 + 0x178));
    *(undefined4 *)(iVar9 + 400) = param_3;
    uStack_c4 = uStack_f0;
    ppuStack_c0 = &puStack_d0;
    iStack_c8 = param_1 + 0x3f4;
    puStack_d0 = &lbl_821BA758;
    pcStack_cc = fn_824551B0;
    fn_82321370(&pcStack_140,piVar8,&puStack_d0);
    fn_82359C18(&puStack_d0);
    _push_back___vector_V__shared_ptr_UPointee_82566018___tr1_std__V__allocator_V__shared_ptr_UPointee_82566018___tr1_std___3__std__QAAXABV__shared_ptr_UPointee_82566018___tr1_2__Z
              (param_1 + 0x3f8,&pcStack_140);
    if (pvStack_13c != (void *)0x0) {
      fn_822315A0(pvStack_13c);
    }
    for (puVar7 = (undefined4 *)(param_1 + 0x408); puVar7 != (undefined4 *)(param_1 + 0x418);
        puVar7 = puVar7 + 2) {
      fn_824580F0((void *)*puVar7,piVar8);
    }
    uVar4 = *(uint *)(param_1 + 0x7e0);
    ppuStack_80 = &puStack_90;
    pcStack_8c = fn_82459130;
    puStack_90 = &lbl_821BAAC8;
    uStack_84 = uStack_f0;
    uStack_88 = uVar4;
    fn_82321370(auStack_e8,piVar8,&puStack_90);
    fn_82359C18(&puStack_90);
    _push_back___vector_V__shared_ptr_UPointee_82566018___tr1_std__V__allocator_V__shared_ptr_UPointee_82566018___tr1_std___3__std__QAAXABV__shared_ptr_UPointee_82566018___tr1_2__Z
              ((ulonglong)uVar4 + 4,auStack_e8);
    ppuStack_a0 = &puStack_b0;
    uStack_a4 = uStack_f0;
    puStack_b0 = &lbl_821BAAE0;
    pcStack_ac = fn_824593C8;
    uStack_a8 = uVar4;
    fn_82321370(&pcStack_140,param_4 + 0x152,&puStack_b0);
    fn_82359C18(&puStack_b0);
    _push_back___vector_V__shared_ptr_UPointee_82566018___tr1_std__V__allocator_V__shared_ptr_UPointee_82566018___tr1_std___3__std__QAAXABV__shared_ptr_UPointee_82566018___tr1_2__Z
              ((ulonglong)uVar4 + 0x14,&pcStack_140);
    if (pvStack_13c != (void *)0x0) {
      fn_822315A0(pvStack_13c);
    }
    if (pvStack_e4 != (void *)0x0) {
      fn_822315A0(pvStack_e4);
    }
    return;
  }
  uStack_dc = 0;
  puStack_e0 = &___7bad_alloc_stdext__6B_;
  __Raise_exception_stdext__QBAXXZ(&puStack_e0);
  return;
}
