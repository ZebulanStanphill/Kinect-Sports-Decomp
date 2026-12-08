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

extern int fn_82FC8FD0();
extern int fn_82FC9A10();
extern void fn_82FC9D50();
extern int fn_82FD3ED0();
extern int fn_82FD5620();
extern int fn_82FD6E88();
extern int fn_82FD8808();
extern int fn_82FDAC20();
extern int fn_82FDC418();
extern int fn_82FDDD60();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_82FDA288(int param_1,int *param_2,int *param_3,int param_4,undefined4 *param_5)

{
  char cVar1;
  float fVar2;
  char cVar5;
  undefined4 uVar4;
  undefined8 uVar3;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  
  uVar10 = (uint)param_5[1] >> 0xe;
  if (((uVar10 != 4) && (uVar10 != 3)) && (uVar10 != 0x3f)) {
    return 0x4e;
  }
  uVar4 = *param_5;
  *(int *)(param_1 + 8) = param_4;
  uVar8 = 0;
  *(undefined4 *)(param_1 + 0x14c) = uVar4;
  cVar1 = *(char *)(param_4 + 0x14);
  for (uVar7 = (uint)param_5[1] >> 0xe; uVar7 != 0; uVar7 = uVar7 - 1 & uVar7) {
    uVar8 = uVar8 + 1;
  }
  cVar5 = (**(code **)(*param_3 + 4))(param_3);
  if (cVar5 == '\0') {
    if (uVar10 == 3) {
      pcVar6 = fn_82FD5620;
    }
    else if (uVar10 == 4) {
      pcVar6 = fn_82FD3ED0;
    }
    else {
      if (uVar10 != 0x3f) goto LAB_82fda368;
      if (cVar1 == '\0') {
        uVar8 = uVar8 - 1;
        pcVar6 = fn_82FD6E88;
      }
      else {
        pcVar6 = fn_82FD8808;
      }
    }
  }
  else if (uVar10 == 3) {
    pcVar6 = fn_82FDAC20;
  }
  else {
    if ((uVar10 == 4) || (uVar10 != 0x3f)) {
LAB_82fda368:
      *(undefined4 *)(param_1 + 4) = 0;
      return 0x4e;
    }
    if (cVar1 == '\0') {
      uVar8 = uVar8 - 1;
      pcVar6 = fn_82FDC418;
    }
    else {
      pcVar6 = fn_82FDDD60;
    }
  }
  *(code **)(param_1 + 4) = pcVar6;
  uVar10 = 0;
  puVar9 = (undefined4 *)(param_1 + 0x140);
  while( true ) {
    uVar7 = uVar8;
    if (1 < uVar8) {
      uVar7 = 2;
    }
    if (uVar7 <= uVar10) break;
    uVar4 = (**(code **)(*param_2 + 4))(param_2,0x80);
    uVar10 = uVar10 + 1;
    puVar9 = puVar9 + 1;
    *puVar9 = uVar4;
  }
  uVar3 = fn_82FC9A10((void *)(param_1 + 0xc),param_2,*(undefined4 *)(param_1 + 0x14c),0x20);
  if ((int)uVar3 == 1) {
    fVar2 = *(float *)(*(int *)(param_1 + 8) + 8);
    *(float *)(param_1 + 0x150) = fVar2;
    fn_82FC9D50((void *)(param_1 + 0xc),fVar2);
    fVar2 = *(float *)(*(int *)(param_1 + 8) + 0xc);
    *(float *)(param_1 + 0x154) = fVar2;
    *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x14c);
    fn_82FC8FD0((double)fVar2,param_1 + 0x124);
    *(uint *)(param_1 + 0x134) = *(uint *)(param_1 + 0x14c);
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(float *)(param_1 + 0x140) = 1.0 - 62.831856 / (float)*(uint *)(param_1 + 0x14c);
    *(undefined4 *)(param_1 + 0x1a4) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    *(undefined1 *)(param_1 + 0x1a8) = 0;
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
    *(undefined4 *)(param_1 + 0x158) = 0x3b449ba6;
    *(undefined4 *)(param_1 + 0x168) = 0;
    *(undefined4 *)(param_1 + 0x164) = uVar4;
    *(undefined4 *)(param_1 + 0x160) = uVar4;
    *(undefined4 *)(param_1 + 0x16c) = 0;
    *(undefined4 *)(param_1 + 0x15c) = 0xbb449ba6;
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
    *(undefined4 *)(param_1 + 0x17c) = uVar4;
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined4 *)(param_1 + 0x170) = 0x3e99999a;
    *(undefined4 *)(param_1 + 0x178) = uVar4;
    *(undefined4 *)(param_1 + 0x184) = 0;
    *(undefined4 *)(param_1 + 0x174) = 0xbe99999a;
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 0xc);
    *(undefined4 *)(param_1 + 0x198) = 0;
    *(undefined4 *)(param_1 + 0x188) = 0x441c4000;
    *(undefined4 *)(param_1 + 0x194) = uVar4;
    *(undefined4 *)(param_1 + 400) = uVar4;
    *(undefined4 *)(param_1 + 0x19c) = 0;
    *(undefined4 *)(param_1 + 0x18c) = 0xc41c4000;
    uVar3 = 1;
  }
  return uVar3;
}
