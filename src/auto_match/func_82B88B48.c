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
extern unsigned char fn_82ABE190();
extern unsigned char fn_82ACB0F8();
extern unsigned int fn_82B81588();
extern int fn_82B815D0();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82B88B48(undefined4 *param_1,uint *param_2,char param_3)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  ulonglong uVar7;
  int iVar8;
  uchar uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  ulonglong uVar14;
  uint *puVar15;
  uint auStack_50 [4];
  
  if (((uint)param_1[2] >> 0x11 & 1) == 0) {
    uVar9 = fn_82ABDAA0(param_1);
    if ((uVar9 == '\0') && ((*(uint *)(param_1[7] + 0x4c) >> 0x16 & 1) != 0)) {
      uVar11 = param_2[1];
      param_2[1] = uVar11 | 0x10000000;
      param_2[1] = (*(uint *)(param_1[7] + 0x4c) >> 0x17 & 1) << 0x1b |
                   uVar11 & 0xf7ffffff | 0x10000000;
    }
  }
  else {
    uVar11 = param_2[1];
    param_2[1] = uVar11 | 0x10000000;
    param_2[1] = (param_1[2] & 0x40000) << 9 | uVar11 & 0xf7ffffff | 0x10000000;
  }
  if (((param_2[1] & 0x10000000) != 0) && (((uint)param_1[2] >> 5 & 1) != 0)) {
    for (puVar15 = (uint *)param_1[1]; (puVar15 != (uint *)0x0 && ((*puVar15 & 0xe000000) == 0));
        puVar15 = (uint *)puVar15[2]) {
    }
    if ((*puVar15 & 0x1fe0000) == 0x400000) {
      param_2[1] = param_2[1] & 0xe7ffffff;
    }
  }
  bVar6 = false;
  uVar11 = (uint)param_1[2] >> 7 & 0x7f;
  if ((uVar11 == 0) || (bVar5 = true, 0x1f < uVar11)) {
    bVar5 = false;
  }
  if (bVar5) {
    uVar11 = param_1[2];
    uVar12 = *param_2;
    *param_2 = uVar12 & 0x3ffffff | 0xc8000000;
    param_2[2] = ((uVar11 >> 7) - 1) * 0x1000000 & 0x1f000000 | param_2[2] & 0xe0ffffff;
    if ((param_1[2] & 1) != 0) {
      *param_2 = uVar12 & 0x3ffffff | 0xc9000000;
    }
    *param_2 = (param_1[2] & 0x1e) << 0xf | *param_2 & 0xfff0ffff;
    for (puVar15 = (uint *)param_1[1]; puVar15 != (uint *)0x0; puVar15 = (uint *)puVar15[2]) {
      if ((puVar15[4] != 0) && ((*puVar15 & 0xe000000) != 0)) {
        if (((uint)param_1[2] >> 5 & 1) != 0) {
          *param_2 = *param_2 | 0x8000;
        }
        if ((*puVar15 & 0x10) != 0) {
          *param_2 = *param_2 | 0x40;
        }
        *param_2 = *puVar15 >> 0x11 & 0x3f | *param_2 & 0xffffffc0;
        break;
      }
    }
    uVar14 = 0;
    param_2[2] = param_2[2] | 0xe0000000;
    if (0x7ffff < (param_1[2] & 0x380000)) {
      auStack_50[0] = 0;
      uVar14 = fn_82B815D0(param_1,0,param_2,0,auStack_50);
      param_2[1] = (auStack_50[0] & 1) << 0x1a | param_2[1] & 0xfbffffff;
      *(char *)((int)param_2 + 5) = (char)(auStack_50[0] >> 1);
      param_2[2] = (auStack_50[0] & 0x400) << 0x15 | param_2[2] & 0x7fffffff;
      *(char *)((int)param_2 + 9) = (char)(auStack_50[0] >> 0xb);
      param_2[1] = (auStack_50[0] & 0x200) << 0x16 | param_2[1] & 0x7fffffff;
    }
    if (0xfffff < (param_1[2] & 0x380000)) {
      auStack_50[0] = 0;
      uVar7 = fn_82B815D0(param_1,1,param_2,uVar14,auStack_50);
      param_2[1] = (auStack_50[0] & 1) << 0x19 | param_2[1] & 0xfdffffff;
      param_2[2] = (auStack_50[0] & 0x400) << 0x14 | param_2[2] & 0xbfffffff;
      *(char *)((int)param_2 + 6) = (char)(auStack_50[0] >> 1);
      *(char *)((int)param_2 + 10) = (char)(auStack_50[0] >> 0xb);
      if ((uVar7 & 0xffffffff) != 0) {
        if ((uVar14 & 0xffffffff) == 0) {
          uVar11 = (auStack_50[0] & 0x200) << 0x16 | param_2[1] & 0x7fffffff;
        }
        else {
          uVar11 = (auStack_50[0] & 0x200) << 0x15 | param_2[1] & 0xbfffffff;
        }
        param_2[1] = uVar11;
      }
      uVar14 = uVar7 + uVar14;
    }
    if (0x17ffff < (param_1[2] & 0x380000)) {
      auStack_50[0] = 0;
      iVar8 = fn_82B815D0(param_1,2,param_2,uVar14,auStack_50);
      param_2[1] = (auStack_50[0] & 1) << 0x18 | param_2[1] & 0xfeffffff;
      param_2[2] = (auStack_50[0] & 0x400) << 0x13 | param_2[2] & 0xdfffffff;
      *(char *)((int)param_2 + 7) = (char)(auStack_50[0] >> 1);
      *(char *)((int)param_2 + 0xb) = (char)(auStack_50[0] >> 0xb);
      if (iVar8 != 0) {
        if ((uVar14 & 0xffffffff) == 0) {
          uVar11 = (auStack_50[0] & 0x200) << 0x16 | param_2[1] & 0x7fffffff;
        }
        else {
          uVar11 = (auStack_50[0] & 0x200) << 0x15 | param_2[1] & 0xbfffffff;
        }
        param_2[1] = uVar11;
      }
    }
    uVar11 = param_2[1];
    if ((((uVar11 & 0x20000000) != 0) && ((uVar11 & 0x80000000) == 0)) &&
       ((uVar11 & 0x40000000) == 0)) {
      fn_82AA66A8(*(undefined4 *)(*(int *)((uint)param_1 & 0xfffff000) + 0x94),0x12c0);
      return;
    }
    uVar11 = (uint)param_1[2] >> 7 & 0x7f;
    if ((0x14 < uVar11) && (uVar11 < 0x19)) {
      bVar13 = *(byte *)((int)param_2 + 5) & 3;
      bVar4 = *(byte *)((int)param_2 + 6) & 3;
      *(byte *)((int)param_2 + 5) =
           ((bVar13 - 2 & 3) << 2 | bVar13 - 1 & 3) << 2 | (bVar13 + 1) * '@' | bVar13;
      *(byte *)((int)param_2 + 6) =
           ((bVar4 - 2 & 3) << 2 | bVar4 - 1 & 3) << 2 | (bVar4 + 1) * '@' | bVar4;
    }
    goto LAB_82b892b0;
  }
  if (param_3 == '\0') {
    *(undefined1 *)(param_2 + 2) = 0xe2;
  }
  else {
    uVar11 = *(uint *)(((uint)param_1 & 0xfffffffe) + 0x24);
    if ((uVar11 & 1) == 0) {
      iVar8 = (uVar11 & 0xfffffffe) - 0x28;
    }
    else {
      iVar8 = 0;
    }
    uVar11 = *(uint *)(iVar8 + 8) >> 0x13 & 7;
    if (uVar11 == 0) {
      param_2[2] = param_2[2] | 0x80000000;
    }
    if (uVar11 == 1) {
      param_2[2] = param_2[2] | 0x40000000;
    }
  }
  uVar11 = (((uint)param_1[2] >> 7) - 0x20) * 0x4000000 | *param_2 & 0x3ffffff;
  *param_2 = uVar11;
  if ((param_1[2] & 1) != 0) {
    *param_2 = uVar11 | 0x2000000;
  }
  *param_2 = *param_2 & 0xff0fffff | (param_1[2] << 0x13 | *param_2) & 0xf00000;
  for (puVar15 = (uint *)param_1[1]; puVar15 != (uint *)0x0; puVar15 = (uint *)puVar15[2]) {
    if ((puVar15[4] != 0) && ((*puVar15 & 0xe000000) != 0)) {
      if (((uint)param_1[2] >> 5 & 1) == 0) {
        if ((*puVar15 & 0x10) != 0) {
          *param_2 = *param_2 | 0x4000;
        }
        *param_2 = *puVar15 >> 9 & 0x3f00 | *param_2 & 0xffffc0ff;
      }
      else {
        uVar11 = *param_2;
        *param_2 = uVar11 | 0x8000;
        *param_2 = *puVar15 >> 0x11 & 0x3f | uVar11 & 0xffffffc0 | 0x8000;
      }
      goto LAB_82b890ac;
    }
  }
  uVar9 = fn_82ABDAA0(param_1);
  if (uVar9 != '\0') {
    if ((param_1[2] & 0x380000) == 0) {
      puVar15 = (uint *)*param_1;
      while( true ) {
        if (puVar15 == (uint *)0x0) {
          fn_82AA66A8(*(undefined4 *)(*(int *)((uint)param_1 & 0xfffff000) + 0x94),0x12c0);
          return;
        }
        if ((*puVar15 & 0xe000000) != 0) break;
        puVar15 = (uint *)puVar15[1];
      }
    }
    else {
      puVar15 = (uint *)param_1[0xb];
    }
    uVar9 = fn_82ABE190(puVar15);
    if (uVar9 != '\0') {
      *param_2 = ((*puVar15 >> 0xd & 0xf) << 0x10 | *puVar15 >> 0xd & 0x3f0) << 4 |
                 *param_2 & 0xff0fc0ff;
    }
  }
LAB_82b890ac:
  if ((param_1[2] & 0x380000) == 0) goto LAB_82b892b0;
  uVar14 = 0;
  if ((param_3 != '\0') &&
     (uVar14 = (ulonglong)((param_2[2] & 0x80000000) == 0), (param_2[2] & 0x40000000) == 0)) {
    uVar14 = uVar14 + 1;
  }
  auStack_50[0] = 0;
  uVar7 = fn_82B815D0(param_1,0,param_2,uVar14,auStack_50);
  uVar11 = auStack_50[0];
  if ((uVar7 & 0xffffffff) != 0) {
    if ((uVar7 + uVar14 & 0xffffffff) == 2) {
      uVar12 = (auStack_50[0] & 0x200) << 0x15 | param_2[1] & 0xbfffffff;
    }
    else {
      uVar12 = (auStack_50[0] & 0x200) << 0x16 | param_2[1] & 0x7fffffff;
    }
    param_2[1] = uVar12;
  }
  uVar10 = 0x100000;
  uVar12 = (auStack_50[0] & 1) << 0x18 | param_2[1] & 0xfeffffff;
  *(char *)((int)param_2 + 0xb) = (char)(auStack_50[0] >> 0xb);
  param_2[1] = uVar12;
  if ((param_1[2] & 0x380000) < 0x100000) {
    param_2[2] = (auStack_50[0] & 0x400) << 0x13 | param_2[2] & 0xdfffffff;
    uVar11 = fn_82B81588(auStack_50[0] >> 1 & 0xff);
    uVar14 = (ulonglong)(int)uVar11;
    if (param_3 != '\0') {
      uVar1 = *(uint *)(((uint)param_1 & 0xfffffffe) + 0x24);
      if ((uVar1 & 1) == 0) {
        iVar8 = (uVar1 & 0xfffffffe) - 0x28;
      }
      else {
        iVar8 = 0;
      }
      if ((uVar10 & 0xffffffff) < ((ulonglong)*(uint *)(iVar8 + 8) & 0x380000)) {
        uVar11 = fn_82B81588(uVar12 & 0xff);
        bVar13 = (byte)(((((uVar14 & 0xffffffff) >> 2) - 2 & 3) << 2 |
                        (ulonglong)(uVar11 >> 2) - 1 & 0xfffffff3) << 2) & 0x3c |
                 (((byte)uVar14 & 3) + 1) * '@' | (byte)uVar11 & 3;
        goto LAB_82b892ac;
      }
    }
    uVar14 = (ulonglong)(uVar11 >> 2) & 3;
    bVar13 = (byte)(((((ulonglong)uVar11 & 3) - 2 & 3) << 2 | uVar14 - 1 & 0xfffffff3) << 2) & 0x3c
             | ((char)((ulonglong)uVar11 & 3) + '\x01') * '@' | (byte)uVar14;
  }
  else {
    auStack_50[0] = 0;
    fn_82B815D0(param_1,1,param_2,uVar7 + uVar14,auStack_50);
    uVar14 = (ulonglong)(auStack_50[0] >> 0xb) & 0xff;
    if ((auStack_50[0] >> 0xb & 1) != 0) {
      *param_2 = *param_2 & 0x3ffffff | (*param_2 & 0xfc000000) + 0x4000000;
    }
    param_2[2] = (uint)(uVar14 << 0x1c) & 0x20000000 | param_2[2] & 0xdfffffff;
    bVar13 = (byte)((uVar14 >> 2 & 0xc | uVar14 >> 2 & 3) << 2) |
             (((byte)(uVar11 >> 1) & 3) + 1) * '@' | (byte)(auStack_50[0] >> 1) & 3;
  }
LAB_82b892ac:
  *(byte *)((int)param_2 + 7) = bVar13;
LAB_82b892b0:
  if ((param_3 == '\0') && (((uint)param_1[2] >> 5 & 1) != 0)) {
    for (puVar15 = (uint *)param_1[1];
        (puVar15 != (uint *)0x0 && ((puVar15[4] == 0 || ((*puVar15 & 0xe000000) == 0))));
        puVar15 = (uint *)puVar15[2]) {
    }
    bVar5 = false;
    for (puVar2 = *(uint **)puVar15[4]; puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[1]) {
      if ((*puVar2 & 0xe000000) != 0) {
        puVar3 = (undefined4 *)puVar2[3];
        if ((((uint)puVar3[2] >> 5 & 1) != 0) && (((*puVar2 >> 0x11 ^ *param_2 & 0x3f) & 0xff) == 0)
           ) {
          uVar11 = (uint)puVar3[2] >> 7 & 0x7f;
          if ((uVar11 == 0x79) || (uVar11 == 0x7a)) {
            bVar6 = true;
            bVar5 = (bool)(uVar11 == 0x7a | bVar5);
          }
          else if ((puVar3 != param_1) && (uVar9 = fn_82ACB0F8(puVar3,param_1), uVar9 != '\0')) {
            return;
          }
        }
      }
    }
    if ((bVar6) && (*param_2 = *param_2 | 0x4000, bVar5)) {
      for (puVar15 = *(uint **)puVar15[4]; puVar15 != (uint *)0x0; puVar15 = (uint *)puVar15[1]) {
        uVar11 = *puVar15;
        if (((uVar11 & 0xe000000) != 0) && ((*(uint *)(puVar15[3] + 8) & 0x3f80) == 0x3d00)) {
          uVar12 = *param_2;
          if ((uVar11 >> 0x11 & 0xff) == (uVar12 & 0x3f)) {
            *param_2 = uVar12 & 0xff00ffff | (uVar11 >> 0xd & 0xf) << 0x10 | uVar12 & 0xf0000;
          }
        }
      }
    }
  }
  return;
}
