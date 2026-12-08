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
extern void fn_82B18218();
extern int fn_82B1F310();
extern int fn_82B25E80();
extern void fn_82B44B88();
extern int fn_82B8AC10();
extern void fn_82B8F1B0();
extern void fn_82B8F328();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_82B26E08(ulonglong param_1,void *param_2,void *param_3,undefined8 param_4,void *param_5,
                ulonglong param_6)

{
  int iVar1;
  void *pvVar2;
  ulonglong uVar3;
  bool bVar4;
  char cVar5;
  byte bVar6;
  longlong lVar7;
  uint uVar8;
  void *pvVar9;
  void *pvVar10;
  void *pvVar11;
  int *piVar12;
  byte bVar13;
  byte abStack_70 [16];
  
  pvVar2 = (void *)param_1;
  if (((((*(uint *)((int)param_2 + 0x4c) & 0x7ffff) != 0) ||
       ((*(uint *)((int)param_2 + 0x4c) & 0x80000) != 0)) ||
      ((*(uint *)((int)param_2 + 0x44) & 0xfffffff) != 1)) &&
     ((pvVar11 = *(void **)((int)pvVar2 + 4), ((uint)pvVar11 & 1) == 0 && (pvVar11 != (void *)0x0)))
     ) {
    do {
      if ((param_6 & 0xffffffff) == 0) {
        uVar3 = (ulonglong)*(uint *)((int)param_3 + 0x30) & 0x7ffff;
        pvVar10 = pvVar11;
        if ((*(uint *)(((int)(uVar3 >> 5) + 1) * 4 + *(int *)((int)pvVar11 + 0x28)) &
            1 << ((uint)uVar3 & 0x1f)) != 0) {
          do {
            if ((*(uint *)((int)pvVar10 + 0x30) & 0x80000) != 0) break;
            pvVar10 = *(void **)((int)pvVar10 + 0x34);
          } while (pvVar10 != (void *)0x0);
          if (pvVar10 == (void *)0x0) {
            fn_82AA66A8(*(undefined4 *)(*(int *)((uint)pvVar11 & 0xfffff000) + 0x94),0x12c0);
            return;
          }
          pvVar9 = pvVar11;
          if (pvVar10 == param_3) goto LAB_82b26eec;
        }
      }
      else if ((ulonglong)*(uint *)((int)pvVar11 + 0x2c) == (param_6 & 0xffffffff)) {
        pvVar9 = *(void **)((int)pvVar11 + 0x50);
LAB_82b26eec:
        if ((*(uint *)((int)pvVar9 + 0x4c) & 0x7ffff) == 0) {
          *(uint *)((int)pvVar9 + 0x4c) =
               *(uint *)((int)param_2 + 0x4c) & 0x7ffff | *(uint *)((int)pvVar9 + 0x4c) & 0xfff80000
          ;
        }
        if ((*(uint *)((int)pvVar9 + 0x4c) & 0x80000) == 0) {
          *(uint *)((int)pvVar9 + 0x4c) =
               *(uint *)((int)param_2 + 0x4c) & 0x80000 | *(uint *)((int)pvVar9 + 0x4c) & 0xfff7ffff
          ;
        }
        uVar8 = ((*(uint *)((int)param_2 + 0x44) & 0xfffffff) +
                (*(uint *)((int)pvVar9 + 0x44) & 0xfffffff)) - 1;
        if (0xfffffff < uVar8) {
          uVar8 = 0xfffffff;
        }
        *(uint *)((int)pvVar9 + 0x44) =
             uVar8 & 0xfffffff | *(uint *)((int)pvVar9 + 0x44) & 0xf0000000;
      }
      pvVar11 = *(void **)(((uint)pvVar11 & 0xfffffffe) + 4);
    } while ((((uint)pvVar11 & 1) == 0) && (pvVar11 != (void *)0x0));
  }
  fn_82B8AC10(param_1,param_4,0,1);
  iVar1 = *(int *)((int)param_5 + 8);
  bVar4 = false;
  do {
    if (iVar1 == 0) {
LAB_82b26fd8:
      pvVar11 = (void *)0x0;
      piVar12 = (int *)(*(int *)((int)param_3 + 0x74) + 0x10);
      if (*(int *)(*(int *)((int)param_3 + 0x74) + 0x10) != 0) {
        for (; piVar12 != (int *)0x0; piVar12 = (int *)piVar12[1]) {
          pvVar10 = (void *)*piVar12;
          uVar8 = *(uint *)((int)pvVar10 + 0x30);
          if (((uVar8 >> 0x16 & 1) == 0) && ((uVar8 >> 0x14 & 1) != 0)) {
            if ((param_6 & 0xffffffff) == 0) {
              *(uint *)((int)pvVar10 + 0x30) = uVar8 & 0xffefffff;
            }
            else {
              pvVar10 = *(void **)((int)pvVar10 + 0x50);
            }
            if ((*(uint *)((int)pvVar10 + 0x24) & 1) == 0) {
              lVar7 = ((ulonglong)*(uint *)((int)pvVar10 + 0x20) & 0xfffffffe) - 0x28;
            }
            else {
              lVar7 = 0;
            }
            fn_82B8AC10(param_1,lVar7,0,1);
            fn_82B8F328((int)pvVar10,(int)param_5,param_1);
            pvVar11 = pvVar10;
          }
        }
      }
      fn_82B8F1B0(param_2,param_5);
      if ((param_6 & 0xffffffff) == 0) {
        *(uint *)((int)param_3 + 0x30) = *(uint *)((int)param_3 + 0x30) & 0xfff7ffff;
      }
      else {
        fn_82B8F1B0(param_2,param_3);
        param_3 = *(void **)((int)param_3 + 0x50);
        piVar12 = (int *)((int)param_3 + 8);
        iVar1 = *(int *)((int)param_3 + 8);
        while (iVar1 != 0) {
          if (*(void **)(iVar1 + 4) != param_2) {
            fn_82B8F1B0(*(void **)(iVar1 + 4),param_3);
          }
          if (*piVar12 == iVar1) {
            piVar12 = (int *)(iVar1 + 0xc);
          }
          iVar1 = *piVar12;
        }
      }
      if (!bVar4) {
        *(uint *)((int)param_5 + 0x30) = *(uint *)((int)param_5 + 0x30) & 0xffdfffff;
      }
      abStack_70[0] = 1;
      if ((param_6 & 0xffffffff) == 0) {
        fn_82B44B88(pvVar2);
        abStack_70[1] = 0;
        abStack_70[0] = 0;
        fn_82B1F310(param_1,0,abStack_70 + 1,param_2);
        fn_82B18218(pvVar2,param_5,abStack_70);
      }
      else {
        fn_82B1F310(param_1,param_6,abStack_70,0);
      }
      cVar5 = fn_82B25E80(param_1,param_2,param_3,1);
      bVar13 = abStack_70[0];
      if ((cVar5 != '\0') && (bVar13 = 1, pvVar11 == param_3)) {
        pvVar11 = param_2;
      }
      if (pvVar11 != (void *)0x0) {
        if ((*(int *)((int)param_5 + 8) == 0) ||
           (bVar4 = true, *(int *)(*(int *)((int)param_5 + 8) + 0xc) == 0)) {
          bVar4 = false;
        }
        if (!bVar4) {
          bVar6 = fn_82B25E80(param_1,pvVar11,param_5,1);
          bVar13 = bVar6 | bVar13;
        }
      }
      if (bVar13 != 0) {
        fn_82B44B88(pvVar2);
      }
      return;
    }
    if (*(void **)(iVar1 + 4) != param_2) {
      for (piVar12 = *(int **)((int)*(void **)(iVar1 + 4) + 0xc); piVar12 != (int *)0x0;
          piVar12 = (int *)piVar12[2]) {
        if ((*(uint *)(*piVar12 + 0x30) >> 0x13 & 1) != 0) {
          bVar4 = true;
          goto LAB_82b26fd8;
        }
      }
    }
    iVar1 = *(int *)(iVar1 + 0xc);
  } while( true );
}
