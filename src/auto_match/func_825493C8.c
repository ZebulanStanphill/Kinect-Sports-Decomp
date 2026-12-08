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

extern void fn_82540438();
extern int fn_82547C80();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_825493C8(double param_1,int param_2,undefined4 *param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined8 param_9)

{
  unsigned int stack0x00000020 = 0;
  unsigned int stack0x00000060 = 0;

  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int in_r0;
  int iVar8;
  byte bVar9;
  double dVar10;
  undefined4 in_register_000104b0;
  undefined4 in_register_000104b4;
  undefined4 in_register_000104b8;
  undefined4 in_vr75;
  undefined8 uStack00000020;
  undefined8 uStack00000028;
  undefined8 uStack00000030;
  undefined8 uStack00000038;
  undefined8 uStack00000040;
  undefined8 uStack00000048;
  uint in_stack_000000ac;
  uint in_stack_000000b4;
  void *pvStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [16];
  undefined4 uStack_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  void *pvStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  
  uVar7 = in_stack_000000ac;
  uVar1 = param_3[3];
  bVar9 = 0;
  pvVar2 = (void *)*param_3;
  uVar3 = param_3[2];
  uStack00000020 = param_4;
  uStack00000028 = param_5;
  uStack00000030 = param_6;
  uStack00000038 = param_7;
  uStack00000040 = param_8;
  uStack00000048 = param_9;
  if (in_stack_000000ac != 0xffffffff) {
    iVar8 = param_2 + 0xd0;
    if (iVar8 != 0) {
      iVar6 = (in_stack_000000ac & 0xff) * 4;
      iVar4 = iVar6 >> 3;
      bVar9 = *(byte *)(iVar4 + iVar8 + 4) >> (iVar6 + iVar4 * -8 & 0x3fU) & 0xf;
      fn_82547C80(iVar8,in_stack_000000ac & 0xff,in_stack_000000b4 & 0xff);
    }
  }
  (**(code **)(**(int **)(param_2 + 0x1a8) + 0xc))(*(int **)(param_2 + 0x1a8),uVar1);
  dVar10 = 0.0;
  (**(code **)(**(int **)(param_2 + 0x1a8) + 4))
            (0x4024000000000000,0x3ff0000000000000,0,*(int **)(param_2 + 0x1a8),uVar1,
             &stack0x00000020,&stack0x00000060);
  puVar5 = (undefined4 *)((uint)(auStack_f0 + in_r0) & 0xfffffff0);
  *puVar5 = in_register_000104b0;
  puVar5[1] = in_register_000104b4;
  puVar5[2] = in_register_000104b8;
  puVar5[3] = in_vr75;
  puVar5 = (undefined4 *)((uint)(auStack_a0 + in_r0) & 0xfffffff0);
  *puVar5 = in_register_000104b0;
  puVar5[1] = in_register_000104b4;
  puVar5[2] = in_register_000104b8;
  puVar5[3] = in_vr75;
  fStack_cc = (float)dVar10;
  uStack_d0 = 0xffffffff;
  fStack_7c = (float)dVar10;
  uStack_80 = 0xffffffff;
  fStack_dc = (float)param_1;
  fStack_8c = (float)param_1;
  uStack_fc = 4;
  uStack_e0 = 1;
  uStack_d8 = 7;
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_bc = 0;
  uStack_b8 = 0xffffffff;
  uStack_ac = 8;
  uStack_90 = 1;
  uStack_88 = 7;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0xffffffff;
  pvStack_100 = pvVar2;
  uStack_f8 = uVar3;
  uStack_f4 = uVar1;
  pvStack_b0 = pvVar2;
  uStack_a8 = uVar3;
  uStack_a4 = uVar1;
  fn_82540438(0,pvVar2,4);
  (**(code **)(**(int **)(param_2 + 0x1ac) + 4))
            (*(int **)(param_2 + 0x1ac),&pvStack_100,&stack0x00000060,1,0xffffffff82196290,0,
             0xffffffffffffffff);
  fn_82540438(0,pvVar2,8);
  (**(code **)(**(int **)(param_2 + 0x1ac) + 4))
            (*(int **)(param_2 + 0x1ac),&pvStack_b0,&stack0x00000060,1,0xffffffff82196290,0,
             0xffffffffffffffff);
  if ((uVar7 != 0xffffffff) && (param_2 + 0xd0 != 0)) {
    fn_82547C80(param_2 + 0xd0,uVar7 & 0xff,bVar9);
  }
  return;
}
