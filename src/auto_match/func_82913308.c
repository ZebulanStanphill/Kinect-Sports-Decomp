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
extern int fn_829020B8();
extern int fn_82904258();
extern int fn_82907868();
extern int fn_82907D40();
extern int fn_829080F8();
extern int fn_829088E0();
extern int fn_82913188();
extern int fn_82914750();
extern void fn_829304E0();
extern void fn_829639F0();
extern int fn_82964628();
extern void fn_82BA02A8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_20 */

int fn_82913308(void *param_1,void *param_2,ulonglong param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  double dVar16;
  undefined4 auStack_a0 [4];
  undefined1 auStack_90 [40];
  
  if (param_2 == (void *)0x0) {
    return 0;
  }
  if (*(int *)((int)param_1 + 0x50) != 0) {
    return 0;
  }
  if (*(int *)((int)param_1 + 0x54) != 0) {
    return 0;
  }
  iVar7 = *(int *)((int)param_2 + 4);
  uVar1 = *(uint *)(*(int *)((int)param_1 + 8) + 0xc);
  if (iVar7 == 6) {
    if (*(int *)((int)param_2 + 0x10) == 1) {
      iVar7 = *(int *)((int)param_2 + 0x18);
      uVar12 = *(uint *)(iVar7 + 0x10);
      uVar10 = *(uint *)(iVar7 + 0x14);
      if ((*(int *)(iVar7 + 0x28) != 0) || (bVar5 = true, (*(uint *)(iVar7 + 0x2c) & 0x40) == 0)) {
        bVar5 = false;
      }
      if ((*(int *)(iVar7 + 0x28) == 0) || (bVar4 = true, (*(uint *)(iVar7 + 0x2c) & 2) == 0)) {
        bVar4 = false;
      }
      uVar2 = *(uint *)(iVar7 + 0x30);
      iVar14 = *(int *)(iVar7 + 0x40);
      uVar15 = *(uint *)(iVar7 + 0x2c) & 0x80;
      *(uint *)(iVar7 + 0x2c) = *(uint *)(iVar7 + 0x2c) & 0xfffff3ff;
    }
    else {
      if (*(int *)((int)param_2 + 0x10) != 2) {
        return 0;
      }
      iVar7 = *(int *)((int)param_2 + 0x18);
      bVar5 = false;
      bVar4 = false;
      uVar15 = 0;
      uVar12 = *(uint *)(iVar7 + 0x10);
      uVar10 = *(uint *)(iVar7 + 0x14);
      uVar2 = *(uint *)(iVar7 + 0x28);
      iVar14 = *(int *)(iVar7 + 0x3c);
      *(uint *)(iVar7 + 0x20) = *(uint *)(iVar7 + 0x20) & 0xfffff3ff;
    }
    if (uVar15 != 0) {
      fn_82914750(param_1,*(undefined4 *)(*(int *)((int)param_2 + 0x18) + 0x38),
                  ((ulonglong)uVar12 & 0x3fffffff) * 4 + (ulonglong)*(uint *)((int)param_1 + 0x18),0
                 );
      goto LAB_82913774;
    }
    uVar15 = 0;
    if (uVar10 != 0) {
      iVar7 = uVar12 << 2;
      dVar16 = 0.0;
      do {
        if ((!bVar4) || (*(int *)(*(int *)((int)param_1 + 0x18) + iVar7) == -1)) {
          iVar13 = *(int *)((int)param_1 + 8);
          if (bVar5) {
            iVar8 = *(int *)(iVar13 + 0x7c);
          }
          else {
            iVar8 = *(int *)(iVar13 + 0x74);
          }
          uVar6 = fn_82964628(iVar13,iVar8,0,0,dVar16);
          if (uVar6 < *(uint *)(*(int *)((int)param_1 + 8) + 8)) {
            iVar13 = *(int *)(*(int *)(*(int *)((int)param_1 + 8) + 0x14) + uVar6 * 4);
          }
          else {
            iVar13 = 0;
          }
          if (iVar13 != 0) {
            *(void **)(iVar13 + 0x60) = param_2;
            *(uint *)(iVar13 + 100) = uVar15;
            *(uint *)(iVar13 + 0x30) = uVar15 + uVar12;
          }
          *(uint *)(*(int *)((int)param_1 + 0x18) + iVar7) = uVar6;
        }
        uVar15 = uVar15 + 1;
        iVar7 = iVar7 + 4;
      } while (uVar15 < uVar10);
    }
    if (!bVar5) goto LAB_82913774;
    iVar7 = fn_82907D40((int)param_1,uVar2,(void *)(*(int *)((int)param_1 + 0x18) + uVar12 * 4),
                        uVar10);
    if (iVar7 < 0) {
      return iVar7;
    }
    iVar7 = fn_829080F8(param_1,uVar2,*(int *)((int)param_1 + 0x18) + uVar12 * 4,
                        *(uint *)(*(int *)((int)param_1 + 8) + 0x7c),1,0,0,iVar14);
    if (iVar7 < 0) {
      return iVar7;
    }
    iVar7 = fn_829020B8(param_1,*(void **)((int)param_2 + 0x18));
  }
  else {
    if (iVar7 != 0xc) {
      if (iVar7 != 1) {
        fn_82904258(param_1,0,0,0xffffffff8202df04);
        return -0x7fffbffb;
      }
      do {
        if ((*(int *)((int)param_1 + 0x50) != 0) || (*(int *)((int)param_1 + 0x54) != 0)) break;
        iVar7 = fn_82913308(param_1,*(undefined4 *)((int)param_2 + 8),0);
        if (iVar7 < 0) {
          return iVar7;
        }
        param_2 = *(void **)((int)param_2 + 0xc);
      } while (param_2 != (void *)0x0);
      goto LAB_82913774;
    }
    uVar12 = *(uint *)((int)param_2 + 0x10);
    if (uVar12 < 2) {
      iVar7 = fn_82914750(param_1,*(undefined4 *)((int)param_2 + 0x14),0,0);
      if (iVar7 < 0) {
        return iVar7;
      }
      iVar7 = *(int *)((int)param_1 + 8);
      iVar14 = 0;
      uVar12 = 0;
      if (uVar1 < *(uint *)(iVar7 + 0xc)) {
        iVar13 = uVar1 << 2;
        uVar10 = uVar1;
        iVar14 = 0;
        do {
          iVar8 = *(int *)(*(int *)(iVar7 + 0x18) + iVar13);
          if ((((*(int *)(iVar8 + 0x38) == *(int *)((int)param_1 + 0x38)) &&
               (iVar8 = *(int *)(iVar8 + 0x3c), iVar8 != 0)) && (*(int *)(iVar8 + 4) == 0xe)) &&
             (uVar12 <= *(uint *)(iVar8 + 0x44))) {
            uVar12 = *(uint *)(iVar8 + 0x44);
            iVar14 = iVar8;
          }
          uVar10 = uVar10 + 1;
          iVar13 = iVar13 + 4;
        } while (uVar10 < *(uint *)(iVar7 + 0xc));
      }
      if (uVar1 < *(uint *)(iVar7 + 0xc)) {
        iVar7 = uVar1 << 2;
        uVar12 = uVar1;
        do {
          iVar13 = *(int *)(*(int *)(*(int *)((int)param_1 + 8) + 0x18) + iVar7);
          if (*(int *)(iVar13 + 0x38) == *(int *)((int)param_1 + 0x38)) {
            *(int *)(iVar13 + 0x3c) = iVar14;
          }
          uVar12 = uVar12 + 1;
          iVar7 = iVar7 + 4;
        } while (uVar12 < *(uint *)(*(int *)((int)param_1 + 8) + 0xc));
      }
      *(uint *)((int)param_1 + 0x50) = (uint)LZCOUNT(*(int *)((int)param_2 + 0x10) + -1) >> 5;
      goto LAB_82913774;
    }
    if (uVar12 == 2) {
      auStack_a0[0] = 0xffffffff;
      iVar7 = fn_82914750(param_1,*(undefined4 *)((int)param_2 + 0x18),auStack_a0,0);
      if (iVar7 < 0) {
        return iVar7;
      }
      iVar7 = fn_829088E0(param_1,*(undefined4 *)((int)param_2 + 0x18),auStack_a0[0],
                          *(undefined4 *)((int)param_2 + 0x1c),*(undefined4 *)((int)param_2 + 0x20),
                          0);
    }
    else {
      if (uVar12 < 4) {
        fn_829304E0(auStack_90,*(uint *)((int)param_2 + 0x1c),*(uint *)((int)param_2 + 0x28),
                    0x8202df2c);
        puVar9 = *(undefined1 **)((int)param_2 + 0x14);
        puVar11 = auStack_90;
      }
      else if (uVar12 == 4) {
        puVar11 = *(undefined1 **)((int)param_2 + 0x1c);
        puVar9 = (undefined1 *)0x0;
      }
      else {
        if (5 < uVar12) {
          if (uVar12 == 6) {
            iVar7 = fn_82907868(param_1,*(undefined4 *)((int)param_2 + 0x18),(int)param_1 + 0x28,1);
            if (iVar7 < 0) {
              return iVar7;
            }
            *(undefined4 *)((int)param_1 + 0x54) = 1;
          }
          goto LAB_82913774;
        }
        puVar9 = *(undefined1 **)((int)param_2 + 0x1c);
        puVar11 = puVar9;
      }
      iVar7 = fn_82913188(param_1,param_2,puVar9,*(void **)((int)param_2 + 0x18),puVar11);
    }
  }
  if (iVar7 < 0) {
    return iVar7;
  }
LAB_82913774:
  if ((*(int *)((int)param_1 + 0x54) != 0) && ((param_3 & 0xffffffff) != 0)) {
    uVar12 = 0;
    if (uVar1 < *(uint *)(*(int *)((int)param_1 + 8) + 0xc)) {
      iVar7 = uVar1 << 2;
      uVar10 = uVar1;
      do {
        puVar3 = *(uint **)(*(int *)(*(int *)((int)param_1 + 8) + 0x18) + iVar7);
        if ((*puVar3 & 0xfff00000) == 0x11000000) {
          uVar12 = puVar3[0xf];
        }
        fn_82BA02A8();
        fn_829639F0((uint)puVar3);
        uVar10 = uVar10 + 1;
        *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 8) + 0x18) + iVar7) = 0;
        iVar7 = iVar7 + 4;
      } while (uVar10 < *(uint *)(*(int *)((int)param_1 + 8) + 0xc));
    }
    *(uint *)(*(int *)((int)param_1 + 8) + 0xc) = uVar1;
    memcpy(*(undefined4 *)((int)param_1 + 0x18),param_3,
           *(int *)(*(int *)((int)param_1 + 4) + 0x1c) << 2);
    iVar7 = fn_82907868(param_1,uVar12,(int)param_1 + 0x28,1);
    if (iVar7 < 0) {
      return iVar7;
    }
  }
  return 0;
}
