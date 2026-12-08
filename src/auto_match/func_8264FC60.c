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

extern int fn_8262FE50();
extern int fn_8262FEC8();
extern int fn_8263A1B8();
extern int fn_8263A508();
extern int fn_8263BFD0();
extern int fn_8263C2C8();
extern int fn_8263E9F0();
extern int fn_826417C8();
extern void fn_82641B60();
extern int fn_82643A48();
extern int fn_82645110();
extern void fn_82645688();
extern int fn_82647258();
extern int fn_8264F830();
extern int fn_8264F908();
extern int fn_8264FB08();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_17 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8
fn_8264FC60(void *param_1,ulonglong param_2,int param_3,ulonglong param_4,uint param_5,uint param_6)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint *puVar11;
  undefined4 *puVar12;
  float *pfVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  double dVar18;
  ulonglong uStack_2f0;
  undefined1 auStack_2e8 [8];
  ulonglong uStack_2e0;
  uint uStack_2d8;
  uint uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  uint uStack_274;
  uint uStack_270;
  uint uStack_268;
  undefined4 auStack_250 [2];
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  float fStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  float fStack_218;
  float fStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  float afStack_1bc [3];
  undefined1 auStack_1b0 [156];
  undefined4 uStack_114;
  undefined4 auStack_110 [2];
  undefined8 uStack_108;
  undefined1 auStack_100 [32];
  uint uStack_e0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [64];
  
  uVar16 = 0;
  uStack_2e0 = 0;
  uStack_2d8 = 0;
  lVar17 = 6;
  uStack_2d4 = 0;
  puVar9 = &uStack_c8;
  uVar3 = param_5 + 7 & 0xfffffff8;
  uVar4 = param_6 + 7 & 0xfffffff8;
  do {
    puVar9 = puVar9 + 1;
    *puVar9 = 0;
    lVar17 = lVar17 + -1;
  } while (lVar17 != 0);
  fn_8263C2C8(uVar3,uVar4,0x28280106,0,&uStack_2e0,auStack_c0,auStack_2e8,&uStack_2f0);
  pvVar1 = *(void **)((int)param_1 + 0x3158);
  if (pvVar1 != (void *)0x0) {
    fn_8262FE50(pvVar1);
  }
  fn_8263A508(param_1,0);
  uVar15 = 0;
  puVar14 = &uStack_114;
  puVar12 = (undefined4 *)((int)param_1 + 0x3148);
  do {
    pvVar8 = (void *)*puVar12;
    if (pvVar8 != (void *)0x0) {
      fn_8262FE50(pvVar8);
    }
    puVar14 = puVar14 + 1;
    *puVar14 = pvVar8;
    fn_8263A1B8(param_1,uVar15,auStack_c0);
    uVar15 = uVar15 + 1;
    puVar12 = puVar12 + 1;
  } while ((uVar15 & 0xffffffff) < 4);
  uVar2 = *(uint *)((int)param_1 + 0x29c0);
  *(uint *)((int)param_1 + 0x29c0) = uVar2 | 1;
  *(ulonglong *)((int)param_1 + 0x20) = *(ulonglong *)((int)param_1 + 0x20) | 0x800000000;
  uVar15 = *(ulonglong *)((int)param_1 + 0x10);
  if (uVar15 != 0) {
    if ((*(ulonglong *)((int)param_1 + 0x28) & uVar15) != 0) {
      uVar5 = fn_826417C8(param_1,uVar15,*(undefined4 *)((int)param_1 + 0x2940));
      *(undefined8 *)((int)param_1 + 0x10) = uVar5;
    }
    if ((*(ulonglong *)((int)param_1 + 0x10) & 0xfff) != 0) {
      fn_82641B60(param_1,*(ulonglong *)((int)param_1 + 0x10) << 0x34,0x2200,
                  (void *)((int)param_1 + 0x2934));
      *(ulonglong *)((int)param_1 + 0x10) = *(ulonglong *)((int)param_1 + 0x10) & 0xfffffffffffff000
      ;
    }
    if ((*(ulonglong *)((int)param_1 + 0x10) & 0x1f000) != 0) {
      fn_82641B60(param_1,(*(ulonglong *)((int)param_1 + 0x10) & 0x1f000) << 0x2f,0x2180,
                  (void *)((int)param_1 + 0x2920));
      *(ulonglong *)((int)param_1 + 0x10) = *(ulonglong *)((int)param_1 + 0x10) & 0xfffffffffffe0fff
      ;
    }
    if ((*(ulonglong *)((int)param_1 + 0x10) & 0x3fffc0000000000) != 0) {
      fn_82641B60(param_1,(*(ulonglong *)((int)param_1 + 0x10) & 0x3fffc0000000000) << 6,0x2000,
                  (void *)((int)param_1 + 0x2880));
      *(ulonglong *)((int)param_1 + 0x10) = *(ulonglong *)((int)param_1 + 0x10) & 0xfc0003ffffffffff
      ;
    }
    if ((*(ulonglong *)((int)param_1 + 0x10) & 0x3ffffe00000) != 0) {
      fn_82641B60(param_1,(*(ulonglong *)((int)param_1 + 0x10) & 0x3ffffe00000) << 0x16,0x2100,
                  (void *)((int)param_1 + 0x28cc));
      *(ulonglong *)((int)param_1 + 0x10) = *(ulonglong *)((int)param_1 + 0x10) & 0xfffffc00001fffff
      ;
    }
  }
  uVar15 = *(ulonglong *)((int)param_1 + 0x18);
  if ((uVar15 != 0) && ((uVar15 & 0x7ffffc00000000) != 0)) {
    fn_82641B60(param_1,(uVar15 & 0x7ffffc00000000) << 9,0x2280,(void *)((int)param_1 + 0x2964));
    *(ulonglong *)((int)param_1 + 0x18) = *(ulonglong *)((int)param_1 + 0x18) & 0xff800003ffffffff;
  }
  uVar15 = *(ulonglong *)((int)param_1 + 0x20);
  if ((uVar15 != 0) && ((uVar15 & 0x3fffffffff) != 0)) {
    fn_82641B60(param_1,uVar15 << 0x1a,0x2300,(void *)((int)param_1 + 0x29b8));
    *(ulonglong *)((int)param_1 + 0x20) = *(ulonglong *)((int)param_1 + 0x20) & 0xffffffc000000000;
  }
  uVar6 = *(uint *)((int)param_1 + 0x30);
  if (*(uint *)((int)param_1 + 0x38) < uVar6) {
    uVar6 = fn_82645110(param_1);
  }
  *(undefined4 *)(uVar6 + 4) = 0xc0003b00;
  *(undefined4 *)(uVar6 + 8) = 0x300;
  *(undefined4 **)((int)param_1 + 0x30) = (undefined4 *)(uVar6 + 8);
  iVar7 = fn_82643A48(param_1,0x1b);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 4) = 0xc0192b00;
    *(undefined4 *)(iVar7 + 8) = 0;
    *(undefined4 *)(iVar7 + 0xc) = 0x18;
    memcpy((longlong)iVar7 + 0x10,0xffffffff8218ca00,0x60);
    *(int *)((int)param_1 + 0x30) = iVar7 + 0x6c;
    fn_8264F830(param_1,0xfc,0xffffffff8218c9c0,4);
  }
  iVar7 = fn_82643A48(param_1,0x1b0);
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 4) = 0xc1ae2b00;
    *(undefined4 *)(iVar7 + 8) = 1;
    *(undefined4 *)(iVar7 + 0xc) = 0x1ad;
    memcpy((longlong)iVar7 + 0x10,0xffffffff8218cb20,0x6b4);
    *(int *)((int)param_1 + 0x30) = iVar7 + 0x6c0;
    fn_8264F830(param_1,500,0xffffffff8218ca60,0xc);
  }
  uVar6 = *(uint *)((int)param_1 + 0x30);
  if (*(uint *)((int)param_1 + 0x38) < uVar6) {
    uVar6 = fn_82645110(param_1);
  }
  *(undefined4 *)(uVar6 + 4) = 0x12180;
  *(undefined4 *)(uVar6 + 8) = 0x10000800;
  *(undefined4 *)(uVar6 + 0xc) = 4;
  *(undefined4 **)((int)param_1 + 0x30) = (undefined4 *)(uVar6 + 0xc);
  fn_8264FB08(param_1);
  uStack_2f0 = (param_2 & 0xffffffff) >> 1;
  fStack_23c = (float)uStack_2f0;
  dVar18 = 0.0;
  auStack_250[0] = 0;
  uStack_248 = 0;
  uStack_244 = 0;
  uStack_210 = 0x40800000;
  uStack_20c = 0x40800000;
  fStack_1f8 = (float)param_5 * 0.125;
  uStack_2d0 = 0;
  uStack_2cc = 0;
  uStack_2c8 = 0;
  uStack_2c4 = 0x3f800000;
  uStack_2b8 = 0;
  uStack_2b4 = 0x3f800000;
  uStack_2b0 = 0;
  uStack_2ac = 0;
  uStack_2a8 = 0;
  uStack_2a4 = 0x3f800000;
  uStack_298 = 0;
  uStack_294 = 0x3f800000;
  uStack_240 = 0;
  uStack_238 = 0x46000000;
  uStack_234 = 0x39000000;
  uStack_230 = 0;
  uStack_22c = 0;
  uStack_228 = 0x41800000;
  uStack_224 = 0x3d800000;
  uStack_220 = 0;
  uStack_21c = 0;
  uStack_208 = 0x3e800000;
  uStack_204 = 0x3e800000;
  uStack_200 = 0;
  uStack_1fc = 0;
  uStack_1f0 = 0;
  uStack_1ec = 0;
  fStack_218 = (float)param_5 * 0.5 - 1.0;
  fStack_1f4 = 1.0 / fStack_1f8;
  fStack_2c0 = (float)param_5;
  fStack_2bc = (float)param_6;
  fStack_2a0 = (float)param_5;
  fStack_29c = (float)param_6;
  uStack_1e8 = 0;
  uStack_1e4 = 0;
  uStack_1e0 = 0x3f800000;
  uStack_1dc = 0x3fac8591;
  uStack_1d8 = 0xbe0590b3;
  uStack_1d4 = 0xbf1bd37a;
  uStack_1d0 = 0x3f800000;
  uStack_1cc = 0xbf537a70;
  uStack_1c8 = 0xbf10b216;
  uStack_1c4 = 0x3f321642;
  uStack_1c0 = 0x3f800000;
  afStack_1bc[0] = 0.0434783;
  afStack_1bc[1] = 1.6086956;
  afStack_1bc[2] = -0.8260869;
  fStack_214 = fStack_218;
  memset(auStack_1b0,0,0xa0);
  uVar15 = 0;
  if ((param_4 & 0xffffffff) != 0) {
    puVar11 = (uint *)(param_3 + -4);
    pfVar13 = afStack_1bc;
    do {
      uStack_2e0 = uVar15 & 0xffffffff;
      pfVar13[3] = (float)dVar18;
      lVar17 = 6;
      pfVar13 = pfVar13 + 4;
      *pfVar13 = (float)uStack_2e0;
      puVar9 = (undefined8 *)&uStack_298;
      do {
        puVar10 = puVar9;
        puVar9 = puVar10 + 1;
        *puVar9 = 0;
        lVar17 = lVar17 + -1;
      } while (lVar17 != 0);
      *(undefined4 *)(puVar10 + 2) = 0;
      fn_8263BFD0(3,0x800,4,1,1,0,0x800004a,2);
      puVar11 = puVar11 + 1;
      uStack_274 = uStack_274 & 0xfff803ff | 0x24800;
      uStack_268 = uStack_268 & 0xff87ffff;
      uStack_270 = uStack_270 & 0xfff | *puVar11 & 0xfffff000;
      fn_8264F908(param_1,uVar15,&uStack_274);
      uVar15 = uVar15 + 1;
    } while ((uVar15 & 0xffffffff) < (param_4 & 0xffffffff));
  }
  uVar6 = *(uint *)((int)param_1 + 0x30);
  if (*(uint *)((int)param_1 + 0x38) < uVar6) {
    uVar6 = fn_82645110(param_1);
  }
  *(undefined4 *)(uVar6 + 4) = 0x25000;
  *(undefined4 *)(uVar6 + 8) = 0;
  *(undefined4 *)(uVar6 + 0xc) = 0;
  *(undefined4 *)(uVar6 + 0x10) = 0;
  *(undefined4 **)((int)param_1 + 0x30) = (undefined4 *)(uVar6 + 0x10);
  fn_8264F830(param_1,0,&uStack_2d0,4);
  fn_8264F830(param_1,0x100,auStack_250,0x14);
  if (((*(byte *)((int)param_1 + 0x2ac0) & 0x80) != 0) ||
     ((*(byte *)((int)param_1 + 0x2ac0) & 0x40) != 0)) {
    fn_82647258(param_1);
  }
  uVar6 = *(uint *)((int)param_1 + 0x30);
  if (*(uint *)((int)param_1 + 0x38) < uVar6) {
    uVar6 = fn_82645110(param_1);
  }
  *(undefined4 *)(uVar6 + 4) = 0xc0003600;
  *(undefined4 *)(uVar6 + 8) = 0x30088;
  lVar17 = 6;
  *(undefined4 **)((int)param_1 + 0x30) = (undefined4 *)(uVar6 + 8);
  puVar9 = &uStack_108;
  do {
    puVar10 = puVar9;
    puVar9 = puVar10 + 1;
    *puVar9 = 0;
    lVar17 = lVar17 + -1;
  } while (lVar17 != 0);
  *(undefined4 *)(puVar10 + 2) = 0;
  fn_8263BFD0(3,*(undefined4 *)((int)param_1 + 0x558c),*(undefined4 *)((int)param_1 + 0x5590),1,1,0,
              0x28280106,2);
  if (*(uint *)((int)param_1 + 0x5594) < 0x20000000) {
    iVar7 = -0x40000000;
  }
  else {
    iVar7 = -0x41000000;
  }
  uStack_e0 = uStack_e0 & 0xfff | *(uint *)((int)param_1 + 0x5594) + iVar7 & 0xfffff000;
  uStack_2e0 = 0;
  uStack_2d8 = uVar3;
  uStack_2d4 = uVar4;
  fn_8263E9F0(dVar18,param_1,0,&uStack_2e0,0,0,auStack_100,0,0);
  fn_8263A508(param_1,pvVar1);
  if (pvVar1 != (void *)0x0) {
    fn_8262FEC8(pvVar1);
  }
  puVar14 = auStack_110;
  do {
    pvVar1 = (void *)*puVar14;
    fn_8263A1B8(param_1,uVar16,pvVar1);
    if (pvVar1 != (void *)0x0) {
      fn_8262FEC8(pvVar1);
    }
    uVar16 = uVar16 + 1;
    puVar14 = puVar14 + 1;
  } while ((uVar16 & 0xffffffff) < 4);
  *(uint *)((int)param_1 + 0x29c0) = *(uint *)((int)param_1 + 0x29c0) & 0xfffffffe | uVar2 & 1;
  *(ulonglong *)((int)param_1 + 0x20) = *(ulonglong *)((int)param_1 + 0x20) | 0x800000000;
  fn_82645688(param_1);
  return 1;
}
