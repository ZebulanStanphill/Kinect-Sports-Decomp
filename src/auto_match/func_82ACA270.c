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

extern int fn_82ABDD90();
extern void fn_82AC9F80();
extern int fn_82AC9FE8();
extern unsigned int fn_82AD1978();
extern void fn_82AD20C0();
extern int fn_82B196F0();
extern int fn_82B23B90();
extern void fn_82B44B88();
extern int fn_82B476D0();
extern unsigned int fn_82B841E8();
extern void fn_82B8F328();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82ACA270(ulonglong param_1)

{
  uint *puVar1;
  uint *puVar2;
  void *pvVar3;
  bool bVar4;
  uint uVar6;
  void *pvVar7;
  ulonglong uVar5;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 auStack_50 [2];
  uint uStack_48;
  uint auStack_44 [3];
  
  fn_82AC9FE8();
  pvVar3 = (void *)param_1;
  auStack_44[0] = (uint)&uStack_48 | 1;
  uStack_48 = (uint)auStack_44 | 1;
  uVar11 = -(uint)((*(uint *)((int)pvVar3 + 4) & 1) == 0) & *(uint *)((int)pvVar3 + 4);
  uVar6 = *(uint *)((uVar11 & 0xfffffffe) + 4);
  fn_82B23B90(param_1,-(uint)((uVar6 & 1) == 0) & uVar6,0,1,&uStack_48,auStack_50,0);
  uVar12 = -(uint)((auStack_44[0] & 1) == 0) & auStack_44[0];
  *(uint *)(uVar12 + 0x4c) = *(uint *)(uVar12 + 0x4c) | 0x200000;
  fn_82B476D0(param_1,&uStack_48);
  fn_82B8F328(uVar11,uVar12,param_1);
  uVar6 = fn_82B841E8((uint)pvVar3,uVar11,(void *)(uVar11 + 0x18),0x78,0,0);
  *(uint *)(uVar6 + 8) = *(uint *)(uVar6 + 8) | 0x1000040;
  pvVar7 = (void *)fn_82B841E8((uint)pvVar3,uVar11,(void *)(uVar11 + 0x18),0x5a,1,0);
  uVar5 = param_1;
  fn_82AC9F80((uint)pvVar3,uVar6,7);
  uVar8 = fn_82AD1978(pvVar7,(uint)uVar5);
  uVar6 = *(uint *)((int)pvVar7 + 8);
  *(uint *)((int)pvVar7 + 0x2c) = uVar8;
  *(uint *)((int)pvVar7 + 8) = uVar6 & 0xfff9ffff | 0x20000;
  iVar9 = fn_82ABDD90((int)pvVar3,(uVar6 & 0x3f80) >> 7,(uVar6 & 0x380000) >> 0x13,
                      (uVar6 & 0x1c000) >> 0xe);
  *(uint *)((int)pvVar7 + iVar9 + -0x10) = uVar12;
  *(uint *)((int)pvVar7 + 8) = *(uint *)((int)pvVar7 + 8) | 0x1000000;
  *(uint *)(uVar11 + 0x30) = *(uint *)(uVar11 + 0x30) | 0xc000000;
  fn_82B44B88(pvVar3);
  fn_82B196F0(param_1,auStack_50[0],uVar12);
  do {
    for (puVar1 = *(uint **)(uVar12 + 0x1c); (((uint)puVar1 & 1) == 0 && (puVar1 != (uint *)0x0));
        puVar1 = *(uint **)(((uint)puVar1 & 0xfffffffe) + 0x28)) {
      puVar10 = puVar1;
      if ((puVar1[2] & 0x3f80) != 0x3800) {
        while (puVar2 = (uint *)*puVar10, puVar2 != (uint *)0x0) {
          uVar5 = (ulonglong)*(uint *)(*(uint *)(puVar2[3] + 0x1c) + 0x30) & 0x7ffff;
          if ((*(uint *)(((int)(uVar5 >> 5) + 1) * 4 + *(int *)(uVar12 + 0x28)) &
              1 << ((uint)uVar5 & 0x1f)) == 0) {
LAB_82aca488:
            fn_82AD20C0(puVar1,puVar2,pvVar3);
          }
          else {
            if (((*puVar2 & 0x40000000) != 0) || (bVar4 = true, (*puVar2 & 0xe000000) != 0)) {
              bVar4 = false;
            }
            if ((bVar4) && (*(uint *)(puVar2[3] + 0x1c) != uVar12)) goto LAB_82aca488;
          }
          if ((uint *)*puVar10 == puVar2) {
            puVar10 = puVar2 + 1;
          }
        }
      }
    }
    uVar12 = *(uint *)((uVar12 & 0xfffffffe) + 4);
    if (((uVar12 & 1) != 0) || (uVar12 == 0)) {
      return;
    }
  } while( true );
}
