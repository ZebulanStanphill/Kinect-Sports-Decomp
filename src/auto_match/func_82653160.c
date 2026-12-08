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

extern int VdQueryVideoMode();
extern int fn_8263A1B8();
extern int fn_8263A508();
extern void fn_8263A8C8();
extern void fn_8263A998();
extern int fn_8263C7F0();
extern int fn_8263C910();
extern void fn_82655F40();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_22 */

undefined8 fn_82653160(void *param_1,undefined4 *param_2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  short sVar8;
  int iVar11;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar12;
  short *psVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  float fStack_67c;
  undefined1 auStack_660 [1022];
  short asStack_262 [261];
  
  uVar15 = param_2[0x10];
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[4];
  uVar5 = param_2[10];
  uVar6 = param_2[2];
  if ((uVar15 == 0) || (uVar15 == 0x28280186)) {
    uVar15 = 0x28280000;
LAB_826531c8:
    uVar15 = uVar15 | 0x106;
  }
  else {
    if (uVar15 == 0x18280186) {
      uVar15 = 0x18280000;
      goto LAB_826531c8;
    }
    if (uVar15 == 0x282801b6) {
      uVar15 = 0x28280000;
LAB_826531fc:
      uVar15 = uVar15 | 0x136;
    }
    else if (uVar15 == 0x182801b6) {
      uVar15 = 0x18280000;
      goto LAB_826531fc;
    }
  }
  uVar7 = uVar15 & 0x3f;
  if (uVar7 == 0x32) {
    uVar14 = 6;
  }
  else {
    uVar14 = uVar7;
    if (uVar7 == 7) {
      uVar14 = 0x36;
    }
  }
  VdQueryVideoMode(&uStack_690);
  *(undefined4 *)((int)param_1 + 0x5500) = uStack_690;
  *(undefined4 *)((int)param_1 + 0x5508) = uStack_690;
  *(int *)((int)param_1 + 0x550c) = (int)(longlong)(fStack_67c + 0.5);
  *(undefined4 *)((int)param_1 + 0x5504) = uStack_68c;
  if (param_2[0xf] == 0) {
    iVar11 = fn_8263C7F0(uVar2,uVar3,1,1,0,uVar15,0,3);
    if (iVar11 != 0) {
      *(int *)((int)param_1 + 0x3ac0) = iVar11;
      goto LAB_826532a0;
    }
LAB_82653294:
    uVar9 = 0;
  }
  else {
LAB_826532a0:
    if (param_2[0xe] == 0) {
      lVar10 = fn_8263C910(uVar2,uVar3,uVar6,uVar4,0);
      if (lVar10 == 0) goto LAB_82653294;
      *(int *)((int)param_1 + 0x3ac4) = (int)lVar10;
      fn_8263A1B8(param_1,0);
    }
    if (param_2[9] != 0) {
      lVar10 = fn_8263C910(uVar2,uVar3,uVar5,uVar4,0);
      if (lVar10 == 0) goto LAB_82653294;
      *(int *)((int)param_1 + 0x3abc) = (int)lVar10;
      fn_8263A508(param_1);
    }
    memcpy((int)param_1 + 0x35bc,param_2,0x7c);
    if ((uVar15 & 0x3ffc0000) != 0x24900000) {
      *(uint *)((int)param_1 + 0x35fc) = uVar7 | 0x28280100;
    }
    fn_82655F40(param_1,param_2 + 0x18);
    if ((uVar14 == 7) || (uVar14 == 0x36)) {
      uVar12 = 0;
      psVar13 = asStack_262;
      lVar10 = 0x80;
      do {
        sVar8 = (short)((uVar12 & 0xffffffff) / 0x7f);
        uVar12 = uVar12 + 0xffff;
        psVar13[-0x1ff] = sVar8;
        psVar13[-0xff] = sVar8;
        psVar13[1] = sVar8;
        sVar8 = (short)((uVar12 & 0xffffffff) / 0x7f) - sVar8;
        psVar13[-0x1fe] = sVar8;
        psVar13[-0xfe] = sVar8;
        psVar13 = psVar13 + 2;
        *psVar13 = sVar8;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      fn_8263A998((int)param_1,(int)auStack_660);
    }
    else {
      uVar12 = 0;
      psVar13 = asStack_262;
      lVar10 = 0x100;
      do {
        uVar1 = uVar12 & 0xffffffff;
        uVar12 = uVar12 + 0x3ff;
        sVar8 = (short)(uVar1 / 0xff << 6);
        psVar13[-0x1ff] = sVar8;
        psVar13[-0xff] = sVar8;
        psVar13 = psVar13 + 1;
        *psVar13 = sVar8;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      fn_8263A8C8((int)param_1,(int)auStack_660);
    }
    uVar9 = 1;
    *(undefined4 *)((int)param_1 + 0x421c) = 0xffffffff;
  }
  return uVar9;
}
