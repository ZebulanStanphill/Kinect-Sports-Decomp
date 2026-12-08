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
extern void fn_82ABE5F8();
extern void fn_82AD20C0();
extern void fn_82AF04D0();
extern int fn_82B25248();
extern int fn_82B83298();
extern int fn_82B8F3D8();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82B8AC10(ulonglong param_1,int *param_2,ulonglong param_3,char param_4)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint *puVar9;
  longlong lVar10;
  
  pvVar3 = (void *)param_1;
  if (((param_2[2] & 0x3f80U) != 16000) || ((*(uint *)((int)pvVar3 + 0x2c) & 0x80000) == 0)) {
    if (param_2[1] != 0) {
      fn_82AF04D0((int)param_2,param_1);
      fn_82B83298(param_1,param_2);
    }
    if (((uint)param_2[2] >> 0x19 & 1) != 0) {
LAB_82b8ac78:
      puVar9 = (uint *)*param_2;
      do {
        if (puVar9 == (uint *)0x0) {
          puVar7 = (undefined4 *)(param_2[7] + 0x5c);
          lVar10 = 4;
          do {
            if ((int *)*puVar7 == param_2) {
              *puVar7 = 0;
            }
            puVar7 = puVar7 + 1;
            lVar10 = lVar10 + -1;
          } while (lVar10 != 0);
          param_2[2] = param_2[2] & 0xfdffffff;
          break;
        }
        uVar5 = *puVar9;
        if ((uVar5 & 0x40000000) == 0) {
          bVar4 = true;
          if ((uVar5 & 0xe000000) != 0) goto LAB_82b8ac9c;
        }
        else {
LAB_82b8ac9c:
          bVar4 = false;
        }
        if (bVar4) {
          bVar4 = true;
          if ((uVar5 & 0x1ffe000) == 0) goto LAB_82b8acb4;
        }
        else {
LAB_82b8acb4:
          bVar4 = false;
        }
        if (bVar4) goto LAB_82b8acc8;
        puVar9 = (uint *)puVar9[1];
      } while( true );
    }
LAB_82b8ad1c:
    pvVar1 = (void *)*param_2;
    if (pvVar1 != (void *)0x0) {
      iVar2 = *(int *)((int)pvVar1 + 0xc);
      if ((param_3 & 0xffffffff) != 0) {
        fn_82B25248(param_1,iVar2,param_3);
      }
      fn_82AD20C0(param_2,pvVar1,pvVar3);
      if (((param_3 & 0xffffffff) != 0) && ((param_2[2] & 0x3f80U) == 0x3700)) {
        puVar9 = *(uint **)(iVar2 + 4);
        for (puVar8 = puVar9; puVar8 != (uint *)0x0; puVar8 = (uint *)puVar8[2]) {
          uVar5 = puVar8[4];
          if (((uVar5 != 0) && ((*(uint *)(uVar5 + 8) & 0x3f80) == 0x3700)) &&
             ((*puVar8 & 0xe000000) != 0)) goto LAB_82b8ae10;
        }
        uVar5 = 0;
LAB_82b8ae10:
        if (uVar5 == 0) {
          for (; puVar9 != (uint *)0x0; puVar9 = (uint *)puVar9[2]) {
            if (puVar9[4] != 0) {
              fn_82B25248(param_1,puVar9[4],param_3);
            }
          }
        }
      }
      goto LAB_82b8ad1c;
    }
    if (param_4 != '\0') {
      uVar5 = (uint)param_2 & 0xfffffffe;
      *(uint *)((*(uint *)(uVar5 + 0x28) & 0xfffffffe) + 0x24) = *(uint *)(uVar5 + 0x24);
      *(undefined4 *)(*(uint *)(uVar5 + 0x24) & 0xfffffffe) = *(undefined4 *)(uVar5 + 0x28);
    }
    uVar5 = param_2[2];
    uVar6 = uVar5 >> 7 & 0x7f;
    if ((uVar6 < 0x70) || ((0x71 < uVar6 && (uVar6 != 0x7d)))) {
      if ((*(uint *)((int)pvVar3 + 0x28) & 0x1000) == 0) {
        uVar5 = fn_82ABDD90((int)pvVar3,uVar6,uVar5 >> 0x13 & 7,uVar5 >> 0xe & 7);
        fn_82ABE5F8(pvVar3,param_2,uVar5);
      }
      else {
        param_2[2] = uVar5 & 0xffffc07f | 0x3980;
        param_2[8] = *(int *)((int)pvVar3 + 0x21c);
        *(int **)((int)pvVar3 + 0x21c) = param_2;
      }
    }
    else {
      param_2[2] = uVar5 & 0xffffc07f | 0x3980;
    }
  }
  return;
LAB_82b8acc8:
  fn_82B8F3D8(param_2[7],((ulonglong)(uVar5 >> 0xd) & 0xfff) - 1,param_2,param_1);
  goto LAB_82b8ac78;
}
