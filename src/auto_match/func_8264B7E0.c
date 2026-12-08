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

extern int KeGetCurrentProcessType();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_82637550();
extern int fn_82643B08();
extern int fn_82645110();
extern int fn_826452A8();
extern void fn_82645D88();
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_8264B7E0(ulonglong *param_1,int param_2,ulonglong param_3,int param_4,int param_5,
                int param_6,ulonglong param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  uint *puVar10;
  uint *puVar12;
  ulonglong uVar11;
  byte bVar13;
  uint uVar14;
  longlong lVar15;
  
  *(uint *)(param_2 + 0x6c) = *(uint *)(param_2 + 0x6c) & 0xfffffff0 | 2;
  if (*(int *)(param_2 + 8) != 0) {
    iVar4 = KeGetCurrentProcessType();
    if (iVar4 == 2) {
      puVar1 = (undefined4 *)0x101bf;
    }
    else {
      puVar1 = (undefined4 *)0x101be;
    }
    if (*(int *)(param_2 + 8) != 0) {
      fn_826452A8(*puVar1,*(int *)(param_2 + 8),0x10,0);
    }
    *(undefined4 *)(param_2 + 8) = 0;
  }
  if (*(int *)(param_2 + 0x98) == 0) {
    iVar4 = KeGetCurrentProcessType();
    if (iVar4 == 2) {
      puVar10 = (uint *)0x101bf;
    }
    else {
      puVar10 = (uint *)0x101be;
    }
    uVar5 = *puVar10;
    RtlEnterCriticalSection((ulonglong)uVar5 + 0x3b50);
    (**(code **)(param_2 + 0xb0))(*(undefined4 *)(param_2 + 0xa4));
    RtlLeaveCriticalSection((ulonglong)uVar5 + 0x3b50);
  }
  *(int *)(param_1 + 0x6b4) = param_2;
  *(uint *)(param_2 + 0x6c) = *(uint *)(param_2 + 0x6c) & 0xffffff8f;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(undefined4 *)(param_2 + 0x80) = 0;
  *(undefined4 *)(param_2 + 0x84) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x90) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_1 + 6) = 4;
  *(undefined4 *)((int)param_1 + 0x34) = 4;
  *(undefined4 *)((int)param_1 + 0x3b24) = 8;
  *(undefined4 *)(param_1 + 0x763) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  uVar2 = *(undefined4 *)(param_2 + 0xa8);
  *(undefined4 *)((int)param_1 + 0x35a4) = 0;
  *(undefined4 *)(param_1 + 0x6b5) = 0;
  *(undefined4 *)((int)param_1 + 0x35ac) = 0;
  *(undefined4 *)((int)param_1 + 0x3b14) = uVar2;
  *(undefined4 *)(param_1 + 0x6b6) = 0;
  *(undefined4 *)((int)param_1 + 0x35b4) = 0;
  *(undefined4 *)(param_1 + 0x6b7) = 0;
  *(byte *)((int)param_1 + 0x2abd) = *(byte *)((int)param_1 + 0x2abd) & 0xdf;
  fn_82645110(param_1);
  if (param_4 == 0) {
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined8 *)(param_2 + 0x20) = 0;
    *(undefined8 *)(param_2 + 0x28) = 0;
    *(undefined8 *)(param_2 + 0x30) = 0;
    *(undefined8 *)(param_2 + 0x38) = 0;
  }
  else {
    puVar9 = (undefined8 *)(param_4 + -8);
    puVar8 = (undefined8 *)(param_2 + 0x10);
    lVar15 = 5;
    do {
      puVar9 = puVar9 + 1;
      puVar8 = puVar8 + 1;
      *puVar8 = *puVar9;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
  }
  puVar9 = (undefined8 *)(param_2 + 0x38);
  lVar15 = 5;
  if (param_5 == 0) {
    puVar8 = (undefined8 *)(param_2 + 0x10);
    do {
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
      *puVar9 = *puVar8;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
  }
  else {
    puVar8 = (undefined8 *)(param_5 + -8);
    do {
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
      *puVar9 = *puVar8;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
  }
  *(uint *)(param_2 + 0x6c) =
       (uint)(((param_3 & 0x20) << 3 | (param_3 & 0xffffffff) >> 4 & 1) << 7) |
       *(uint *)(param_2 + 0x6c) & 0xffff7f7f;
  if ((param_3 & 8) == 0) {
    *(undefined4 *)(param_1 + 0x554) = 0x400000;
    uVar5 = *(uint *)(param_2 + 0x6c) & 0xfffffbff;
  }
  else {
    *(undefined4 *)(param_1 + 0x554) = 0xffffffff;
    uVar5 = *(uint *)(param_2 + 0x6c) | 0x400;
  }
  *(uint *)(param_2 + 0x6c) = uVar5;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(uint *)(param_2 + 0x6c) = uVar5 & 0xfffde7ff;
  param_1[5] = 0;
  *(byte *)((int)param_1 + 0x2abf) = *(byte *)((int)param_1 + 0x2abf) & 0xcf;
  *(byte *)((int)param_1 + 0x2abc) = *(byte *)((int)param_1 + 0x2abc) & 0x87;
  if ((param_3 & 3) != 0) {
    if ((param_3 & 2) == 0) {
      *(uint *)(param_2 + 0x6c) = *(uint *)(param_2 + 0x6c) | 0x1000;
      *(ulonglong **)((int)param_1 + 0x3484) = param_1;
      *(undefined4 *)((int)param_1 + 0x3474) = 0;
      *(undefined4 *)(param_1 + 0x68f) = 0x1080;
      *(undefined4 *)((int)param_1 + 0x347c) = 0;
      *(undefined4 *)(param_1 + 0x690) = 0;
      *(undefined4 *)(param_1 + 0x68e) = 0;
      fn_82643B08(param_1 + 0x68e);
    }
    else {
      *(uint *)(param_2 + 0x6c) = *(uint *)(param_2 + 0x6c) | 0x800;
      *(byte *)((int)param_1 + 0x2abc) = *(byte *)((int)param_1 + 0x2abc) | 8;
    }
    uVar5 = 0;
    uVar6 = 0;
    uVar14 = (uint)param_7;
    *(uint *)((int)param_1 + 0x327c) = uVar14;
    *(byte *)((int)param_1 + 0x2abc) = *(byte *)((int)param_1 + 0x2abc) | 0x30;
    if ((param_7 & 0xffffffff) != 0) {
      puVar7 = (uint *)((int)param_1 + 0x336c);
      puVar12 = (uint *)(param_6 + -0xc);
      puVar10 = (uint *)((int)param_1 + 0x327c);
      do {
        if (uVar5 <= puVar12[5]) {
          uVar5 = puVar12[5];
        }
        if (uVar6 <= puVar12[6]) {
          uVar6 = puVar12[6];
        }
        puVar10[1] = puVar12[3];
        puVar10[2] = puVar12[4];
        puVar10[3] = puVar12[5];
        puVar10 = puVar10 + 4;
        *puVar10 = puVar12[6];
        puVar7[1] = puVar12[3] & 0xffffffe0;
        puVar12 = puVar12 + 4;
        puVar7 = puVar7 + 2;
        *puVar7 = *puVar12 & 0xffffffe0;
        param_7 = param_7 - 1;
      } while (param_7 != 0);
    }
    *(uint *)((int)param_1 + 0x342c) = uVar5;
    *(uint *)(param_1 + 0x686) = uVar6;
    *(undefined4 *)((int)param_1 + 0x3434) = 0;
    *(undefined4 *)(param_1 + 0x64c) = 2;
    if ((param_3 & 0x40) != 0) {
      fn_82645D88(param_1,(uint)param_3 >> 7 & 1,uVar14,uVar5);
      *(uint *)(param_2 + 0x6c) = *(uint *)(param_2 + 0x6c) | 0x20000;
    }
  }
  if ((param_3 & 4) != 0) {
    *(byte *)((int)param_1 + 0x2abc) = *(byte *)((int)param_1 + 0x2abc) | 0x40;
    *(uint *)(param_1 + 0x64a) = *(uint *)((int)param_1 + 0x2934) >> 4 & 7;
    uVar11 = param_1[5] | 0x2000000000;
    if (((*(byte *)((int)param_1 + 0x2abf) & 0x20) != 0) &&
       (*(uint *)(param_1 + 0x685) != (*(uint *)(param_1 + 0x510) & 0x3fff))) {
      uVar11 = param_1[5] | 0x200002000000000;
    }
    param_1[5] = uVar11;
  }
  *(undefined4 *)((int)param_1 + 0x325c) = 0;
  if ((((*(byte *)((int)param_1 + 0x2abc) & 8) == 0) &&
      ((*(byte *)((int)param_1 + 0x2abc) & 4) == 0)) && (*(char *)((int)param_1 + 0x304b) == '\0'))
  {
    if ((*(byte *)((int)param_1 + 0x2abc) & 0x10) == 0) {
      if (((((*(byte *)((int)param_1 + 0x2abc) & 0x20) == 0) ||
           ((*(int *)(param_1 + 0x64d) != *(int *)(param_1 + 0x629) &&
            (*(int *)(param_1 + 0x629) != 0)))) ||
          ((*(int *)((int)param_1 + 0x326c) != *(int *)((int)param_1 + 0x314c) &&
           (*(int *)((int)param_1 + 0x314c) != 0)))) ||
         ((((*(int *)(param_1 + 0x64e) != *(int *)(param_1 + 0x62a) &&
            (*(int *)(param_1 + 0x62a) != 0)) ||
           ((*(int *)((int)param_1 + 0x3274) != *(int *)((int)param_1 + 0x3154) &&
            (*(int *)((int)param_1 + 0x3154) != 0)))) ||
          ((*(int *)(param_1 + 0x64f) != *(int *)(param_1 + 0x62b) &&
           (*(int *)(param_1 + 0x62b) != 0)))))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
    }
    else {
      bVar3 = true;
    }
    bVar13 = 1;
    if (bVar3) goto LAB_8264bc90;
  }
  bVar13 = 0;
LAB_8264bc90:
  *(undefined4 *)((int)param_1 + 0x3254) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x64b) = 0;
  *(undefined4 *)((int)param_1 + 0x2ab4) = 0;
  *(undefined4 *)(param_1 + 0x557) = 0;
  *(byte *)((int)param_1 + 0x2abc) = bVar13 | *(byte *)((int)param_1 + 0x2abc) & 0xfe;
  memset(param_1 + 0x90,0,0x300);
  if ((*(ulonglong *)(param_2 + 0x38) & 0x1c00000000000) != 0x1c00000000000) {
    uVar5 = *(uint *)(param_1 + 0x519);
    fn_82637550(param_1,(*(int *)((int)param_1 + 0x28c4) << 0x11) >> 0x11,
                (*(int *)((int)param_1 + 0x28c4) << 1) >> 0x11,
                (int)(uVar5 << 0x11 | uVar5 >> 0xf) >> 0x11,(int)(uVar5 << 1) >> 0x11);
  }
  *param_1 = ~*(ulonglong *)(param_2 + 0x18);
  param_1[1] = ~*(ulonglong *)(param_2 + 0x20);
  param_1[2] = ~*(ulonglong *)(param_2 + 0x28);
  param_1[3] = ~*(ulonglong *)(param_2 + 0x30);
  param_1[4] = ~*(ulonglong *)(param_2 + 0x38);
  iVar4 = KeGetCurrentProcessType();
  if (iVar4 == 2) {
    uVar5 = *(uint *)(param_1 + 6);
    if (*(uint *)(param_1 + 7) < uVar5) {
      uVar5 = fn_82645110(param_1);
    }
    *(undefined4 *)(uVar5 + 4) = 0xa31;
    *(undefined4 *)(uVar5 + 8) = 0x3000000;
    *(undefined4 *)(uVar5 + 0xc) = 0x10a2f;
    *(undefined4 *)(uVar5 + 0x10) = 0x20000000;
    *(undefined4 *)(uVar5 + 0x14) = 0;
    *(undefined4 *)(uVar5 + 0x18) = 0xc0043c00;
    *(undefined4 *)(uVar5 + 0x1c) = 3;
    *(undefined4 *)(uVar5 + 0x20) = 0xa31;
    *(undefined4 *)(uVar5 + 0x24) = 0;
    *(undefined4 *)(uVar5 + 0x28) = 0x80000000;
    *(undefined4 *)(uVar5 + 0x2c) = 8;
    *(undefined4 **)(param_1 + 6) = (undefined4 *)(uVar5 + 0x2c);
  }
  return;
}
