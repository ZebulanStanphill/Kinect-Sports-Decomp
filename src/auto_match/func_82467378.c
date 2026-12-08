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

extern int __Reserve___vector_UElement_82360E28__V__allocator_UElement_82360E28___std___std__IAAXI_Z();
extern void fn_8257A9F0();
extern void fn_8265CA20();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_27 */

uint fn_82467378(int *param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  uint uVar4;
  bool bVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 **ppuVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uStack_50;
  undefined4 *puStack_4c;
  ulonglong uStack_48;
  uint *puStack_40;
  uint *puStack_3c;
  uint *puStack_38;
  
  puStack_38 = (uint *)0x0;
  puStack_40 = (uint *)0x0;
  puStack_3c = (uint *)0x0;
  if (param_4 == 0) {
    iVar8 = *param_1;
    uStack_50 = 0;
    if (param_1[1] - iVar8 >> 2 != 0) {
      do {
        puVar3 = *(undefined4 **)(param_2 + 4);
        uVar12 = *(uint *)(uStack_50 * 4 + iVar8);
        puVar6 = (undefined4 *)puVar3[1];
        puStack_4c = puVar3;
        while (puVar9 = puVar6, *(char *)((int)puVar9 + 0x11) == '\0') {
          if ((uint)puVar9[3] < uVar12) {
            puVar6 = (undefined4 *)puVar9[2];
          }
          else {
            puVar6 = (undefined4 *)*puVar9;
            puStack_4c = puVar9;
          }
        }
        if ((puStack_4c == *(undefined4 **)(param_2 + 4)) || (uVar12 < (uint)puStack_4c[3])) {
          uStack_48 = CONCAT44(*(undefined4 **)(param_2 + 4),(*((unsigned int *)(&(uStack_48)) + 1)));
          ppuVar10 = (undefined4 **)&uStack_48;
        }
        else {
          ppuVar10 = &puStack_4c;
        }
        if ((*ppuVar10 == puVar3) && (uVar12 != param_3)) {
          fn_8257A9F0(&puStack_40,&uStack_50);
        }
        iVar8 = *param_1;
        uStack_50 = uStack_50 + 1;
      } while (uStack_50 < (uint)(param_1[1] - iVar8 >> 2));
      puVar11 = puStack_3c;
      if (puStack_40 != puStack_3c) goto LAB_8246759c;
    }
  }
  iVar8 = *param_1;
  uStack_50 = 0;
  if (param_1[1] - iVar8 >> 2 != 0) {
    do {
      if (*(uint *)(uStack_50 * 4 + iVar8) != param_3) {
        fn_8257A9F0(&puStack_40,&uStack_50);
      }
      iVar8 = *param_1;
      uStack_50 = uStack_50 + 1;
    } while (uStack_50 < (uint)(param_1[1] - iVar8 >> 2));
  }
  puVar11 = puStack_3c;
  if (puStack_40 == puStack_3c) {
    uStack_50 = 0;
    if ((puStack_3c <= &uStack_50) || (bVar5 = true, &uStack_50 < puStack_40)) {
      bVar5 = false;
    }
    if (bVar5) {
      iVar8 = (int)&uStack_50 - (int)puStack_40;
      if (puStack_3c == puStack_38) {
        __Reserve___vector_UElement_82360E28__V__allocator_UElement_82360E28___std___std__IAAXI_Z
                  (&puStack_40,1);
      }
      if (puStack_3c != (uint *)0x0) {
        *puStack_3c = puStack_40[iVar8 >> 2];
      }
    }
    else {
      if (puStack_3c == puStack_38) {
        __Reserve___vector_UElement_82360E28__V__allocator_UElement_82360E28___std___std__IAAXI_Z
                  (&puStack_40,1);
      }
      if (puStack_3c != (uint *)0x0) {
        *puStack_3c = 0;
      }
    }
    puVar11 = puStack_3c + 1;
  }
LAB_8246759c:
  if (param_5 == (int *)0x0) {
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    uVar12 = (uint)((float)(longlong)((int)puVar11 - (int)puStack_40 >> 2) *
                   ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0));
    uStack_48 = (ulonglong)(int)uVar12;
LAB_824676f4:
    uVar13 = puStack_40[uVar12];
  }
  else {
    uVar4 = (int)puVar11 - (int)puStack_40 >> 2;
    uVar12 = 0;
    fVar1 = 1.0;
    if (uVar4 != 0) {
      puVar7 = puStack_40 + -1;
      do {
        puVar7 = puVar7 + 1;
        uVar12 = uVar12 + 1;
        fVar1 = *(float *)(*puVar7 * 4 + *param_5) + fVar1;
      } while (uVar12 < uVar4);
    }
    uVar13 = puVar11[-1];
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    uVar12 = 0;
    uStack_48 = CONCAT44(lbl_83265A28,uVar4) & 0x7fffffffffffff | 0x3f80000000000000;
    fVar2 = 0.0;
    if (uVar4 != 0) {
      puVar11 = puStack_40;
      do {
        fVar2 = *(float *)(*puVar11 * 4 + *param_5) + 1.0 / (float)uVar4 + fVar2;
        if (((float)(*((unsigned int *)(&(uStack_48)) + 0)) - 1.0) * fVar1 < fVar2) goto LAB_824676f4;
        uVar12 = uVar12 + 1;
        puVar11 = puVar11 + 1;
      } while (uVar12 < uVar4);
    }
  }
  if (puStack_40 != (uint *)0x0) {
    fn_8265CA20((int)puStack_40);
  }
  return uVar13;
}
