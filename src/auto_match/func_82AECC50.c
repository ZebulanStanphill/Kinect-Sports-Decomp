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

extern int LZCOUNT();
extern void fn_82AC9F80();
extern void fn_82AD1270();
extern void fn_82AD17B0();
extern unsigned int * fn_82AD1918();
extern unsigned int fn_82AD1978();
extern int fn_82AEAB00();
extern unsigned int fn_82AEB480();
extern int fn_82B168F8();
extern unsigned __int64 fn_82B16998();
extern unsigned int fn_82B841E8();
extern unsigned int fn_82B84350();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82AECC50(ulonglong param_1,int param_2,uint param_3,uint *param_4,char param_5)

{
  uint *puVar1;
  uint *puVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  bool bVar8;
  void *pvVar11;
  ulonglong uVar9;
  void *pvVar12;
  uint *puVar13;
  ulonglong uVar10;
  void *pvVar14;
  void *pvVar15;
  uint uVar16;
  int iVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uStack_b0;
  
  puVar1 = *(uint **)(param_2 + 0x2c);
  puVar2 = *(uint **)(param_2 + 0x30);
  pvVar6 = (void *)param_1;
  pvVar3 = *(void **)(param_2 + 0x1c);
  pvVar4 = (void *)puVar1[3];
  pvVar5 = (void *)puVar2[3];
  uVar16 = *(uint *)(param_2 + 8);
  if ((*(uint *)((int)pvVar6 + 0x2c) >> 7 & 1) == 0) {
    uVar21 = (ulonglong)(uVar16 >> 1) & 0xf;
  }
  else {
    uVar21 = (ulonglong)(uint)(1 << (uVar16 >> 0xe & 7)) - 1;
  }
  uStack_b0 = 0;
  if ((uVar21 & 0xffffffff) != 0) {
    bVar8 = true;
    if (uVar21 == (uVar21 & ~(uVar21 - 1))) goto LAB_82aeccd8;
  }
  bVar8 = false;
LAB_82aeccd8:
  if ((!bVar8) && ((uVar16 >> 5 & 1) == 0)) {
    uStack_b0 = fn_82B84350((uint)pvVar6,(uint)pvVar3,(void *)0x0,
                            (uint)(((0x8da691691448U >> (uVar21 & 0x7f)) >> (uVar21 & 0x7f)) >>
                                  (uVar21 & 0x7f)) & 7);
  }
  lVar19 = 0;
  if ((uVar21 & 0xffffffff) != 0) {
    do {
      uVar18 = uVar21 & ~(uVar21 - 1);
      uVar21 = uVar21 - uVar18;
      uVar20 = 0x1f - LZCOUNT((int)uVar18);
      pvVar11 = (void *)fn_82B841E8((uint)pvVar6,(uint)pvVar3,(void *)0x0,param_3,1,1);
      uVar16 = *puVar1;
      uVar7 = (uint)((uVar20 & 0xffffffff) << 1);
      uVar18 = (ulonglong)((uVar16 >> 5 & 0xff) >> (uVar7 & 0x3e));
      uVar9 = param_1;
      fn_82AD17B0((uint)pvVar6,pvVar4);
      puVar13 = (uint *)uVar9;
      *puVar13 = *puVar13 & 0xf1ffffff | 0x4000000;
      fn_82AD1270(puVar13,uVar16 & 0x1f);
      *puVar13 = (uint)(((uVar18 & 3) << 2 | 0xe0 | uVar18 & 3) << 5) | *puVar13 & 0xfffffc1f;
      pvVar12 = (void *)fn_82AEB480(pvVar6,pvVar3,param_4,puVar13);
      fn_82AEAB00(param_1,pvVar12,param_2,0,0,4);
      uVar16 = *puVar2;
      uVar9 = (ulonglong)((uVar16 >> 5 & 0xff) >> (uVar7 & 0x3e));
      uVar18 = uVar9 & 3;
      if (param_5 == '\0') {
        uVar10 = param_1;
        fn_82AD17B0((uint)pvVar6,pvVar5);
        puVar13 = (uint *)uVar10;
        *puVar13 = *puVar13 & 0xf1ffffff | 0x4000000;
        fn_82AD1270(puVar13,uVar16 & 0x1f);
        *puVar13 = (uint)(((uVar9 & 3) << 2 | 0xe0 | uVar18) << 5) | *puVar13 & 0xfffffc1f;
        pvVar14 = (void *)fn_82AEB480(pvVar6,pvVar3,param_4,puVar13);
        fn_82AEAB00(param_1,pvVar14,param_2,0,0,4);
        pvVar15 = (void *)fn_82B84350((uint)pvVar6,(uint)pvVar3,param_4,2);
        uVar18 = param_1;
        fn_82AD17B0((uint)pvVar6,pvVar12);
        uVar16 = fn_82AD1978(pvVar15,(uint)uVar18);
        *(uint *)((int)pvVar15 + 0x2c) = uVar16;
        uVar18 = param_1;
        fn_82AD17B0((uint)pvVar6,pvVar14);
        uVar16 = fn_82AD1978(pvVar15,(uint)uVar18);
        *(uint *)((int)pvVar15 + 0x30) = uVar16;
        uVar18 = param_1;
        fn_82AD17B0((uint)pvVar6,pvVar15);
        puVar13 = (uint *)uVar18;
        *puVar13 = *puVar13 & 0xf1ffffff | 0x4000000;
        fn_82AD1270(puVar13,0);
        *puVar13 = *puVar13 & 0xffffe01f | 0x1c80;
      }
      else {
        uVar9 = param_1;
        fn_82AC9F80((uint)pvVar6,(uint)pvVar12,6);
        fn_82AD1978(pvVar11,(uint)uVar9);
        puVar13 = fn_82AD1918(param_1,ZEXT48(pvVar5),(uint)uVar18,(ulonglong)*puVar2 & 0x1f);
      }
      uVar16 = (uint)pvVar11 & 0xfffffffe;
      *(uint *)(uVar16 + 0x24) = *param_4;
      *(uint *)(*param_4 & 0xfffffffe) = uVar16;
      *(uint *)(uVar16 + 0x28) = (uint)(param_4 + -9) | 1;
      *param_4 = uVar16 + 0x28;
      uVar16 = fn_82AD1978(pvVar11,(uint)puVar13);
      *(uint *)((int)pvVar11 + 0x2c) = uVar16;
      if ((*(uint *)(param_2 + 8) & 1) != 0) {
        *(uint *)((int)pvVar11 + 8) = *(uint *)((int)pvVar11 + 8) | 1;
      }
      iVar17 = fn_82B168F8(param_2,(uint)uVar20);
      fn_82B16998((int)pvVar11,0,iVar17);
      fn_82AEAB00(param_1,pvVar11,param_2,uStack_b0,lVar19,uVar20);
      lVar19 = lVar19 + 1;
    } while ((uVar21 & 0xffffffff) != 0);
  }
  if (uStack_b0 != 0) {
    uStack_b0 = uStack_b0 & 0xfffffffe;
    *(uint *)(uStack_b0 + 0x24) = *param_4;
    *(uint *)(*param_4 & 0xfffffffe) = uStack_b0;
    *(uint *)(uStack_b0 + 0x28) = (uint)(param_4 + -9) | 1;
    *param_4 = uStack_b0 + 0x28;
  }
  return;
}
