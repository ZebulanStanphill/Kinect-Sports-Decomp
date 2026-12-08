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

extern void fn_82CE5410();
extern int fn_82CE63B0();
extern void fn_82CE7E68();
extern int fn_82CE7EE0();
extern unsigned __int64 fn_82CEA280();
extern int fn_82CEAC20();
extern unsigned int fn_82CEAC28();
extern int fn_82CEAD00();
extern int fn_82CEAE60();
extern int fn_82CEAE78();
extern int fn_82CEAF18();
extern int fn_82CEAF20();
extern int fn_82CEB070();
extern __int64 fn_82CEB3C8();
extern int fn_82CEB498();
extern int fn_82CEB868();
extern unsigned __int64 fn_82CFE818();
extern int fn_82D000A0();
extern int fn_82D001D8();
extern int fn_82D002F0();
extern void fn_82D04B90();
extern int fn_82D04C78();
extern int fn_82D05178();
extern int fn_82E0E7A8();
extern int fn_82E10D38();

/* WARNING: Inlined function: __savegprlr_18 */

void fn_82E11120(int *param_1,ulonglong param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  void *pvVar11;
  uint uVar12;
  undefined8 uVar7;
  int iVar13;
  undefined4 *puVar14;
  ulonglong uVar8;
  longlong lVar9;
  int *piVar15;
  undefined8 uVar10;
  uint *puVar16;
  int iVar17;
  char cStack_360;
  char acStack_35f [7];
  int iStack_358;
  uint uStack_354;
  uint uStack_350;
  undefined4 uStack_34c;
  undefined4 auStack_348 [2];
  void *pvStack_340;
  undefined4 uStack_33c;
  uint uStack_338;
  void *pvStack_310;
  undefined4 uStack_30c;
  uint uStack_308;
  void *pvStack_2e0;
  undefined4 uStack_2dc;
  uint uStack_2d8;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  uint uStack_2a8;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  uint uStack_278;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  uint uStack_248;
  void *pvStack_220;
  undefined4 uStack_21c;
  uint uStack_218;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  uint uStack_1e8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  uint uStack_1b8;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  uint uStack_188;
  void *pvStack_160;
  undefined4 uStack_15c;
  uint uStack_158;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  uint uStack_128;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  uint uStack_f8;
  undefined4 auStack_d0 [22];
  
  uVar5 = fn_82CEAC20(param_2);
  piVar15 = param_1 + 0x1a;
  uVar5 = fn_82D001D8(piVar15,uVar5);
  fn_82D002F0(acStack_35f,piVar15,uVar5);
  if (acStack_35f[0] == '\0') {
    uVar5 = fn_82CEAC20(param_2);
    fn_82D000A0(piVar15,uVar5,1);
    lVar6 = fn_82CEB3C8(param_2);
    pvVar11 = (void *)param_2;
    if ((*(uint *)lVar6 & 1) == 0) {
      fn_82CE7EE0(&pvStack_340);
      uVar5 = fn_82CEB868(param_2,0);
      uVar7 = fn_82CEAC20(param_2);
      fn_82D04B90(&pvStack_340,0xffffffff8214aa70,uVar7,uVar5);
      fn_82D04C78((int)(param_1 + 2),pvStack_340);
      bVar1 = false;
      iVar17 = 0;
      iVar13 = ((undefined4 *)param_1[1])[1];
      if (0 < iVar13) {
        puVar16 = *(uint **)param_1[1];
        do {
          if ((param_2 & 0xffffffff) == (ulonglong)*puVar16) {
            bVar1 = true;
            break;
          }
          iVar17 = iVar17 + 1;
          puVar16 = puVar16 + 1;
        } while (iVar17 < iVar13);
      }
      if (bVar1) {
        uVar12 = fn_82CEAC28((int)pvVar11);
        if (uVar12 != 0) {
          uVar12 = fn_82CEAC28((int)pvVar11);
          fn_82E11120(param_1,uVar12);
        }
        fn_82D05178(&uStack_190,0xffffffff8214b114);
        fn_82D05178(&uStack_100,0xffffffff8214b114);
        fn_82D05178(&uStack_1f0,0xffffffff8214b114);
        fn_82D05178(&uStack_250,0xffffffff8214b114);
        fn_82D05178(&uStack_280,0xffffffff821b597c);
        fn_82D05178(&uStack_1c0,0xffffffff8214b114);
        fn_82CE7EE0(&pvStack_160);
        fn_82CE7EE0(&pvStack_2e0);
        fn_82CE7EE0(&pvStack_220);
        fn_82CE7EE0(&pvStack_310);
        uVar12 = fn_82CEAC28((int)pvVar11);
        if (uVar12 != 0) {
          uVar12 = fn_82CEAC28((int)pvVar11);
          uVar5 = fn_82CEAC20(uVar12);
          fn_82D04B90(&uStack_190,0xffffffff8214b108,uVar5);
        }
        fn_82CEAD00(param_2);
        iVar13 = fn_82CEAE78(param_2);
        if (0 < iVar13) {
          uVar5 = fn_82CEAC20(param_2);
          fn_82D04B90(&uStack_1f0,0xffffffff8214b0d8,uVar5);
          uVar5 = fn_82CEAC20(param_2);
          fn_82D04B90(&pvStack_340,0xffffffff8214ace4,uVar5);
          fn_82D04C78((int)&pvStack_2e0,pvStack_340);
          lVar6 = 0;
          iVar13 = fn_82CEAE78(param_2);
          if (0 < iVar13) {
            do {
              puVar14 = (undefined4 *)fn_82CEAE60(param_2,lVar6);
              uVar8 = fn_82CEA280((void *)param_1[0x18],(uint)puVar14,0);
              iVar13 = param_1[0x19];
              uVar5 = fn_82D001D8(iVar13,uVar8);
              fn_82D002F0(&cStack_360,iVar13,uVar5);
              if (cStack_360 == '\0') {
                fn_82D000A0(param_1[0x19],uVar8,1);
                fn_82E0E7A8(uVar8,puVar14,&pvStack_160);
                fn_82D04B90(&pvStack_340,0xffffffff8214ad18,*puVar14,uVar8,puVar14[2],puVar14[4]);
                fn_82D04C78((int)&pvStack_2e0,pvStack_340);
                uVar5 = fn_82CEAC20(param_2);
                fn_82D04B90(&pvStack_340,0xffffffff8214ad50,uVar8,uVar5,lVar6);
                fn_82D04C78((int)&pvStack_220,pvStack_340);
              }
              lVar6 = lVar6 + 1;
              iVar13 = fn_82CEAE78(param_2);
            } while ((int)lVar6 < iVar13);
          }
          fn_82D04C78((int)&pvStack_2e0,"\t};\r\n");
        }
        fn_82D04C78((int)&pvStack_2e0,pvStack_220);
        fn_82D04C78((int)&pvStack_310,pvStack_160);
        fn_82D04C78((int)&pvStack_310,pvStack_2e0);
        iVar13 = fn_82CEAF18(param_2);
        if (0 < iVar13) {
          iStack_358 = 0;
          uStack_354 = 0;
          uStack_350 = 0x80000000;
          auStack_d0[0] = 0;
          uVar5 = fn_82CEAC20(param_2);
          fn_82D04B90(&uStack_250,0xffffffff8214b0a0,uVar5);
          uVar5 = fn_82CEAC20(param_2);
          fn_82D04B90(&uStack_280,0xffffffff8214b064,uVar5);
          uVar5 = fn_82CEAC20(param_2);
          fn_82D04B90(&pvStack_340,0xffffffff8214add4,uVar5);
          fn_82D04C78((int)&pvStack_310,pvStack_340);
          lVar6 = 0;
          iVar13 = fn_82CEAF18(param_2);
          if (0 < iVar13) {
            do {
              fn_82D05178(&uStack_2b0,0xffffffff8214b114);
              fn_82D05178(&uStack_130,0xffffffff8214b114);
              puVar14 = (undefined4 *)fn_82CEAF20(param_2,lVar6);
              iVar13 = fn_82CEB070(pvVar11,(void *)*puVar14);
              iVar13 = fn_82CEB498(pvVar11,iVar13,auStack_d0);
              if (iVar13 == 0) {
                fn_82CE5410();
                if (uStack_354 == (uStack_350 & 0x3fffffff)) {
                    /* WARNING: Subroutine does not return */
                  fn_82CE63B0(*(undefined4 *)(iVar13 + 0x10),&iStack_358,4);
                }
                *(int *)(uStack_354 * 4 + iStack_358) = (int)lVar6;
                uStack_354 = uStack_354 + 1;
              }
              if ((ulonglong)(uint)puVar14[1] != 0) {
                lVar9 = fn_82CEB3C8((ulonglong)(uint)puVar14[1]);
                if ((*(uint *)lVar9 & 1) == 0) {
                  uVar5 = fn_82CEAC20(puVar14[1]);
                  fn_82D04B90(&uStack_2b0,0xffffffff8214b108,uVar5);
                }
                fn_82E11120(param_1,puVar14[1]);
              }
              if (puVar14[2] != 0) {
                uVar8 = fn_82CEA280((void *)param_1[0x18],puVar14[2],0);
                fn_82D04B90(&uStack_130,0xffffffff8214b05c,uVar8);
              }
              fn_82CFE818(*param_1,(uint)*(byte *)(puVar14 + 3),&uStack_34c);
              fn_82CFE818(*param_1,(uint)*(byte *)((int)puVar14 + 0xd),auStack_348);
              fn_82D04B90(&pvStack_340,0xffffffff8214ae10,*puVar14,uStack_2b0,uStack_130,uStack_34c,
                          auStack_348[0],*(undefined2 *)((int)puVar14 + 0xe));
              iVar13 = fn_82D04C78((int)&pvStack_310,pvStack_340);
              fn_82CE5410();
              piVar15 = *(int **)(iVar13 + 0xc);
              uStack_12c = 0;
              if ((uStack_128 & 0x80000000) == 0) {
                piVar15 = (int *)(**(code **)(*piVar15 + 0x10))
                                           (piVar15,uStack_130,uStack_128 & 0x3fffffff,1);
              }
              uStack_130 = 0;
              uStack_128 = 0x80000000;
              fn_82CE5410();
              uStack_2ac = 0;
              if ((uStack_2a8 & 0x80000000) == 0) {
                (**(code **)(*(int *)piVar15[3] + 0x10))
                          ((int *)piVar15[3],uStack_2b0,uStack_2a8 & 0x3fffffff,1);
              }
              uStack_2b0 = 0;
              uStack_2a8 = 0x80000000;
              lVar6 = lVar6 + 1;
              iVar13 = fn_82CEAF18(param_2);
            } while ((int)lVar6 < iVar13);
          }
          iVar13 = fn_82D04C78((int)&pvStack_310,"\t};\r\n");
          if (0 < (int)uStack_354) {
            uVar5 = fn_82CEAC20(param_2);
            fn_82D04B90(&uStack_1c0,0xffffffff8214b050,uVar5);
            fn_82E10D38(param_2,&iStack_358,&pvStack_340);
            iVar13 = fn_82D04C78((int)&pvStack_310,pvStack_340);
          }
          fn_82CE5410();
          uStack_354 = 0;
          if ((uStack_350 & 0x80000000) == 0) {
            (**(code **)(**(int **)(iVar13 + 0x10) + 0x10))
                      (*(int **)(iVar13 + 0x10),iStack_358,uStack_350 & 0x3fffffff,4);
          }
          iStack_358 = 0;
          uStack_350 = 0x80000000;
        }
        uVar4 = uStack_100;
        uVar3 = uStack_190;
        uVar2 = uStack_1f0;
        fn_82CEAE78(param_2);
        uVar5 = fn_82CEAD00(param_2);
        uVar7 = fn_82CEAC20(param_2);
        uVar10 = fn_82CEAC20(param_2);
        fn_82D04B90(&pvStack_340,0xffffffff8214ae68,uVar10,uVar7,uVar3,uVar4,uVar5,uVar2);
        fn_82D04C78((int)&pvStack_310,pvStack_340);
        iVar13 = fn_82D04C78((int)(param_1 + 0xd),pvStack_310);
        fn_82CE5410();
        piVar15 = *(int **)(iVar13 + 0xc);
        uStack_30c = 0;
        if ((uStack_308 & 0x80000000) == 0) {
          piVar15 = (int *)(**(code **)(*piVar15 + 0x10))
                                     (piVar15,pvStack_310,uStack_308 & 0x3fffffff,1);
        }
        pvStack_310 = (void *)0x0;
        uStack_308 = 0x80000000;
        fn_82CE5410();
        piVar15 = (int *)piVar15[3];
        uStack_21c = 0;
        if ((uStack_218 & 0x80000000) == 0) {
          piVar15 = (int *)(**(code **)(*piVar15 + 0x10))
                                     (piVar15,pvStack_220,uStack_218 & 0x3fffffff,1);
        }
        pvStack_220 = (void *)0x0;
        uStack_218 = 0x80000000;
        fn_82CE5410();
        piVar15 = (int *)piVar15[3];
        uStack_2dc = 0;
        if ((uStack_2d8 & 0x80000000) == 0) {
          piVar15 = (int *)(**(code **)(*piVar15 + 0x10))
                                     (piVar15,pvStack_2e0,uStack_2d8 & 0x3fffffff,1);
        }
        pvStack_2e0 = (void *)0x0;
        uStack_2d8 = 0x80000000;
        fn_82CE5410();
        piVar15 = (int *)piVar15[3];
        uStack_15c = 0;
        if ((uStack_158 & 0x80000000) == 0) {
          piVar15 = (int *)(**(code **)(*piVar15 + 0x10))
                                     (piVar15,pvStack_160,uStack_158 & 0x3fffffff,1);
        }
        pvStack_160 = (void *)0x0;
        uStack_158 = 0x80000000;
        fn_82CE5410();
        piVar15 = (int *)piVar15[3];
        uStack_1bc = 0;
        if ((uStack_1b8 & 0x80000000) == 0) {
          piVar15 = (int *)(**(code **)(*piVar15 + 0x10))
                                     (piVar15,uStack_1c0,uStack_1b8 & 0x3fffffff,1);
        }
        uStack_1c0 = 0;
        uStack_1b8 = 0x80000000;
        fn_82CE5410();
        piVar15 = (int *)piVar15[3];
        uStack_27c = 0;
        if ((uStack_278 & 0x80000000) == 0) {
          piVar15 = (int *)(**(code **)(*piVar15 + 0x10))
                                     (piVar15,uStack_280,uStack_278 & 0x3fffffff,1);
        }
        uStack_280 = 0;
        uStack_278 = 0x80000000;
        fn_82CE5410();
        piVar15 = (int *)piVar15[3];
        uStack_24c = 0;
        if ((uStack_248 & 0x80000000) == 0) {
          piVar15 = (int *)(**(code **)(*piVar15 + 0x10))
                                     (piVar15,uStack_250,uStack_248 & 0x3fffffff,1);
        }
        uStack_250 = 0;
        uStack_248 = 0x80000000;
        fn_82CE5410();
        piVar15 = (int *)piVar15[3];
        uStack_1ec = 0;
        if ((uStack_1e8 & 0x80000000) == 0) {
          piVar15 = (int *)(**(code **)(*piVar15 + 0x10))
                                     (piVar15,uStack_1f0,uStack_1e8 & 0x3fffffff,1);
        }
        uStack_1f0 = 0;
        uStack_1e8 = 0x80000000;
        fn_82CE5410();
        piVar15 = (int *)piVar15[3];
        uStack_fc = 0;
        if ((uStack_f8 & 0x80000000) == 0) {
          piVar15 = (int *)(**(code **)(*piVar15 + 0x10))
                                     (piVar15,uStack_100,uStack_f8 & 0x3fffffff,1);
        }
        uStack_100 = 0;
        uStack_f8 = 0x80000000;
        fn_82CE5410();
        piVar15 = (int *)piVar15[3];
        uStack_18c = 0;
        if ((uStack_188 & 0x80000000) == 0) {
          piVar15 = (int *)(**(code **)(*piVar15 + 0x10))
                                     (piVar15,uStack_190,uStack_188 & 0x3fffffff,1);
        }
        uStack_190 = 0;
        uStack_188 = 0x80000000;
        fn_82CE5410();
        uStack_33c = 0;
        if ((uStack_338 & 0x80000000) == 0) {
          (**(code **)(*(int *)piVar15[3] + 0x10))
                    ((int *)piVar15[3],pvStack_340,uStack_338 & 0x3fffffff,1);
        }
      }
      else {
        fn_82CE7E68(&pvStack_340);
      }
    }
    else {
      uVar12 = fn_82CEAC28((int)pvVar11);
      if (uVar12 != 0) {
        uVar12 = fn_82CEAC28((int)pvVar11);
        fn_82E11120(param_1,uVar12);
      }
    }
  }
  return;
}
