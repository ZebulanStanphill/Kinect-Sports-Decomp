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

extern void fn_8265C990();
extern int fn_82A3FF60();
extern void fn_82A403E8();
extern int fn_82A42E20();
extern void fn_82A484F8();
extern unsigned int fn_82A49B30();
extern void fn_82A4F4E0();
extern void fn_82A4FA40();
extern int fn_82A507C0();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_18 */

longlong fn_82A4FDC8(longlong param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar6;
  ulonglong uVar4;
  int iVar7;
  undefined4 *puVar8;
  ulonglong uVar5;
  uint uVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  uint *puVar13;
  longlong lVar14;
  int *piVar15;
  char in_RESERVE;
  byte in_cr0;
  int *piStack_90;
  int *piStack_8c;
  int aiStack_88 [4];
  
  puVar3 = (uint *)param_1;
  lVar14 = 0;
  piVar6 = (int *)((int *)puVar3[4])[0x21];
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)(**(code **)(*(int *)puVar3[4] + 0x68))();
  }
  uVar10 = 0;
  uVar12 = (ulonglong)*(uint *)(puVar3[4] + 0x78);
  uVar9 = *(uint *)(puVar3[4] + 0x3c);
  if (*param_2 != 0) {
    iVar11 = 0;
    do {
      if ((int)lVar14 < 0) {
        return lVar14;
      }
      piVar15 = (int *)(param_2[1] + iVar11);
      puVar8 = *(undefined4 **)(param_2[1] + iVar11);
      (**(code **)*puVar8)(puVar8,0xffffffff82089748,&piStack_8c);
      (**(code **)(*piStack_8c + 0xc))(piStack_8c,aiStack_88);
      uVar2 = *(uint *)(aiStack_88[0] + 0x418);
      fn_8265C990(aiStack_88[0],0x20970000);
      (**(code **)(*piStack_8c + 8))();
      bVar1 = (uVar2 & 0x20) == 0;
      uVar4 = uVar12;
      if ((bVar1) && ((bVar1 = (uVar2 & 0x10) == 0, bVar1 || (uVar9 != piVar15[2])))) {
        uVar4 = fn_82A42E20((ulonglong)*(uint *)(puVar3[4] + 0x30) + 0x250,0,piVar15[2],0,
                            *(undefined4 *)(puVar3[4] + 0x40));
        if (uVar4 == 0) {
          bVar1 = true;
          lVar14 = -0x7ff8fff2;
          goto LAB_82a4fefc;
        }
LAB_82a4ff04:
        piStack_90 = (int *)0x0;
        iVar7 = fn_82A507C0((void *)puVar3[4],*piVar15,(int)piVar6,*(int *)((int)uVar12 + 4),
                            *(int *)((int)uVar4 + 4),(int)&piStack_90);
        lVar14 = (longlong)iVar7;
        in_cr0 = (lVar14 == 0) << 1;
        if (-1 < lVar14) {
          if (piVar15[1] == 0) {
            lVar14 = (**(code **)(*piStack_90 + 0x14))(piStack_90,0,0x1337f001);
          }
          if (-1 < (int)lVar14) {
            puVar8 = (undefined4 *)fn_82A3FF60(0xffffffff83219d50,8,0x20970004,0);
            in_cr0 = (puVar8 == (undefined4 *)0x0) << 1;
            if (puVar8 == (undefined4 *)0x0) {
              puVar8 = (undefined4 *)0x0;
            }
            else {
              puVar8[1] = piVar15[2];
              *puVar8 = piStack_90;
            }
            lVar14 = -0x7ff8fff2;
            if (puVar8 != (undefined4 *)0x0) {
              uVar5 = param_1 + 0x14;
              fn_82A484F8((void *)uVar5,(int)puVar8);
              bVar1 = (uVar5 & 0xffffffff) == 0;
              in_cr0 = bVar1 << 1;
              if (!bVar1) {
                lVar14 = 0;
                uVar9 = piVar15[2];
                puVar3[3] = (uint)piStack_90;
                uVar12 = uVar4;
                piVar6 = piStack_90;
                goto LAB_82a50000;
              }
              fn_82A4F4E0(puVar8);
              lVar14 = -0x7ff8fff2;
            }
          }
          fn_82A403E8(*(int *)(puVar3[4] + 0x30));
        }
      }
      else {
LAB_82a4fefc:
        in_cr0 = bVar1 << 1;
        if (-1 < (int)lVar14) goto LAB_82a4ff04;
      }
LAB_82a50000:
      uVar10 = uVar10 + 1;
      iVar11 = iVar11 + 0xc;
    } while (uVar10 < *param_2);
    if ((int)lVar14 < 0) {
      return lVar14;
    }
  }
  do {
    puVar13 = (uint *)uVar12;
    if (in_RESERVE != '\0') {
      uVar10 = storeWordConditionalIndexed((ulonglong)*puVar13 + 1,0,uVar12);
      *puVar13 = uVar10;
      in_cr0 = 2;
    }
  } while (!(bool)(in_cr0 >> 1 & 1));
  puVar3[2] = (uint)puVar13;
  *puVar3 = uVar9;
  if (uVar9 == ((int *)puVar3[4])[0xf]) {
    uVar9 = (**(code **)(*(int *)puVar3[4] + 0x6c))();
  }
  else {
    uVar9 = fn_82A49B30(uVar9);
  }
  puVar3[1] = uVar9;
  if (*(int *)(puVar3[4] + 4) != 1) {
    fn_82A4FA40((int)puVar3,0x1337f001);
    lVar14 = param_1;
  }
  return lVar14;
}
