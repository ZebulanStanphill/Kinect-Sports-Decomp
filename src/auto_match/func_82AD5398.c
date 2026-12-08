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

extern int fn_82AA66A8();
extern unsigned char fn_82ABDAA0();
extern unsigned char fn_82ABDBE8();
extern void fn_82AC9F80();
extern int fn_82AD1400();
extern void fn_82AD17B0();
extern void fn_82AD18C0();
extern unsigned int fn_82AD1978();
extern int fn_82AD2020();
extern void fn_82AD2128();
extern int fn_82AD4E58();
extern unsigned int fn_82B841E8();
extern int fn_82B8AE98();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_82AD5398(ulonglong param_1,uint param_2,void *param_3,uint param_4,uint param_5)

{
  uint uVar1;
  uint *puVar2;
  bool bVar3;
  void *pvVar6;
  uchar uVar13;
  void *pvVar7;
  ulonglong uVar4;
  uint uVar8;
  void *pvVar9;
  ulonglong uVar5;
  uint uVar10;
  int iVar11;
  uint uVar12;
  longlong lVar14;
  uint *puVar15;
  
  uVar8 = *(uint *)(param_2 + 0x30);
  uVar12 = param_2;
  puVar15 = (uint *)(param_2 + 0x30);
  while ((1 << ((uint)((ulonglong)uVar8 & 0x7ffff) & 0x1f) &
         *(uint *)(((int)(((ulonglong)uVar8 & 0x7ffff) >> 5) + 1) * 4 + *(int *)(param_5 + 0x28)))
         == 0) {
    uVar12 = *(uint *)(uVar12 + 0x34);
    puVar15 = (uint *)(uVar12 + 0x30);
    uVar8 = *(uint *)(uVar12 + 0x30);
  }
  for (iVar11 = *(int *)(uVar12 + 8); iVar11 != 0; iVar11 = *(int *)(iVar11 + 0xc)) {
    uVar4 = (ulonglong)*puVar15 & 0x7ffff;
    if ((*(uint *)(((int)(uVar4 >> 5) + 1) * 4 + *(int *)(*(int *)(iVar11 + 4) + 0x28)) &
        1 << ((uint)uVar4 & 0x1f)) != 0) {
      if ((1 << ((uint)uVar4 & 0x1f) &
          *(uint *)(((int)(uVar4 >> 5) + 1) * 4 + *(int *)(param_5 + 0x28))) != 0) break;
      if ((*(uint *)(uVar12 & 0xfffffffe) & 1) == 0) {
        uVar8 = *(uint *)(uVar12 & 0xfffffffe) & 0xfffffffe;
        uVar12 = uVar8 - 4;
        if ((uVar12 != 0) && ((*(uint *)(uVar8 + 0x20) & 1) == 0)) {
          if ((*(uint *)(uVar8 + 0x20) & 1) == 0) {
            iVar11 = (*(uint *)(uVar8 + 0x1c) & 0xfffffffe) - 0x28;
          }
          else {
            iVar11 = 0;
          }
          if ((*(uint *)(iVar11 + 8) & 0x3f80) == 0x2a00) break;
        }
      }
      fn_82AA66A8(param_1,0xdcf);
      return;
    }
  }
  uVar8 = *(uint *)(param_5 + 0x24);
  pvVar6 = (void *)param_1;
  if ((uVar8 & 1) == 0) {
    while (uVar8 != 0) {
      if ((*(uint *)(uVar8 + 8) & 0x3f80) == 0x2100) {
        for (pvVar9 = *(void **)(uVar12 + 0x1c);
            (((uint)pvVar9 & 1) == 0 && (pvVar9 != (void *)0x0));
            pvVar9 = *(void **)(((uint)pvVar9 & 0xfffffffe) + 0x28)) {
          uVar10 = *(uint *)((int)pvVar9 + 8) >> 7 & 0x7f;
          if ((((uVar10 == 0x6d) ||
               ((uVar10 == 0x42 && ((*(uint *)((int)pvVar9 + 8) & 0x80000000) != 0)))) &&
              (uVar13 = fn_82ABDBE8(*(void **)(uVar8 + 0x2c),*(void **)((int)pvVar9 + 0x2c)),
              uVar13 != '\0')) &&
             ((uVar10 = *(uint *)((param_2 & 0xfffffffe) + 4), (uVar10 & 1) == 0 && (uVar10 != 0))))
          {
            while (uVar4 = (ulonglong)*(uint *)(param_2 + 0x30) & 0x7ffff,
                  (*(uint *)(((**(uint **)(uVar10 + 0x28) & 0x7ffff) + 0x1f >> 3 & 0x1ffffffc) +
                             ((int)(uVar4 >> 5) + 1) * 4 + (int)*(uint **)(uVar10 + 0x28)) &
                  1 << ((uint)uVar4 & 0x1f)) != 0) {
              for (uVar1 = *(uint *)(uVar10 + 0x24); ((uVar1 & 1) == 0 && (uVar1 != 0));
                  uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 0x28)) {
                if (((*(uint *)(uVar1 + 8) & 0x3f80) == 0x2080) &&
                   (pvVar7 = (void *)fn_82AD1400(param_1,uVar1), pvVar7 == pvVar9))
                goto LAB_82ad57c4;
              }
              uVar10 = *(uint *)((uVar10 & 0xfffffffe) + 4);
              if (((uVar10 & 1) != 0) || (uVar10 == 0)) break;
            }
          }
        }
      }
      uVar8 = *(uint *)((uVar8 & 0xfffffffe) + 0x28);
      if ((uVar8 & 1) != 0) break;
    }
  }
  iVar11 = *(int *)((int)param_3 + 0x1c);
  while (uVar4 = (ulonglong)*(uint *)(iVar11 + 0x30) & 0x7ffff,
        (1 << ((uint)uVar4 & 0x1f) &
        *(uint *)(((int)(uVar4 >> 5) + 1) * 4 + *(int *)(uVar12 + 0x28))) == 0) {
    uVar13 = fn_82ABDAA0(param_3);
    if (uVar13 == '\0') {
      fn_82AA66A8(param_1,0x12c0);
      return;
    }
    param_3 = (void *)fn_82AD1400(param_1,param_3);
    if (param_3 == (void *)0x0) {
      fn_82AA66A8(param_1,0x12c0);
      return;
    }
    iVar11 = *(int *)((int)param_3 + 0x1c);
  }
  uVar13 = fn_82ABDAA0(param_3);
  if (uVar13 == '\0') {
    fn_82AA66A8(param_1,0x12c0);
    return;
  }
  uVar4 = fn_82AD1400(param_1,param_3);
  if (uVar4 == 0) {
    fn_82AA66A8(param_1,0x12c0);
    return;
  }
  uVar8 = fn_82B841E8((uint)pvVar6,uVar12,(void *)(uVar12 + 0x18),0x78,0,1);
  pvVar9 = (void *)fn_82B841E8((uint)pvVar6,uVar12,(void *)(uVar12 + 0x18),0x6d,2,1);
  uVar5 = param_1;
  fn_82AD18C0(param_1,uVar4,0);
  uVar10 = fn_82AD1978(pvVar9,(uint)uVar5);
  *(uint *)((int)pvVar9 + 0x2c) = uVar10;
  uVar5 = param_1;
  fn_82AD18C0(param_1,(longlong)(int)uVar8,0);
  uVar8 = fn_82AD1978(pvVar9,(uint)uVar5);
  *(uint *)((int)pvVar9 + 0x30) = uVar8;
  *(uint *)((int)pvVar9 + 8) = *(uint *)((int)pvVar9 + 8) | 0x80000000;
  if ((*(uint *)(param_5 & 0xfffffffe) & 1) == 0) {
    lVar14 = ((ulonglong)*(uint *)(param_5 & 0xfffffffe) & 0xfffffffe) - 4;
  }
  else {
    lVar14 = 0;
  }
  fn_82AD4E58(param_1,uVar12,param_5,lVar14,0x42,uVar4);
LAB_82ad57c4:
  uVar12 = *(uint *)(param_4 + 0x24);
  puVar15 = (uint *)(param_4 + 0x20);
  while( true ) {
    if (((uVar12 & 1) != 0) || (uVar12 == 0)) {
      pvVar7 = (void *)fn_82B841E8((uint)pvVar6,param_4,(void *)0x0,0x41,0,1);
      *(uint *)((int)pvVar7 + 8) = *(uint *)((int)pvVar7 + 8) | 0x60000;
      uVar4 = param_1;
      fn_82AD17B0((uint)pvVar6,pvVar9);
      fn_82AD1978(pvVar7,(uint)uVar4);
      uVar13 = fn_82ABDAA0(pvVar9);
      uVar12 = param_4;
      if (uVar13 != '\0') {
        *(uint *)((int)pvVar9 + 8) = *(uint *)((int)pvVar9 + 8) | 0x80000000;
      }
      do {
        if ((*(int *)(uVar12 + 0xc) == 0) ||
           (bVar3 = true, *(int *)(*(int *)(uVar12 + 0xc) + 8) == 0)) {
          bVar3 = false;
        }
        if (((!bVar3) && (iVar11 = fn_82AD2020(param_1,uVar12), iVar11 != 0)) &&
           ((*(uint *)(iVar11 + 8) & 0x3f80) == 0x2a80)) {
          fn_82B8AE98(param_1);
        }
        puVar2 = (uint *)(uVar12 + 0x34);
        uVar12 = *puVar2;
      } while (*puVar2 != 0);
      uVar12 = (uint)pvVar7 & 0xfffffffe;
      *(uint *)(uVar12 + 0x24) = *puVar15;
      *(uint *)(*puVar15 & 0xfffffffe) = uVar12;
      *(uint *)(uVar12 + 0x28) = param_4 - 4 | 1;
      *puVar15 = uVar12 + 0x28;
      uVar12 = *(uint *)(param_4 + 0x60);
      if (uVar12 == 0) {
        uVar12 = fn_82B841E8((uint)pvVar6,param_4,(void *)(param_4 + 0x18),0x78,0,0);
        *(uint *)(uVar12 + 8) = *(uint *)(uVar12 + 8) | 0x40;
      }
      fn_82AC9F80((uint)pvVar6,uVar12,7);
      fn_82AD1978(pvVar7,(uint)param_1);
      if (*(void **)(param_4 + 0x60) != (void *)0x0) {
        fn_82AD2128(pvVar7,1,*(void **)(param_4 + 0x60),pvVar6);
      }
      *(void **)(param_4 + 0x60) = pvVar7;
      *(uint *)((int)pvVar7 + 8) = *(uint *)((int)pvVar7 + 8) | 0x2000000;
      return;
    }
    if (((*(uint *)(uVar12 + 8) & 0x3f80) == 0x2080) &&
       (pvVar7 = (void *)fn_82AD1400(param_1,uVar12), pvVar7 == pvVar9)) break;
    uVar12 = *(uint *)((uVar12 & 0xfffffffe) + 0x28);
  }
  return;
}
