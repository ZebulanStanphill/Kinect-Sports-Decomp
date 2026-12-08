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

extern int fn_8243D2D8();
extern int fn_824451C8();
extern int fn_82445810();
extern int fn_82445DD0();
extern int fn_82453B80();
extern int fn_82526C70();
extern unsigned int lbl_821B9BC8;
extern float lbl_831E4E38;
extern unsigned int lbl_8329EA20;
extern int vectorConditionalSelect();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82444580(void *param_1,void *param_2)

{
  undefined4 *puVar1;
  int in_r0;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined1 in_vs32 [16];
  undefined1 in_vs44 [16];
  undefined1 in_vs45 [16];
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 in_register_000104d0;
  undefined4 in_register_000104d4;
  undefined4 in_register_000104d8;
  undefined4 in_vr77;
  undefined1 auStack_80 [16];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined **ppuStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  undefined1 uStack_2c;
  
  iVar2 = *(int *)((int)param_1 + 0x14);
  if ((*(char *)(iVar2 + 0x2c) == '\0') || (*(int *)(iVar2 + 0xd4) != 0)) {
    if (*(char *)(iVar2 + 0x2c) == '\0') {
      iVar2 = fn_82445DD0(param_1,param_2,(void *)0x0);
      if (iVar2 == 0) {
        return;
      }
      puVar4 = (undefined4 *)(*(int *)((int)param_1 + 4) + 8);
      if (0xf < *(uint *)(*(int *)((int)param_1 + 4) + 0x1c)) {
        puVar4 = (undefined4 *)*puVar4;
      }
      fn_82526C70(&ppuStack_50,0x20,0xffffffff821b0c70,puVar4,0xffffffff821b9a08);
      uStack_60 = lbl_831E4E38;
      uVar5 = *(undefined4 *)(*(int *)((int)param_1 + 4) + 0x24);
      puVar4 = (undefined4 *)((uint)(&lbl_8329EA20 + in_r0) & 0xfffffff0);
      uVar6 = puVar4[1];
      uVar7 = puVar4[2];
      uVar8 = puVar4[3];
      vectorConditionalSelect(in_vs32,in_vs45,in_vs44);
      uStack_68 = 0;
      uStack_6c = 0;
      uStack_70 = lbl_831E4E38;
      uStack_5c = 0;
      puVar1 = (undefined4 *)((int)&uStack_70 + in_r0 & 0xfffffff0);
      *puVar1 = *puVar4;
      puVar1[1] = uVar6;
      puVar1[2] = uVar7;
      puVar1[3] = uVar8;
      uStack_58 = 0;
      fn_8243D2D8(uVar5,&ppuStack_50,&uStack_70,&uStack_60);
      return;
    }
    if (*(int *)(iVar2 + 0xd4) == 0) {
      return;
    }
    if (*(int *)(*(int *)(*(int *)((int)param_2 + 0x174) + 0x5c) + 0x1d4) == -1) {
      pvVar3 = (void *)0x0;
    }
    else {
      iVar2 = *(int *)(*(int *)((int)param_2 + 0x174) + 0x5c);
      pvVar3 = *(void **)(*(int *)(iVar2 + 0x1d4) * 4 + *(int *)(iVar2 + 0x1c4));
    }
    puVar4 = (undefined4 *)((uint)(auStack_40 + in_r0) & 0xfffffff0);
    *puVar4 = in_register_000104d0;
    puVar4[1] = in_register_000104d4;
    puVar4[2] = in_register_000104d8;
    puVar4[3] = in_vr77;
    uStack_30 = 0;
    uStack_4c = 0;
    ppuStack_50 = &lbl_821B9BC8;
    uStack_48 = 3;
    uStack_44 = 0;
    uStack_2c = 0;
    iVar2 = fn_82453B80(pvVar3,2,&ppuStack_50);
    if (iVar2 == 0) {
      return;
    }
    *(undefined1 *)(*(int *)((int)param_1 + 0x14) + 0x2c) = 0;
    puVar4 = (undefined4 *)((uint)(auStack_40 + in_r0) & 0xfffffff0);
    uVar5 = puVar4[1];
    uVar6 = puVar4[2];
    uVar7 = puVar4[3];
    puVar1 = (undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x80U & 0xfffffff0);
    *puVar1 = *puVar4;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[3] = uVar7;
    auStack_80[0] = uStack_2c;
  }
  else {
    if (*(float *)(iVar2 + 0x3c) == 0.0) {
      fn_82445810();
      return;
    }
    iVar2 = fn_82445DD0(param_1,param_2,auStack_80);
    if (iVar2 == 0) {
      return;
    }
    puVar4 = (undefined4 *)((uint)(&lbl_8329EA20 + in_r0) & 0xfffffff0);
    uVar5 = puVar4[1];
    uVar6 = puVar4[2];
    uVar7 = puVar4[3];
    vectorConditionalSelect(in_vs32,in_vs45,in_vs44);
    puVar1 = (undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x80U & 0xfffffff0);
    *puVar1 = *puVar4;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[3] = uVar7;
    *(undefined1 *)(*(int *)((int)param_1 + 0x14) + 0x2c) = 0;
  }
  fn_824451C8(param_1,param_2,auStack_80[0]);
  return;
}
