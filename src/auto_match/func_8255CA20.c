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

extern int fn_8255CC00();
extern void fn_8258B2F0();
extern int fn_8258B3F8();
extern int fn_8258B720();
extern int fn_825BC348();
extern int fn_826299A8();
extern int vectorAddFloatingPoint();
extern int vectorSubtractFloatingPoint();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_8255CA20(int param_1,ushort *param_2,int param_3)

{
  float fVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int in_r0;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined1 in_vs32 [16];
  undefined1 in_vs45 [16];
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 in_register_000100c0;
  undefined4 in_register_000100c4;
  undefined4 in_register_000100c8;
  undefined4 in_vr12;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [12];
  ushort *puStack_80;
  code *pcStack_7c;
  int iStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  
  puVar4 = (undefined4 *)(param_1 + 0x6d4);
  pcVar7 = fn_826299A8;
  iVar6 = param_3;
  iVar5 = fn_825BC348(puVar4);
  uVar2 = *param_2;
  if (uVar2 == 0) {
    fVar1 = *(float *)(param_2 + 0x1c);
  }
  else {
    if (uVar2 == 1) {
      puStack_80 = *(ushort **)(param_2 + 0x18);
      pcStack_7c = *(code **)(param_2 + 0x1a);
      iStack_78 = *(int *)(param_2 + 0x1c);
      puVar3 = (undefined4 *)((int)&puStack_80 + in_r0 & 0xfffffff0);
      uVar8 = *puVar3;
      uVar9 = puVar3[1];
      uVar10 = puVar3[2];
      uVar11 = puVar3[3];
      vectorSubtractFloatingPoint(in_vs45,in_vs32);
      vectorAddFloatingPoint(in_vs45,in_vs32);
      puVar3 = (undefined4 *)((uint)(auStack_60 + in_r0) & 0xfffffff0);
      *puVar3 = in_register_000100c0;
      puVar3[1] = in_register_000100c4;
      puVar3[2] = in_register_000100c8;
      puVar3[3] = in_vr12;
      puVar3 = (undefined4 *)((uint)(auStack_70 + in_r0) & 0xfffffff0);
      *puVar3 = uVar8;
      puVar3[1] = uVar9;
      puVar3[2] = uVar10;
      puVar3[3] = uVar11;
      fn_8258B3F8(param_1 + 0x6dc,auStack_60,auStack_70,auStack_8c,auStack_90);
      fn_8258B720(*puVar4,param_1 + 0x6dc,auStack_60,auStack_70,auStack_8c,auStack_90,
                  0xffffffff826299a8,iVar5);
      goto LAB_8255cb38;
    }
    if (2 < uVar2) goto LAB_8255cb38;
    fVar1 = *(float *)(param_2 + 0x26);
    pcStack_7c = fn_826299A8;
    pcVar7 = fn_8255CC00;
    puStack_80 = param_2;
    iStack_78 = param_3;
  }
  fn_8258B2F0(puVar4,param_2 + 0x10,fVar1,iVar6,(int)pcVar7,iVar5);
LAB_8255cb38:
  *(undefined1 *)(iVar5 + param_1 + 0x754) = 0;
  return;
}
