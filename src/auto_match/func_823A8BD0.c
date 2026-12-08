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

extern int _push_back___vector_UElement_823116D8__V__allocator_UElement_823116D8___std___std__QAAXABUElement_823116D8___Z();
extern int _push_back___vector_UElement_82512E18__V__allocator_UElement_82512E18___std___std__QAAXABUElement_82512E18___Z();
extern void fn_822315A0();
extern unsigned int fn_8223C610();
extern int fn_823A9A98();
extern int fn_823F2E20();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_823A8BD0(int param_1,undefined8 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 in_r0;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar4;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uStack_e0;
  uint uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c0 [4];
  void *pvStack_bc;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined1 auStack_70 [16];
  undefined4 uStack_60;
  void *pvVar6;
  
  (**(code **)(*(int *)(param_1 + 0x28) + 0x14))(param_1 + 0x28);
  iVar11 = param_3 + 4;
  if (param_3 == 0) {
    iVar11 = 0;
  }
  (**(code **)(*(int *)(param_1 + 8) + 0x14))(param_1 + 8,param_2,iVar11);
  iVar11 = param_3 + 0x10;
  if (param_3 == 0) {
    iVar11 = 0;
  }
  piVar12 = (int *)(param_1 + 0x40);
  (**(code **)(*(int *)(param_1 + 0x40) + 0x14))(piVar12,param_2,iVar11);
  iVar11 = param_3 + 0x24;
  if (param_3 == 0) {
    iVar11 = 0;
  }
  piVar13 = (int *)(param_1 + 0xa8);
  (**(code **)(*(int *)(param_1 + 0xa8) + 0x14))(piVar13,param_2,iVar11);
  pvVar6 = (void *)param_2;
  uVar5 = fn_8223C610(pvVar6,2,(void *)0x0);
  uVar7 = fn_8223C610(pvVar6,2,(void *)0x0);
  uVar8 = fn_8223C610(pvVar6,2,(void *)0x0);
  iVar11 = param_3 + 0x34;
  if (param_3 == 0) {
    iVar11 = 0;
  }
  (**(code **)(*piVar13 + 0x14))(piVar13,param_2,iVar11);
  iVar11 = param_3 + 0x38;
  if (param_3 == 0) {
    iVar11 = 0;
  }
  (**(code **)(*piVar13 + 0x14))(piVar13,param_2,iVar11);
  uVar9 = fn_8223C610(pvVar6,1,(void *)0x0);
  uVar10 = fn_8223C610(pvVar6,1,(void *)0x0);
  if (param_3 != 0) {
    *(undefined4 *)(param_3 + 0x20) = 0;
    uVar1 = 0xbf800000;
    uVar16 = 0x3f800000;
    uVar15 = 0;
    uVar14 = uVar15;
    if ((uVar5 != 0) && (uVar14 = uVar16, uVar5 == 1)) {
      uVar14 = uVar1;
    }
    *(undefined4 *)(param_3 + 0x28) = uVar14;
    uVar14 = uVar15;
    if ((uVar7 != 0) && (uVar14 = uVar16, uVar7 == 1)) {
      uVar14 = uVar1;
    }
    *(undefined4 *)(param_3 + 0x2c) = uVar14;
    if ((uVar8 != 0) && (uVar15 = uVar16, uVar8 == 1)) {
      uVar15 = uVar1;
    }
    *(undefined4 *)(param_3 + 0x30) = uVar15;
    *(uint *)(param_3 + 0x3c) = (uint)(uVar9 != 0);
    *(uint *)(param_3 + 0x40) = (uint)(uVar10 != 0);
    uVar4 = fn_823A9A98(auStack_c0);
    fn_823F2E20(param_3 + 0x44,uVar4);
    if (pvStack_bc != (void *)0x0) {
      fn_822315A0(pvStack_bc);
    }
  }
  (**(code **)(*(int *)(param_1 + 0x60) + 0x14))(param_1 + 0x60,param_2,&uStack_dc);
  uVar5 = 0;
  if (uStack_dc != 0) {
    piVar13 = (int *)(param_1 + 0x98);
    do {
      (**(code **)(*(int *)(param_1 + 0x78) + 0x14))((int *)(param_1 + 0x78),param_2,&uStack_d8);
      (**(code **)(*piVar13 + 0x14))(piVar13,param_2,&uStack_e0);
      if ((param_3 != 0) && (*(int *)(param_3 + 0x44) != 0)) {
        uStack_cc = uStack_e0;
        uStack_c8 = 0;
        uStack_d0 = uStack_d8;
        _push_back___vector_UElement_82512E18__V__allocator_UElement_82512E18___std___std__QAAXABUElement_82512E18___Z
                  (*(undefined4 *)(*(int *)(param_3 + 0x44) + 8),&uStack_d0);
      }
      (**(code **)(*piVar12 + 0x14))(piVar12,param_2,auStack_a0);
      (**(code **)(*piVar13 + 0x14))(piVar13,param_2,&uStack_d4);
      if ((param_3 != 0) && (*(undefined4 **)(param_3 + 0x44) != (undefined4 *)0x0)) {
        uVar1 = **(undefined4 **)(param_3 + 0x44);
        puVar2 = (undefined4 *)((uint)(auStack_a0 + (int)in_r0) & 0xfffffff0);
        uVar14 = puVar2[1];
        uVar15 = puVar2[2];
        uVar16 = puVar2[3];
        puVar3 = (undefined4 *)((uint)(auStack_90 + (int)in_r0) & 0xfffffff0);
        *puVar3 = *puVar2;
        puVar3[1] = uVar14;
        puVar3[2] = uVar15;
        puVar3[3] = uVar16;
        uStack_80 = uStack_d4;
        _push_back___vector_UElement_823116D8__V__allocator_UElement_823116D8___std___std__QAAXABUElement_823116D8___Z
                  (uVar1,auStack_90);
      }
      (**(code **)(*piVar12 + 0x14))(piVar12,param_2,auStack_b0);
      if ((param_3 != 0) && (*(undefined4 **)(param_3 + 0x44) != (undefined4 *)0x0)) {
        uVar1 = **(undefined4 **)(param_3 + 0x44);
        puVar2 = (undefined4 *)((uint)(auStack_b0 + (int)in_r0) & 0xfffffff0);
        uVar14 = puVar2[1];
        uVar15 = puVar2[2];
        uVar16 = puVar2[3];
        puVar3 = (undefined4 *)((uint)(auStack_70 + (int)in_r0) & 0xfffffff0);
        *puVar3 = *puVar2;
        puVar3[1] = uVar14;
        puVar3[2] = uVar15;
        puVar3[3] = uVar16;
        uStack_60 = uStack_e0;
        _push_back___vector_UElement_823116D8__V__allocator_UElement_823116D8___std___std__QAAXABUElement_823116D8___Z
                  (uVar1,auStack_70);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uStack_dc);
  }
  return;
}
