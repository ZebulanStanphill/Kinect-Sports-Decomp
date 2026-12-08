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

extern void fn_82AD17B0();
extern void fn_82AD18C0();
extern unsigned int * fn_82AD1918();
extern unsigned int fn_82AD1978();
extern void fn_82AD20C0();
extern int fn_82AF7710();
extern int fn_82B25248();
extern int fn_82B28530();
extern int fn_82B82D28();
extern unsigned int fn_82B84350();
extern void fn_82B8A3A0();

/* WARNING: Inlined function: __savegprlr_18 */

void fn_82B2B690(ulonglong param_1,void *param_2,undefined8 param_3,ulonglong param_4,uint param_5,
                ulonglong param_6,undefined8 param_7)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  void *pvVar6;
  ulonglong uVar4;
  uint uVar7;
  uint uVar8;
  void *pvVar9;
  int iVar10;
  int *piVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  void *pvStack_90;
  uint uStack_8c;
  undefined1 auStack_88 [16];
  void *pvVar5;
  
  puVar14 = *(uint **)((int)param_2 + 0x30);
  pvStack_90 = param_2;
  uStack_8c = (uint)param_3;
  while ((ulonglong)puVar14[3] != (param_4 & 0xffffffff)) {
    fn_82B82D28(*(undefined4 *)((int)pvStack_90 + 0x2c),uStack_8c,&pvStack_90,&uStack_8c,auStack_88,
                0,param_2,0);
    puVar14 = *(uint **)((int)pvStack_90 + 0x30);
  }
  pvVar5 = (void *)param_1;
  uVar3 = param_1;
  fn_82B8A3A0(pvVar5,1,0.0,0.0,0.0,0.0);
  pvVar9 = pvStack_90;
  uVar2 = *puVar14 >> 0x19 & 7;
  pvVar6 = (void *)fn_82B84350((uint)pvVar5,*(uint *)((int)pvStack_90 + 0x1c),(void *)0x0,uVar2);
  uVar8 = (uint)pvVar6 & 0xfffffffe;
  puVar12 = (uint *)(((uint)pvVar9 & 0xfffffffe) + 0x24);
  uVar13 = 0;
  *(uint *)(uVar8 + 0x24) = *puVar12;
  *(uint *)(*puVar12 & 0xfffffffe) = uVar8;
  *(uint *)(uVar8 + 0x28) = (uint)pvVar9 & 0xfffffffe;
  *puVar12 = uVar8 + 0x28;
  if (uVar2 != 0) {
    uVar8 = 0;
    puVar12 = (uint *)((int)pvVar6 + 0x2c);
    do {
      if (uVar13 == uStack_8c) {
        uVar4 = param_1;
        fn_82AD18C0(param_1,uVar3,0);
        pvVar9 = (void *)uVar4;
      }
      else {
        pvVar9 = fn_82AD1918(param_1,param_4,(*puVar14 >> 5 & 0xff) >> (uVar8 & 0x3f) & 3,param_6);
      }
      uVar7 = fn_82AD1978(pvVar6,(uint)pvVar9);
      uVar13 = uVar13 + 1;
      *puVar12 = uVar7;
      puVar12 = puVar12 + 1;
      uVar8 = uVar8 + 2;
    } while (uVar13 < uVar2);
  }
  uVar3 = param_1;
  fn_82AD17B0((uint)pvVar5,pvVar6);
  pvVar9 = pvStack_90;
  puVar14 = (uint *)((int)pvStack_90 + 0x30);
  fn_82AD20C0(pvStack_90,*(void **)((int)pvStack_90 + 0x30),pvVar5);
  uVar8 = fn_82AD1978(pvVar9,(uint)uVar3);
  *puVar14 = uVar8;
  pvVar9 = fn_82AD1918(param_1,param_4,param_5,param_6);
  uVar3 = param_1;
  fn_82AD18C0(param_1,ZEXT48(pvStack_90),(uint)param_3);
  iVar10 = fn_82AF7710(param_1,1,param_2,uVar3,pvVar9);
  fn_82B28530(param_1,param_2,param_3,iVar10,0,0,*(undefined4 *)((int)pvVar5 + 0x28c),param_7);
  iVar10 = *(int *)(iVar10 + 0x2c);
  piVar11 = (int *)(*(int *)(iVar10 + 0xc) + 4);
  for (iVar1 = *piVar11; iVar1 != iVar10; iVar1 = *(int *)(iVar1 + 8)) {
    piVar11 = (int *)(iVar1 + 8);
  }
  *piVar11 = *(int *)(iVar10 + 8);
  *(undefined4 *)(iVar10 + 8) = *(undefined4 *)((int)param_2 + 4);
  *(int *)((int)param_2 + 4) = iVar10;
  *(void **)(iVar10 + 0xc) = param_2;
  fn_82B25248(param_1,pvVar6,*(undefined4 *)((int)pvVar5 + 0x28c));
  fn_82B25248(param_1,pvStack_90,*(undefined4 *)((int)pvVar5 + 0x28c));
  return;
}
