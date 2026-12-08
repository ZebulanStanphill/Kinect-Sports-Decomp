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

extern int __0Object_82510100__QAA_HABV__function___A6AXXZ_tr1_std__ABV__vector_UElement_82510100__V__allocator_UElement_82510100___std___3__Z();
extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_alloc_stdext__6B_;
extern int _push_back___vector_UElement_823390A0__V__allocator_UElement_823390A0___std___std__QAAXABUElement_823390A0___Z();
extern int fn_82339098();
extern int fn_8242E688();
extern int fn_8243D5E8();
extern void fn_825113E0();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern unsigned char fn_8288B760();
extern unsigned int lbl_821B0CCC;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_26 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void fn_82336C10(int param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar6;
  byte bVar8;
  longlong lVar4;
  longlong lVar5;
  undefined4 *puVar7;
  code **ppcVar9;
  uint uVar10;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [4];
  int iStack_a4;
  code *apcStack_a0 [2];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined *puStack_90;
  undefined4 uStack_8c;
  int aiStack_80 [4];
  code *apcStack_70 [2];
  int iStack_68;
  code *pcStack_64;
  undefined1 auStack_51 [17];
  int *piStack_40;
  
  apcStack_a0[0] = (code *)0x0;
  bVar2 = false;
  bVar3 = false;
  iVar6 = fn_8242E688(*(undefined4 *)(*(int *)(param_1 + 0x1a0) + 0xc),
                      (ulonglong)*(byte *)(*(int *)(param_1 + 0x1a0) + 0x44) - 1);
  if ((iVar6 != 0) && (*(int *)(iVar6 + 0x24) != 0)) {
    if (*(int *)(iVar6 + 0x168) == 0) {
      uVar10 = *(uint *)(iVar6 + 0x16c);
    }
    else {
      bVar8 = fn_8288B760(*(int *)(iVar6 + 0x168));
      uVar10 = (uint)bVar8;
    }
    if (uVar10 != 0) {
      bVar3 = true;
    }
  }
  iVar6 = fn_8242E688(*(undefined4 *)(*(int *)(param_1 + 0x1a0) + 0xc),
                      (ulonglong)*(byte *)(*(int *)(param_1 + 0x1a0) + 0x44) + 1);
  if ((iVar6 != 0) && (*(int *)(iVar6 + 0x24) != 0)) {
    if (*(int *)(iVar6 + 0x168) == 0) {
      uVar10 = *(uint *)(iVar6 + 0x16c);
    }
    else {
      bVar8 = fn_8288B760(*(int *)(iVar6 + 0x168));
      uVar10 = (uint)bVar8;
    }
    if (uVar10 != 0) {
      bVar3 = true;
    }
  }
  aiStack_80[0] = 0;
  aiStack_80[1] = 0;
  aiStack_80[2] = 0;
  if ((*(int *)(param_1 + 0x24) != 0) || (bVar3)) {
    lVar4 = (ulonglong)*(uint *)(*(int *)(*(int *)(param_1 + 0x1a0) + 0xc) + 0x174) + 8;
    fn_8243D5E8(auStack_c0,lVar4,0xffffffff821b0b6c);
    fn_8243D5E8(&uStack_bc,lVar4,0xffffffff821b0b84);
    fn_8243D5E8(&uStack_b8,lVar4,0xffffffff821b0b98);
    fn_8243D5E8(auStack_a8,lVar4,0xffffffff821b0bac);
    fn_8243D5E8(&iStack_a4,lVar4,0xffffffff821b0bc4);
    fn_8243D5E8(apcStack_a0,lVar4,0xffffffff821b0bd8);
    fn_8243D5E8(auStack_b4,lVar4,0xffffffff821b0bec);
    fn_8243D5E8(&uStack_b0,lVar4,0xffffffff821b0c04);
    fn_8243D5E8(&uStack_ac,lVar4,0xffffffff821b0c18);
    iStack_68 = uStack_bc;
    pcStack_64 = (code *)uStack_b8;
    _push_back___vector_UElement_823390A0__V__allocator_UElement_823390A0___std___std__QAAXABUElement_823390A0___Z
              (aiStack_80,apcStack_70);
    iStack_68 = uStack_b0;
    pcStack_64 = (code *)uStack_ac;
    _push_back___vector_UElement_823390A0__V__allocator_UElement_823390A0___std___std__QAAXABUElement_823390A0___Z
              (aiStack_80,apcStack_70);
    ppcVar9 = apcStack_70;
    iStack_68 = iStack_a4;
    pcStack_64 = apcStack_a0[0];
  }
  else {
    apcStack_a0[0] = (code *)0x2;
    uStack_98 = 0;
    uStack_94 = 0;
    _push_back___vector_UElement_823390A0__V__allocator_UElement_823390A0___std___std__QAAXABUElement_823390A0___Z
              (aiStack_80,apcStack_a0);
    apcStack_a0[0] = (code *)0x7;
    uStack_98 = 0;
    uStack_94 = 0;
    _push_back___vector_UElement_823390A0__V__allocator_UElement_823390A0___std___std__QAAXABUElement_823390A0___Z
              (aiStack_80,apcStack_a0);
    apcStack_a0[0] = (code *)0x1;
    ppcVar9 = apcStack_a0;
    uStack_98 = 0;
    uStack_94 = 0;
  }
  _push_back___vector_UElement_823390A0__V__allocator_UElement_823390A0___std___std__QAAXABUElement_823390A0___Z
            (aiStack_80,ppcVar9);
  lVar4 = 0x30;
  fn_8265C9E0(0x30);
  if (lVar4 == 0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    lVar5 = 0x20;
    apcStack_a0[0] = fn_82339098;
    iStack_68 = param_1;
    fn_8265C9E0(0x20);
    if (lVar5 == 0) {
      uStack_8c = 0;
      puStack_90 = &___7bad_alloc_stdext__6B_;
      __Raise_exception_stdext__QBAXXZ(&puStack_90);
      return;
    }
    *(int *)lVar5 = (int)&lbl_821B0CCC;
    memcpy(lVar5 + 8,apcStack_70,0x18);
    bVar2 = true;
    piStack_40 = (int *)lVar5;
    puVar7 = (undefined4 *)
             __0Object_82510100__QAA_HABV__function___A6AXXZ_tr1_std__ABV__vector_UElement_82510100__V__allocator_UElement_82510100___std___3__Z
                       (lVar4,*(undefined4 *)(param_1 + 0x14),auStack_51 + 1,aiStack_80);
  }
  iVar6 = *(int *)(param_1 + 0x1a0);
  puVar1 = *(undefined4 **)(iVar6 + 0x198);
  if (puVar7 != puVar1) {
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    *(undefined4 **)(iVar6 + 0x198) = puVar7;
  }
  if (bVar2) {
    if (piStack_40 != (int *)0x0) {
      (**(code **)(*piStack_40 + 0xc))
                (piStack_40,
                 (int)(auStack_51 + -(int)piStack_40 + 1) -
                 (int)(auStack_51 +
                      (uint)(auStack_51 + -(int)piStack_40 + 1 == (undefined1 *)0x0) +
                      -(int)piStack_40));
      piStack_40 = (int *)0x0;
    }
  }
  fn_825113E0((void *)(*(int *)(param_1 + 0x118) + 0x14),6,
              *(int *)(*(int *)(param_1 + 0x1a0) + 0x198));
  if (aiStack_80[0] != 0) {
    fn_8265CA20(aiStack_80[0]);
  }
  return;
}
