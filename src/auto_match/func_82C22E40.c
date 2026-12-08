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

extern unsigned int fn_82C1D9D8();
extern int fn_82C1E828();
extern int fn_82C1E938();
extern int fn_82C1EAB8();

/* WARNING: Inlined function: __savegprlr_24 */
/* WARNING: Type propagation algorithm not settling */

uint fn_82C22E40(void *param_1,ulonglong param_2)

{
  char cVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  byte abStack_60 [4];
  uint auStack_5c [5];
  
  piVar2 = *(int **)((int)param_1 + 0x1c);
  auStack_5c[3] = 0;
  auStack_5c[2] = 0;
  abStack_60[0] = 0;
  auStack_5c[0] = 0;
  if (*(ulonglong *)(piVar2 + 2) <
      (ulonglong)*(uint *)(piVar2[0xc] + 0xc) + *(ulonglong *)(piVar2 + 8)) {
    uVar9 = ((*(ulonglong *)(piVar2 + 8) & 0xffffffff) - (*(ulonglong *)(piVar2 + 2) & 0xffffffff))
            + (ulonglong)*(uint *)(piVar2[0xc] + 0xc);
    uVar6 = (**(code **)(*piVar2 + 0x14))(*piVar2,uVar9);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    *(ulonglong *)(piVar2 + 2) = (uVar9 & 0xffffffff) + *(longlong *)(piVar2 + 2);
  }
  uVar6 = (**(code **)(*piVar2 + 0xc))(*piVar2,param_2);
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  puVar3 = (undefined2 *)piVar2[0xd];
  lVar8 = 2;
  iVar4 = piVar2[0xc];
  auStack_5c[1] = 2;
  *(undefined4 *)(puVar3 + 0x28) = 0;
  *(undefined4 *)(puVar3 + 0x2a) = 0;
  *(undefined4 *)(puVar3 + 0x2c) = 0;
  *(undefined4 *)(puVar3 + 0x1e) = 0;
  *(undefined4 *)(puVar3 + 0x20) = 0;
  *(undefined4 *)(puVar3 + 0x22) = 0;
  *(undefined4 *)(puVar3 + 0x24) = 0;
  if ((param_2 & 0xffffffff) < 2) {
    return 0x80500018;
  }
  uVar6 = fn_82C1E828(param_1,abStack_60,auStack_5c + 3,auStack_5c + 2,auStack_5c + 1);
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  uVar5 = *(undefined4 *)(iVar4 + 0xc);
  *(uint *)(puVar3 + 10) = (uint)(abStack_60[0] >> 7);
  *puVar3 = (short)uVar5;
  *(byte *)(puVar3 + 2) = abStack_60[0] & 0x7f;
  uVar6 = fn_82C1E828(param_1,abStack_60,auStack_5c + 3,auStack_5c + 2,auStack_5c + 1);
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  *(byte *)((int)puVar3 + 5) = abStack_60[0];
  uVar6 = fn_82C1D9D8((ulonglong)*(uint *)(piVar2[1] + 0x80),(ulonglong)*(byte *)(puVar3 + 2),
                      auStack_5c);
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  cVar1 = *(char *)(iVar4 + 0x19);
  if (cVar1 == '\x01') {
    auStack_5c[1] = 1;
    if ((param_2 & 0xffffffff) < 3) {
      return 0x80500018;
    }
    lVar8 = 3;
    uVar6 = fn_82C1E828(param_1,abStack_60,auStack_5c + 3,auStack_5c + 2,auStack_5c + 1);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    uVar6 = (uint)abStack_60[0];
LAB_82c23080:
    *(uint *)(puVar3 + 4) = uVar6;
  }
  else {
    if (cVar1 == '\x02') {
      auStack_5c[0] = auStack_5c[0] & 0xffff;
      auStack_5c[1] = 2;
      if ((param_2 & 0xffffffff) < 4) {
        return 0x80500018;
      }
      lVar8 = 4;
      uVar6 = fn_82C1E938(param_1,auStack_5c,auStack_5c + 3,auStack_5c + 2,auStack_5c + 1);
      if ((int)uVar6 < 0) {
        return uVar6;
      }
      uVar6 = auStack_5c[0] >> 0x10;
      goto LAB_82c23080;
    }
    if (cVar1 == '\x03') {
      auStack_5c[0] = 0;
      auStack_5c[1] = 4;
      if ((param_2 & 0xffffffff) < 6) {
        return 0x80500018;
      }
      lVar8 = 6;
      uVar6 = fn_82C1EAB8(param_1,auStack_5c,auStack_5c + 3,auStack_5c + 2,auStack_5c + 1);
      if ((int)uVar6 < 0) {
        return uVar6;
      }
      *(uint *)(puVar3 + 4) = auStack_5c[0];
    }
  }
  cVar1 = *(char *)(iVar4 + 0x1a);
  if (cVar1 == '\x01') {
    iVar7 = *(int *)(puVar3 + 0x28) + 1;
  }
  else if (cVar1 == '\x02') {
    iVar7 = *(int *)(puVar3 + 0x28) + 2;
  }
  else {
    if (cVar1 != '\x03') goto LAB_82c230c4;
    iVar7 = *(int *)(puVar3 + 0x28) + 4;
  }
  *(int *)(puVar3 + 0x28) = iVar7;
LAB_82c230c4:
  auStack_5c[1] = 1;
  *(uint *)(puVar3 + 0x2c) = *(byte *)(iVar4 + 0x18) + 2;
  if ((param_2 & 0xffffffff) < lVar8 + 1U) {
    return 0x80500018;
  }
  uVar6 = fn_82C1E828(param_1,abStack_60,auStack_5c + 3,auStack_5c + 2,auStack_5c + 1);
  if (-1 < (int)uVar6) {
    *(int *)(puVar3 + 0x2a) = (int)(lVar8 + 1U);
    *(byte *)(puVar3 + 3) = abStack_60[0];
    *(uint *)(puVar3 + 0x28) = (uint)abStack_60[0] + *(int *)(puVar3 + 0x28);
    return uVar6;
  }
  return uVar6;
}
