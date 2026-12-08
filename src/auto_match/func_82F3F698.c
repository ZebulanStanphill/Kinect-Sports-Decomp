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

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82E57620();
extern void fn_82E576A8();
extern long fn_82E57738();
extern long fn_82E577A0();

/* WARNING: Inlined function: __savegprlr_17 */

int fn_82F3F698(int *param_1,uint *param_2)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  void *pvVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  ushort uStack_90;
  ushort uStack_8e;
  ushort uStack_8c;
  ushort uStack_8a;
  ushort auStack_88 [4];
  
  if (param_1[3] == 0) {
    return -0x3ff2c94a;
  }
  if (param_2 == (uint *)0x0) {
    return -0x7ff8ffa9;
  }
  uVar1 = param_1[0x10];
  if ((ulonglong)uVar1 < 0x22) {
    uVar15 = 0x22;
LAB_82f3f6e8:
    *param_2 = uVar15;
    return -0x3ff2c94f;
  }
  piVar17 = param_1 + 10;
  uStack_90 = 0;
  uStack_8e = 0;
  uStack_8c = 0;
  uStack_8a = 0;
  auStack_88[0] = 0;
  fn_82E57620(param_1 + 4,piVar17);
  fn_82E576A8(param_1 + 8,piVar17);
  iVar7 = fn_82E57738(&uStack_90,piVar17);
  uVar2 = uStack_90;
  iVar16 = -0x3ff2c566;
  iVar18 = iVar16;
  if (iVar7 < 0) goto LAB_82f3fab8;
  uVar10 = (ulonglong)uStack_90;
  if ((uStack_90 & 1) != 0) goto LAB_82f3fac8;
  *(ushort *)(param_1 + 0x17) = uStack_90 >> 1;
  iVar7 = fn_82E57738(&uStack_8e,piVar17);
  uVar3 = uStack_8e;
  if (iVar7 < 0) goto LAB_82f3fab8;
  uVar11 = (ulonglong)uStack_8e;
  if ((uStack_8e & 1) != 0) goto LAB_82f3fac8;
  *(ushort *)((int)param_1 + 0x5e) = uStack_8e >> 1;
  iVar7 = fn_82E57738(&uStack_8c,piVar17);
  uVar4 = uStack_8c;
  if (iVar7 < 0) goto LAB_82f3fab8;
  uVar12 = (ulonglong)uStack_8c;
  if ((uStack_8c & 1) != 0) goto LAB_82f3fac8;
  *(ushort *)(param_1 + 0x18) = uStack_8c >> 1;
  iVar7 = fn_82E57738(&uStack_8a,piVar17);
  uVar5 = uStack_8a;
  if (iVar7 < 0) goto LAB_82f3fab8;
  uVar13 = (ulonglong)uStack_8a;
  if ((uStack_8a & 1) != 0) goto LAB_82f3fac8;
  *(ushort *)((int)param_1 + 0x62) = uStack_8a >> 1;
  iVar7 = fn_82E57738(auStack_88,piVar17);
  uVar6 = auStack_88[0];
  if (iVar7 < 0) goto LAB_82f3fab8;
  uVar9 = (ulonglong)auStack_88[0];
  if ((auStack_88[0] & 1) != 0) goto LAB_82f3fac8;
  *(ushort *)(param_1 + 0x19) = auStack_88[0] >> 1;
  uVar14 = uVar9 + uVar13 + uVar12 + uVar11 + uVar10 + 0x22;
  uVar15 = (uint)uVar14;
  if (uVar1 < uVar14) goto LAB_82f3f6e8;
  if ((void *)param_1[0x12] != (void *)0x0) {
    fn_82E4FE40((void *)param_1[0x12]);
  }
  param_1[0x12] = 0;
  if (uVar10 == 0) {
LAB_82f3f8c8:
    if ((void *)param_1[0x13] != (void *)0x0) {
      fn_82E4FE40((void *)param_1[0x13]);
    }
    param_1[0x13] = 0;
    if (uVar11 != 0) {
      uVar10 = uVar11 + 1 >> 1;
      uVar11 = uVar10 + 1;
      pvVar8 = (void *)((int)uVar11 * 2);
      if (0x7fffffff < uVar11) {
        pvVar8 = (void *)0xffffffff;
      }
      fn_82E50BE8((int)pvVar8,0);
      param_1[0x13] = (int)pvVar8;
      if (pvVar8 == (void *)0x0) goto LAB_82f3f89c;
      iVar7 = fn_82E577A0(pvVar8,piVar17,(uint)(uVar3 >> 1));
      if (iVar7 < 0) goto LAB_82f3fab8;
      *(undefined2 *)((int)(uVar10 << 1) + param_1[0x13]) = 0;
    }
    if ((void *)param_1[0x14] != (void *)0x0) {
      fn_82E4FE40((void *)param_1[0x14]);
    }
    param_1[0x14] = 0;
    if (uVar12 != 0) {
      uVar10 = uVar12 + 1 >> 1;
      uVar11 = uVar10 + 1;
      pvVar8 = (void *)((int)uVar11 * 2);
      if (0x7fffffff < uVar11) {
        pvVar8 = (void *)0xffffffff;
      }
      fn_82E50BE8((int)pvVar8,0);
      param_1[0x14] = (int)pvVar8;
      if (pvVar8 == (void *)0x0) goto LAB_82f3f89c;
      iVar7 = fn_82E577A0(pvVar8,piVar17,(uint)(uVar4 >> 1));
      if (iVar7 < 0) goto LAB_82f3fab8;
      *(undefined2 *)((int)(uVar10 << 1) + param_1[0x14]) = 0;
    }
    if ((void *)param_1[0x15] != (void *)0x0) {
      fn_82E4FE40((void *)param_1[0x15]);
    }
    param_1[0x15] = 0;
    if (uVar13 != 0) {
      uVar10 = uVar13 + 1 >> 1;
      uVar11 = uVar10 + 1;
      pvVar8 = (void *)((int)uVar11 * 2);
      if (0x7fffffff < uVar11) {
        pvVar8 = (void *)0xffffffff;
      }
      fn_82E50BE8((int)pvVar8,0);
      param_1[0x15] = (int)pvVar8;
      if (pvVar8 == (void *)0x0) goto LAB_82f3f89c;
      iVar7 = fn_82E577A0(pvVar8,piVar17,(uint)(uVar5 >> 1));
      if (iVar7 < 0) goto LAB_82f3fab8;
      *(undefined2 *)((int)(uVar10 << 1) + param_1[0x15]) = 0;
    }
    if ((void *)param_1[0x16] != (void *)0x0) {
      fn_82E4FE40((void *)param_1[0x16]);
    }
    param_1[0x16] = 0;
    if (uVar9 != 0) {
      uVar10 = uVar9 + 1 >> 1;
      uVar11 = uVar10 + 1;
      pvVar8 = (void *)((int)uVar11 * 2);
      if (0x7fffffff < uVar11) {
        pvVar8 = (void *)0xffffffff;
      }
      fn_82E50BE8((int)pvVar8,0);
      param_1[0x16] = (int)pvVar8;
      if (pvVar8 == (void *)0x0) goto LAB_82f3f89c;
      iVar7 = fn_82E577A0(pvVar8,piVar17,(uint)(uVar6 >> 1));
      if (-1 < iVar7) {
        *(undefined2 *)((int)(uVar10 << 1) + param_1[0x16]) = 0;
      }
    }
LAB_82f3fab8:
    iVar18 = iVar7;
    if (iVar7 == -0x3ff2c94f) {
      return -0x3ff2c94f;
    }
  }
  else {
    uVar10 = uVar10 + 1 >> 1;
    uVar14 = uVar10 + 1;
    pvVar8 = (void *)((int)uVar14 * 2);
    if (0x7fffffff < uVar14) {
      pvVar8 = (void *)0xffffffff;
    }
    fn_82E50BE8((int)pvVar8,0);
    param_1[0x12] = (int)pvVar8;
    if (pvVar8 != (void *)0x0) {
      iVar7 = fn_82E577A0(pvVar8,piVar17,(uint)(uVar2 >> 1));
      if (iVar7 < 0) goto LAB_82f3fab8;
      *(undefined2 *)((int)(uVar10 << 1) + param_1[0x12]) = 0;
      goto LAB_82f3f8c8;
    }
LAB_82f3f89c:
    iVar18 = -0x7ff8fff2;
  }
LAB_82f3fac8:
  *param_2 = uVar1 - param_1[0x10];
  if ((-1 < iVar18) && (uVar10 = (**(code **)(*param_1 + 0x2c))(param_1), uVar10 != *param_2)) {
    iVar18 = iVar16;
  }
  return iVar18;
}
