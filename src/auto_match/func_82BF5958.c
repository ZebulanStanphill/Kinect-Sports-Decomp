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

extern void fn_82BA02A8();
extern void fn_82BE56B0();
extern unsigned char fn_82BE5C30();
extern unsigned short fn_82BE5C78();
extern unsigned int fn_82BE5CC0();
extern float fn_82BE5D50();
extern void fn_82BE5DC0();
extern int fn_82BE5F40();
extern int fn_82BE6950();
extern int fn_82BEECD0();
extern int fn_82BEEF40();
extern int fn_82BF4368();
extern int fn_82BF43D0();
extern int fn_82BF4730();
extern int fn_82BF4828();
extern int fn_82BF4910();
extern int fn_82BF4A18();
extern unsigned int lbl_820EB83C;
extern unsigned int lbl_820EB884;
extern unsigned int lbl_831751CC;

/* WARNING: Inlined function: __savegprlr_20 */

ulonglong fn_82BF5958(void *param_1,uint *param_2)

{
  int iVar1;
  uint uVar3;
  byte bVar11;
  uint uVar4;
  ushort uVar8;
  int iVar5;
  ushort uVar9;
  uint uVar6;
  uint uVar7;
  ulonglong uVar2;
  char cVar15;
  uint uVar13;
  undefined *puVar14;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  double dVar19;
  double dVar20;
  float fVar21;
  ushort auStack_80 [2];
  int aiStack_7c [5];
  ushort uVar10;
  uchar uVar12;
  
  auStack_80[0] = 0;
  aiStack_7c[0] = 0;
  cVar15 = '\0';
  dVar20 = 0.5735759735107422;
  uVar7 = 0;
  dVar19 = 0.5;
  uVar16 = 0;
  uVar6 = 0;
  uVar9 = 0;
  uVar8 = 0x5f;
  uVar4 = 0;
  uVar3 = fn_82BE5CC0(param_1);
  iVar1 = *(int *)((int)param_1 + 0x20);
  uVar13 = 0;
  while (uVar13 < uVar3) {
    bVar11 = fn_82BE5C30(param_1);
    if (bVar11 < 0x25) {
      if (bVar11 == 0x24) {
        fn_82BE5DC0(param_1,aiStack_7c,auStack_80);
        if ((aiStack_7c[0] != 0) || (auStack_80[0] == 0)) {
          fn_82BA02A8();
          goto LAB_82bf5b04;
        }
      }
      else if (bVar11 == 8) {
        fVar21 = fn_82BE5D50(param_1);
        dVar20 = (double)fVar21;
      }
      else if (bVar11 == 9) {
        fVar21 = fn_82BE5D50(param_1);
        dVar19 = (double)fVar21;
      }
      else if (bVar11 == 10) {
        uVar8 = fn_82BE5C78(param_1);
      }
      else {
        if (bVar11 == 0xb) {
          uVar4 = fn_82BE5CC0(param_1);
          goto LAB_82bf5b04;
        }
        if (bVar11 != 0x23) goto LAB_82bf5aa4;
        fn_82BE5D50(param_1);
      }
    }
    else {
      if (bVar11 == 0x26) {
        uVar7 = fn_82BE5CC0(param_1);
      }
      else if (bVar11 == 0x27) {
        uVar16 = fn_82BE6950(param_1,0x27);
      }
      else if (bVar11 == 0x28) {
        uVar10 = fn_82BE5C78(param_1);
        uVar6 = (uint)(short)uVar10;
      }
      else {
        if (bVar11 != 0x2e) {
LAB_82bf5aa4:
          iVar5 = fn_82BE5F40(param_1);
          if (iVar5 == 0) {
            return 0;
          }
          goto LAB_82bf5b10;
        }
        uVar12 = fn_82BE5C30(param_1);
        uVar9 = (ushort)(char)uVar12;
      }
LAB_82bf5b04:
      cVar15 = cVar15 + '\x01';
    }
LAB_82bf5b10:
    uVar13 = *(int *)((int)param_1 + 0x20) - iVar1;
  }
  if (cVar15 != '\x06') {
    return 0;
  }
  uVar6 = uVar6 & 0xffff;
  uVar17 = 0;
  uVar18 = uVar17;
  if (uVar6 == 0x10) {
    if ((int)uVar4 < 0x400) {
      uVar2 = 0x30;
      fn_82BE56B0();
      if ((uVar2 & 0xffffffff) == 0) {
LAB_82bf5c34:
        uVar2 = 0;
      }
      else {
        uVar2 = fn_82BF4730(dVar20);
      }
    }
    else if (((int)uVar4 < 0x401) || (0x7ff < (int)uVar4)) {
      if (((int)uVar4 < 0x801) || (0xfff < (int)uVar4)) {
        if ((int)uVar4 < 0x1001) goto LAB_82bf5dc4;
        uVar2 = 0x2c;
        fn_82BE56B0();
        if ((uVar2 & 0xffffffff) == 0) goto LAB_82bf5c34;
        uVar2 = fn_82BF4A18();
      }
      else {
        uVar2 = 0x2c;
        fn_82BE56B0();
        if ((uVar2 & 0xffffffff) == 0) goto LAB_82bf5c34;
        uVar2 = fn_82BF4828(dVar19);
      }
    }
    else {
      uVar2 = 0x34;
      fn_82BE56B0();
      if ((uVar2 & 0xffffffff) == 0) goto LAB_82bf5c34;
      uVar2 = fn_82BF4910(dVar20,dVar19);
    }
    if (((uVar2 & 0xffffffff) != 0) && (uVar18 = uVar2, ((undefined4 *)uVar2)[4] == 0)) {
      (**(code **)*(undefined4 *)uVar2)(uVar2,1);
      uVar18 = uVar17;
    }
    goto LAB_82bf5dc4;
  }
  if ((int)uVar4 < 0x400) {
    uVar17 = 100;
    fn_82BE56B0();
    if ((uVar17 & 0xffffffff) == 0) goto LAB_82bf5d74;
    uVar17 = fn_82BF4368(dVar20);
  }
  else {
    if (((int)uVar4 < 0x401) || (0x7ff < (int)uVar4)) {
      if (((int)uVar4 < 0x801) || (0xfff < (int)uVar4)) {
        if ((int)uVar4 < 0x1001) goto LAB_82bf5dc4;
        uVar17 = 0x60;
        fn_82BE56B0();
        if (uVar17 != 0) {
          fn_82BEECD0(uVar17,uVar16,uVar7,uVar6,0);
          *(ushort *)((int)uVar17 + 0x5c) = uVar8;
          puVar14 = &lbl_820EB884;
          goto LAB_82bf5d6c;
        }
      }
      else {
        uVar17 = 0x60;
        fn_82BE56B0();
        if (uVar17 != 0) {
          fn_82BEECD0(uVar17,uVar16,uVar7,uVar6,0);
          *(float *)((int)uVar17 + 0x5c) = (float)dVar19;
          puVar14 = &lbl_820EB83C;
LAB_82bf5d6c:
          *(undefined4 *)uVar17 = puVar14;
          goto LAB_82bf5d78;
        }
      }
    }
    else {
      uVar17 = 0x68;
      fn_82BE56B0();
      if ((uVar17 & 0xffffffff) != 0) {
        uVar17 = fn_82BF43D0(dVar20,dVar19);
        goto LAB_82bf5d78;
      }
    }
LAB_82bf5d74:
    uVar17 = 0;
  }
LAB_82bf5d78:
  if ((uVar17 & 0xffffffff) != 0) {
    if (auStack_80[0] != 0) {
      uVar3 = 0;
      do {
        fn_82BEEF40((void *)uVar17,*(uint *)(uVar3 * 4 + aiStack_7c[0]));
        uVar3 = uVar3 + 1 & 0xffff;
      } while (uVar3 < auStack_80[0]);
    }
    *(ushort *)((int)(void *)uVar17 + 0x48) = uVar9 & 0xff;
    uVar18 = uVar17;
  }
LAB_82bf5dc4:
  if (aiStack_7c[0] != 0) {
    (*(code *)lbl_831751CC)();
  }
  if ((uVar16 & 0xffffffff) != 0) {
    (*(code *)lbl_831751CC)(uVar16);
  }
  *param_2 = uVar6;
  return uVar18;
}
