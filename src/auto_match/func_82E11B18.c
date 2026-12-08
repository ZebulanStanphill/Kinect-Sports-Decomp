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
extern void fn_82CE5338();
extern void fn_82CE5410();
extern void fn_82CE7E68();
extern int fn_82CE7EE0();
extern int fn_82CEA160();
extern unsigned int fn_82CEA220();
extern int fn_82CEA4B8();
extern int fn_82CEAC20();
extern int fn_82CEAD98();
extern int fn_82CEAE60();
extern int fn_82CEAE78();
extern int fn_82CEAF18();
extern int fn_82CEAF20();
extern __int64 fn_82CEB3C8();
extern int fn_82CEDB38();
extern int fn_82CEDE90();
extern int fn_82CFC288();
extern int fn_82D000A0();
extern int fn_82D00388();
extern int fn_82D003F0();
extern int fn_82D04AB8();
extern void fn_82D04B90();
extern int fn_82D04C78();
extern int fn_82D05178();
extern int fn_82D054C0();
extern int fn_82E0E7A8();
extern int fn_82E11120();
extern unsigned int * fn_82E127F8();

/* WARNING: Inlined function: __savegprlr_17 */

undefined8 fn_82E11B18(undefined8 param_1,int *param_2,ulonglong param_3,ulonglong param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar10;
  int *piVar11;
  int **ppiVar12;
  int iVar14;
  ulonglong uVar13;
  longlong lVar15;
  int *piStack_2e8;
  uint uStack_2e4;
  uint uStack_2e0;
  int *apiStack_2d8 [2];
  int iStack_2d0;
  void *pvStack_2c0;
  undefined4 uStack_2bc;
  uint uStack_2b8;
  void *pvStack_290;
  undefined4 uStack_28c;
  uint uStack_288;
  undefined1 auStack_260 [16];
  undefined4 uStack_250;
  undefined4 uStack_24c;
  uint uStack_248;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  undefined4 uStack_1f0;
  uint uStack_1ec;
  uint uStack_1e8;
  void *pvStack_1c0;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  void *pvStack_190;
  undefined4 uStack_18c;
  uint uStack_188;
  undefined4 uStack_160;
  int **ppiStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  uint uStack_150;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  uint uStack_124;
  int **ppiStack_100;
  undefined1 *puStack_fc;
  undefined1 auStack_f8 [24];
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  uint uStack_d8;
  undefined4 auStack_b0 [12];
  
  if ((param_2 == (int *)0x0) || ((param_4 & 0xffffffff) == 0)) {
    uVar4 = 1;
  }
  else {
    if ((param_3 & 0xffffffff) != 0) {
      fn_82CEDB38(param_1,0xffffffff8214b130);
      fn_82CEDB38(param_1,param_3);
      fn_82CEDB38(param_1,0xffffffff8214b12c);
    }
    fn_82CEDB38(param_1,0xffffffff8214a918);
    fn_82CE7EE0(&pvStack_2c0);
    fn_82D05178(&uStack_250,0xffffffff82133624);
    fn_82D054C0(&uStack_250,0xffffffff8214b044,0xffffffff82196582,1);
    fn_82D054C0(&uStack_250,0xffffffff821aa634,0xffffffff82196582,1);
    fn_82D054C0(&uStack_250,0xffffffff821c7f2c,0xffffffff82196582,1);
    fn_82CEDE90(param_1,0xffffffff8214a9b4,uStack_250);
    fn_82CEDE90(param_1,0xffffffff8214a9d8,param_4);
    fn_82CEDB38(param_1,0xffffffff821bab90);
    uStack_2e4 = 0;
    iVar10 = *param_2;
    piVar11 = param_2;
    while (iVar10 != 0) {
      piVar11 = piVar11 + 1;
      uStack_2e4 = uStack_2e4 + 1;
      iVar10 = *piVar11;
    }
    uStack_2e0 = uStack_2e4 | 0x80000000;
    piStack_2e8 = param_2;
    fn_82E127F8(apiStack_2d8);
    fn_82D00388(auStack_260,0);
    fn_82CE7EE0(&uStack_1f0);
    fn_82CE7EE0(auStack_b0);
    iVar10 = 0;
    if (0 < (int)uStack_2e4) {
      iVar14 = 0;
      do {
        lVar15 = 0;
        uVar2 = *(undefined4 *)(iVar14 + (int)piStack_2e8);
        iVar7 = fn_82CEAE78(uVar2);
        if (0 < iVar7) {
          do {
            puVar8 = (undefined4 *)fn_82CEAE60(uVar2,lVar15);
            uVar9 = fn_82CEA220(apiStack_2d8,(uint)puVar8);
            if (iStack_2d0 < (int)uVar9) {
              uVar1 = *puVar8;
              uVar4 = fn_82CEAC20(uVar2);
              fn_82D04B90(auStack_b0,0xffffffff821b0c70,uVar4,uVar1);
              uVar5 = fn_82CFC288(auStack_b0[0]);
              uVar4 = uVar5;
              fn_82CE5410();
              fn_82CEA160(apiStack_2d8,*(undefined4 *)((int)uVar4 + 0x10),puVar8,uVar5);
              fn_82D04B90(&pvStack_2c0,0xffffffff8214adac,auStack_b0[0]);
              fn_82D04C78((int)&uStack_1f0,pvStack_2c0);
            }
            lVar15 = lVar15 + 1;
            iVar7 = fn_82CEAE78(uVar2);
          } while ((int)lVar15 < iVar7);
        }
        iVar10 = iVar10 + 1;
        iVar14 = iVar14 + 4;
      } while (iVar10 < (int)uStack_2e4);
    }
    fn_82CE7E68(auStack_b0);
    bVar3 = false;
    fn_82CE7EE0(&pvStack_190);
    fn_82CE7EE0(&pvStack_290);
    fn_82CE7EE0(&pvStack_1c0);
    fn_82CE7EE0(&uStack_e0);
    fn_82CE7EE0(&uStack_220);
    lVar15 = 0;
    iVar10 = 0;
    if (0 < (int)uStack_2e4) {
      iVar14 = 0;
      do {
        uVar13 = (ulonglong)*(uint *)(iVar14 + (int)piStack_2e8);
        lVar6 = fn_82CEB3C8(uVar13);
        if ((*(uint *)lVar6 & 1) == 0) {
          lVar6 = 0;
          iVar7 = fn_82CEAF18(uVar13);
          if (0 < iVar7) {
            do {
              iVar7 = fn_82CEAF20(uVar13,lVar6);
              if ((*(uint *)(iVar7 + 8) != 0) &&
                 (uVar9 = fn_82CEA220(apiStack_2d8,*(uint *)(iVar7 + 8)), iStack_2d0 < (int)uVar9))
              {
                puVar8 = *(undefined4 **)(iVar7 + 8);
                uVar5 = fn_82CFC288(*puVar8);
                uVar4 = uVar5;
                fn_82CE5410();
                fn_82CEA160(apiStack_2d8,*(undefined4 *)((int)uVar4 + 0x10),puVar8,uVar5);
                fn_82D000A0(auStack_260,uVar5,1);
                if (!bVar3) {
                  bVar3 = true;
                  fn_82D04B90(&pvStack_2c0,0xffffffff8214ace4,0xffffffff82196582);
                  fn_82D04C78((int)&pvStack_290,pvStack_2c0);
                }
                fn_82E0E7A8(uVar5,puVar8,&pvStack_190);
                fn_82D04B90(&pvStack_2c0,0xffffffff8214ad18,*puVar8,uVar5,puVar8[2],puVar8[4]);
                fn_82D04C78((int)&pvStack_290,pvStack_2c0);
                fn_82D04B90(&pvStack_2c0,0xffffffff8214ad50,uVar5,0xffffffff82196582,lVar15);
                lVar15 = lVar15 + 1;
                fn_82D04C78((int)&pvStack_1c0,pvStack_2c0);
              }
              lVar6 = lVar6 + 1;
              iVar7 = fn_82CEAF18(uVar13);
            } while ((int)lVar6 < iVar7);
          }
        }
        iVar10 = iVar10 + 1;
        iVar14 = iVar14 + 4;
      } while (iVar10 < (int)uStack_2e4);
      if (bVar3) {
        fn_82D04C78((int)&pvStack_290,"\t};\r\n");
        fn_82D04C78((int)&pvStack_290,pvStack_1c0);
        fn_82D04C78((int)&uStack_220,pvStack_190);
        fn_82D04C78((int)&uStack_220,pvStack_290);
      }
    }
    ppiStack_15c = &piStack_2e8;
    fn_82CE7EE0(&uStack_158);
    fn_82CE7EE0(&uStack_12c);
    ppiStack_100 = apiStack_2d8;
    puStack_fc = auStack_260;
    fn_82D00388(auStack_f8,0);
    uStack_160 = fn_82CEAD98(0xffffffff8323aef8,0xffffffff82130900);
    iVar10 = 0;
    if (0 < (int)uStack_2e4) {
      iVar14 = 0;
      do {
        fn_82E11120(&uStack_160,*(undefined4 *)(iVar14 + (int)piStack_2e8));
        iVar10 = iVar10 + 1;
        iVar14 = iVar14 + 4;
      } while (iVar10 < (int)uStack_2e4);
    }
    fn_82CEDB38(param_1,uStack_158);
    fn_82CEDB38(param_1,0xffffffff821bab90);
    if (0 < (longlong)((ulonglong)uStack_1ec - 1)) {
      fn_82CEDB38(param_1,uStack_1f0);
      fn_82CEDB38(param_1,0xffffffff821bab90);
    }
    fn_82CEDB38(param_1,uStack_12c);
    fn_82D04AB8(&uStack_220,0xffffffff82196582);
    iVar10 = 0;
    if (0 < (int)uStack_2e4) {
      iVar14 = 0;
      do {
        lVar15 = fn_82CEB3C8((ulonglong)*(uint *)(iVar14 + (int)piStack_2e8));
        if ((*(uint *)lVar15 & 1) == 0) {
          uVar4 = fn_82CEAC20(*(undefined4 *)(iVar14 + (int)piStack_2e8));
          fn_82D04B90(&pvStack_2c0,0xffffffff8214b11c,uVar4);
          fn_82D04C78((int)&uStack_220,pvStack_2c0);
        }
        iVar10 = iVar10 + 1;
        iVar14 = iVar14 + 4;
      } while (iVar10 < (int)uStack_2e4);
    }
    fn_82CEDE90(param_1,0xffffffff8214aec8,uStack_220,param_4);
    uVar13 = fn_82CEDE90(param_1,0xffffffff8214aa4c,uStack_250);
    iVar10 = 0;
    piVar11 = apiStack_2d8[0];
    if (-1 < iStack_2d0) {
      do {
        if (*piVar11 != -1) break;
        iVar10 = iVar10 + 1;
        piVar11 = piVar11 + 2;
      } while (iVar10 <= iStack_2d0);
    }
    if (iVar10 <= iStack_2d0) {
      do {
        iVar14 = (int)uVar13;
        uVar9 = apiStack_2d8[0][iVar10 * 2 + 1];
        fn_82CE5410();
        uVar13 = ZEXT48(*(void **)(iVar14 + 0x10));
        fn_82CE5338(*(void **)(iVar14 + 0x10),uVar9);
        iVar10 = iVar10 + 1;
        if (iVar10 <= iStack_2d0) {
          piVar11 = apiStack_2d8[0] + iVar10 * 2;
          do {
            if (*piVar11 != -1) break;
            iVar10 = iVar10 + 1;
            piVar11 = piVar11 + 2;
          } while (iVar10 <= iStack_2d0);
        }
      } while (iVar10 <= iStack_2d0);
    }
    iVar10 = fn_82D003F0(auStack_f8);
    fn_82CE5410();
    piVar11 = *(int **)(iVar10 + 0xc);
    uStack_128 = 0;
    if ((uStack_124 & 0x80000000) == 0) {
      piVar11 = (int *)(**(code **)(*piVar11 + 0x10))(piVar11,uStack_12c,uStack_124 & 0x3fffffff,1);
    }
    uStack_12c = 0;
    uStack_124 = 0x80000000;
    fn_82CE5410();
    piVar11 = (int *)piVar11[3];
    uStack_154 = 0;
    if ((uStack_150 & 0x80000000) == 0) {
      piVar11 = (int *)(**(code **)(*piVar11 + 0x10))(piVar11,uStack_158,uStack_150 & 0x3fffffff,1);
    }
    uStack_158 = 0;
    uStack_150 = 0x80000000;
    fn_82CE5410();
    piVar11 = (int *)piVar11[3];
    uStack_21c = 0;
    if ((uStack_218 & 0x80000000) == 0) {
      piVar11 = (int *)(**(code **)(*piVar11 + 0x10))(piVar11,uStack_220,uStack_218 & 0x3fffffff,1);
    }
    uStack_220 = 0;
    uStack_218 = 0x80000000;
    fn_82CE5410();
    piVar11 = (int *)piVar11[3];
    uStack_dc = 0;
    if ((uStack_d8 & 0x80000000) == 0) {
      piVar11 = (int *)(**(code **)(*piVar11 + 0x10))(piVar11,uStack_e0,uStack_d8 & 0x3fffffff,1);
    }
    uStack_e0 = 0;
    uStack_d8 = 0x80000000;
    fn_82CE5410();
    piVar11 = (int *)piVar11[3];
    uStack_1bc = 0;
    if ((uStack_1b8 & 0x80000000) == 0) {
      piVar11 = (int *)(**(code **)(*piVar11 + 0x10))(piVar11,pvStack_1c0,uStack_1b8 & 0x3fffffff,1)
      ;
    }
    pvStack_1c0 = (void *)0x0;
    uStack_1b8 = 0x80000000;
    fn_82CE5410();
    piVar11 = (int *)piVar11[3];
    uStack_28c = 0;
    if ((uStack_288 & 0x80000000) == 0) {
      piVar11 = (int *)(**(code **)(*piVar11 + 0x10))(piVar11,pvStack_290,uStack_288 & 0x3fffffff,1)
      ;
    }
    pvStack_290 = (void *)0x0;
    uStack_288 = 0x80000000;
    fn_82CE5410();
    piVar11 = (int *)piVar11[3];
    uStack_18c = 0;
    if ((uStack_188 & 0x80000000) == 0) {
      piVar11 = (int *)(**(code **)(*piVar11 + 0x10))(piVar11,pvStack_190,uStack_188 & 0x3fffffff,1)
      ;
    }
    pvStack_190 = (void *)0x0;
    uStack_188 = 0x80000000;
    fn_82CE5410();
    uStack_1ec = 0;
    if ((uStack_1e8 & 0x80000000) == 0) {
      (**(code **)(*(int *)piVar11[3] + 0x10))
                ((int *)piVar11[3],uStack_1f0,uStack_1e8 & 0x3fffffff,1);
    }
    uStack_1f0 = 0;
    uStack_1e8 = 0x80000000;
    iVar10 = fn_82D003F0(auStack_260);
    fn_82CE5410();
    fn_82CEA4B8(apiStack_2d8,*(undefined4 *)(iVar10 + 0x10));
    ppiVar12 = apiStack_2d8;
    fn_82BA02A8();
    fn_82CE5410();
    piVar11 = ppiVar12[4];
    uStack_2e4 = 0;
    if ((uStack_2e0 & 0x80000000) == 0) {
      piVar11 = (int *)(**(code **)(*piVar11 + 0x10))(piVar11,piStack_2e8,uStack_2e0 & 0x3fffffff,4)
      ;
    }
    piStack_2e8 = (int *)0x0;
    uStack_2e0 = 0x80000000;
    fn_82CE5410();
    piVar11 = (int *)piVar11[3];
    uStack_24c = 0;
    if ((uStack_248 & 0x80000000) == 0) {
      piVar11 = (int *)(**(code **)(*piVar11 + 0x10))(piVar11,uStack_250,uStack_248 & 0x3fffffff,1);
    }
    uStack_250 = 0;
    uStack_248 = 0x80000000;
    fn_82CE5410();
    uStack_2bc = 0;
    if ((uStack_2b8 & 0x80000000) == 0) {
      (**(code **)(*(int *)piVar11[3] + 0x10))
                ((int *)piVar11[3],pvStack_2c0,uStack_2b8 & 0x3fffffff,1);
    }
    uVar4 = 0;
  }
  return uVar4;
}
