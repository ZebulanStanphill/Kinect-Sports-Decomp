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

extern unsigned char fn_82ABDA10();
extern int fn_82ABDD90();
extern int fn_82ABE0E8();
extern int fn_82ABE6D0();
extern int fn_82AD11D0();
extern int fn_82AE9340();

/* WARNING: Inlined function: __savegprlr_19 */

undefined8
fn_82AD2CF0(int param_1,int param_2,int param_3,int param_4,int param_5,undefined1 *param_6)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  bool bVar4;
  uchar uVar10;
  uint uVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar11;
  int iVar12;
  uint uVar13;
  void *pvVar14;
  
  uVar13 = 0;
  iVar12 = 0;
  for (uVar1 = *(uint *)(param_1 + 4); ((uVar1 & 1) == 0 && (uVar1 != 0));
      uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 4)) {
    uVar3 = (ulonglong)*(uint *)(param_2 + 0x30) & 0x7ffff;
    if (((1 << ((uint)uVar3 & 0x1f) &
         *(uint *)(((int)(uVar3 >> 5) + 1) * 4 + *(int *)(uVar1 + 0x28))) != 0) &&
       ((param_3 == 0 ||
        (uVar3 = (ulonglong)*(uint *)(param_3 + 0x30) & 0x7ffff,
        (1 << ((uint)uVar3 & 0x1f) & *(uint *)(((int)(uVar3 >> 5) + 1) * 4 + *(int *)(uVar1 + 0x28))
        ) == 0)))) {
      if ((*(uint *)(uVar1 + 0x30) & 0x2000000) != 0) {
        return 0;
      }
      if ((*(uint *)(uVar1 + 0x1c) & 1) == 0) {
        pvVar14 = (void *)(-(uint)((*(uint *)(uVar1 + 0x1c) & 1) == 0) & *(uint *)(uVar1 + 0x1c));
        iVar8 = uVar1 + 0x18;
      }
      else {
        pvVar14 = (void *)(-(uint)((*(uint *)(uVar1 + 0x24) & 1) == 0) & *(uint *)(uVar1 + 0x24));
        iVar8 = uVar1 + 0x20;
      }
      while (pvVar14 != (void *)0x0) {
        do {
          uVar10 = fn_82ABDA10((int)pvVar14);
          if (uVar10 != '\0') {
            return 0;
          }
          uVar7 = *(uint *)((int)pvVar14 + 8);
          if ((uVar7 >> 0x19 & 1) != 0) {
            return 0;
          }
          uVar5 = fn_82AD11D0((int)pvVar14);
          if ((uVar5 & 0xff) == 0) {
            return 0;
          }
          uVar7 = uVar7 >> 7 & 0x7f;
          if ((uVar7 == 0) || (bVar4 = true, 0x66 < uVar7)) {
            bVar4 = false;
          }
          if ((bVar4) || (uVar7 == 0x69)) {
            uVar5 = uVar13 + 1;
            if (((*(uint *)(param_1 + 0x28) & 0x80000) != 0) &&
               ((uVar2 = *(uint *)(((uint)pvVar14 & 0xfffffffe) + 0x24), (uVar2 & 1) == 0 &&
                (uVar2 = uVar2 & 0xfffffffe, uVar2 != 0x28)))) {
              if ((uVar7 < 0x20) || (bVar4 = true, 0x52 < uVar7)) {
                bVar4 = false;
              }
              if (bVar4) {
                uVar2 = *(uint *)(uVar2 - 0x20) >> 7 & 0x7f;
                if ((uVar2 == 0) || (bVar4 = true, 0x1f < uVar2)) {
                  bVar4 = false;
                }
                if ((bVar4) && (pvVar6 = (void *)fn_82ABE6D0(), pvVar14 == pvVar6)) {
                  uVar5 = uVar13;
                }
              }
            }
            uVar13 = uVar5;
            if ((uVar7 < 0x60) || (bVar4 = true, 0x66 < uVar7)) {
              bVar4 = false;
            }
            if ((bVar4) || (uVar7 = fn_82AE9340(pvVar14), (uVar7 & 0xff) != 0)) {
              iVar12 = iVar12 + 1;
            }
          }
          pvVar14 = *(void **)(((uint)pvVar14 & 0xfffffffe) + 0x28);
        } while ((((uint)pvVar14 & 1) == 0) && (pvVar14 != (void *)0x0));
        if ((iVar8 == uVar1 + 0x20) ||
           (pvVar14 = *(void **)(uVar1 + 0x24), iVar8 = uVar1 + 0x20, ((uint)pvVar14 & 1) != 0))
        break;
      }
    }
  }
  iVar8 = fn_82ABE0E8(param_4,param_1);
  if (iVar8 != 1) {
    if (iVar8 == 3) {
      uVar11 = 0;
LAB_82ad3070:
      *param_6 = uVar11;
      return 1;
    }
    if (iVar8 == 4) {
LAB_82ad3060:
      *param_6 = 1;
      return 1;
    }
    if ((iVar8 < 8) || (9 < iVar8)) {
      uVar1 = *(uint *)(param_5 + 8) >> 7 & 0x7f;
      if ((uVar1 == 0) || (bVar4 = true, 0x1f < uVar1)) {
        bVar4 = false;
      }
      if (bVar4) {
        iVar8 = *(int *)(param_5 + 0x30);
      }
      else {
        iVar8 = *(int *)(param_5 + 0x2c);
      }
      iVar8 = *(int *)(iVar8 + 0xc);
      if ((*(uint *)(iVar8 + 8) & 0x3f80) == 0x3e00) {
        uVar1 = *(uint *)(iVar8 + 8);
        iVar9 = fn_82ABDD90(param_1,uVar1 >> 7 & 0x7f,uVar1 >> 0x13 & 7,uVar1 >> 0xe & 7);
        if ((*(uint *)((*(uint *)(iVar9 + iVar8 + -8) & 0x7fff) * 0x28 + *(int *)(param_1 + 0xc) + 4
                      ) & 0x70) == 0) goto LAB_82ad3060;
      }
      if (((*(uint *)(*(int *)(param_4 + 0x1c) + 0x30) >> 0x1a & 1) != 0) ||
         (((*(uint *)(param_1 + 0x28) & 0x80000) != 0 && (uVar13 < 0xd)))) {
        if ((iVar12 == 0) && (((*(uint *)(param_1 + 0x28) & 0x80000) == 0 || (uVar13 < 2)))) {
          uVar11 = 0;
        }
        else {
          uVar11 = 1;
        }
        goto LAB_82ad3070;
      }
    }
  }
  return 0;
}
