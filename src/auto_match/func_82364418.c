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

extern int fn_82321D30();
extern unsigned int fn_82364DF0();
extern void fn_824556F0();
extern void fn_82455B60();
extern int fn_82456BC0();
extern int fn_824BD858();
extern int fn_824C97F0();
extern int fn_82508078();
extern int fn_8254EDB0();
extern unsigned char fn_8288B760();
extern int vectorConditionalSelect();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82364418(void *param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int in_r0;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  byte bVar9;
  undefined8 uVar10;
  uint uVar12;
  char *pcVar13;
  int *piVar14;
  undefined1 in_vs32 [16];
  undefined1 in_vs44 [16];
  undefined1 in_vs45 [16];
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined1 auStack_50 [24];
  void *pvVar11;
  
  pvVar11 = (void *)param_2;
  uVar10 = param_2;
  uVar6 = fn_82364DF0(param_1,(uint)pvVar11);
  vectorConditionalSelect(in_vs32,in_vs45,in_vs44);
  iVar1 = *(int *)((int)param_1 + uVar6 * 0x44 + 0x18c);
  iVar7 = fn_82321D30(auStack_50,*(undefined4 *)((int)uVar10 + 0x5b0),param_2);
  puVar4 = (undefined4 *)(in_r0 + iVar7 & 0xfffffff0);
  uVar15 = puVar4[1];
  uVar16 = puVar4[2];
  uVar17 = puVar4[3];
  uVar2 = *(undefined4 *)((int)pvVar11 + 0x2c);
  puVar5 = (undefined4 *)((int)pvVar11 + 0x730U & 0xfffffff0);
  *puVar5 = *puVar4;
  puVar5[1] = uVar15;
  puVar5[2] = uVar16;
  puVar5[3] = uVar17;
  pvVar8 = (void *)(**(code **)(**(int **)((int)param_1 + 0x3ec) + 0xc))();
  uVar10 = param_2;
  fn_82455B60(pvVar8,pvVar11);
  uVar6 = (uint)uVar10;
  if (*(int *)(iVar1 + 0x24) != 0) {
    if (*(int *)(iVar1 + 0x168) == 0) {
      uVar12 = *(uint *)(iVar1 + 0x16c);
    }
    else {
      bVar9 = fn_8288B760(*(int *)(iVar1 + 0x168));
      uVar12 = (uint)bVar9;
    }
    if (uVar12 != 0) {
      fn_824BD858(*(void **)((int)param_1 + 0x308),*(float *)((int)param_1 + 0x2b0),uVar6,
                  *(float *)((int)param_1 + 0x2b4),
                  *(int *)((int)*(void **)((int)param_1 + 0x308) + 0xb0),param_4);
      fn_824556F0((int)param_1 + 0x45c,(void *)((int)param_1 + 0x470));
      uVar15 = *(undefined4 *)((int)param_1 + 0x494);
      goto LAB_82364510;
    }
  }
  fn_824556F0((int)param_1 + 0x45c,(void *)((int)param_1 + 0x470));
  uVar15 = *(undefined4 *)((int)param_1 + 0x498);
LAB_82364510:
  fn_8254EDB0((double)*(float *)((int)param_1 + 0x4bc),(double)*(float *)((int)param_1 + 0x4c0),
              *(undefined4 *)((int)param_1 + 0x4d8),uVar15);
  iVar1 = *(int *)((int)param_1 + 0x4d8);
  uVar15 = *(undefined4 *)((int)param_1 + 0x4b4);
  uVar17 = *(undefined4 *)((int)param_1 + 0x4b0);
  uVar16 = *(undefined4 *)((int)param_1 + 0x4b8);
  if (*(int *)(iVar1 + 4) != 0) {
    *(undefined4 *)(iVar1 + 0x1dc) = *(undefined4 *)((int)param_1 + 0x4c8);
    *(undefined4 *)(iVar1 + 0x1e0) = 0x3f800000;
    *(undefined4 *)(iVar1 + 0x1d4) = 1;
    *(undefined4 *)(iVar1 + 0x1cc) = uVar17;
    *(undefined4 *)(iVar1 + 0x1d8) = uVar16;
    *(undefined4 *)(iVar1 + 0x1d0) = uVar15;
  }
  if (*(int *)((int)pvVar11 + 0x2c) == 0) {
    pcVar13 = "Player1Stunned";
  }
  else {
    pcVar13 = "Player2Stunned";
  }
  piVar3 = (int *)(*(undefined4 **)((int)param_1 + 0xa8))[1];
  for (piVar14 = (int *)**(undefined4 **)((int)param_1 + 0xa8); piVar14 != piVar3;
      piVar14 = piVar14 + 2) {
    fn_824C97F0(*(void **)(*piVar14 + 0x28),pcVar13);
  }
  fn_82508078(*(void **)((int)param_1 + 0x3f4),-0x7de45a14,0);
  (**(code **)(**(int **)((int)param_1 + 0x3ec) + 0x14))(*(int **)((int)param_1 + 0x3ec),param_2);
  fn_82456BC0((int)param_1 + 0x718,1,uVar2);
  return;
}
