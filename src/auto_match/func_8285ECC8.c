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

extern void fn_828114A8();
extern void fn_82811500();
extern int fn_828116B8();
extern void fn_82811700();
extern void fn_82811898();
extern unsigned char fn_828593D0();
extern void fn_82859A30();
extern __int64 fn_8285A7E8();
extern __int64 fn_8285A7F8();
extern __int64 fn_8285A808();
extern unsigned int fn_8285A830();
extern void fn_8285AAC8();
extern void fn_8285CEB8();
extern void fn_8285D318();
extern void fn_8285D3D0();
extern int fn_8285D488();
extern void fn_8285D578();
extern int fn_8285D628();
extern void fn_8285E650();
extern int fn_8285E970();
extern void fn_8285EC10();
extern void fn_82861370();
extern void fn_82861E68();
extern void fn_82862050();
extern void fn_82862068();
extern void fn_82862080();
extern void fn_82863790();
extern int memset();

/* WARNING: Inlined function: __savegprlr_19 */

void fn_8285ECC8(int param_1,longlong param_2)

{
  unsigned int stack0x00000000 = 0;

  short sVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  longlong lVar5;
  int *piVar6;
  uchar uVar10;
  int iVar7;
  int iVar8;
  uint uVar9;
  void *pvVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  uint *puVar17;
  void *pvVar18;
  int iStack_1390;
  void *pvStack_138c;
  undefined1 auStack_1388 [8];
  undefined1 auStack_1380 [8];
  int iStack_1378;
  float fStack_1374;
  float fStack_1370;
  float fStack_136c;
  float fStack_1368;
  float fStack_1364;
  undefined1 auStack_1360 [4];
  undefined1 auStack_135c [4];
  float fStack_1358;
  float fStack_1354;
  float fStack_1350;
  float fStack_134c;
  undefined1 auStack_1348 [8];
  undefined1 auStack_1340 [16];
  undefined1 auStack_1330 [16];
  float fStack_1320;
  undefined1 auStack_1318 [24];
  undefined1 auStack_1300 [64];
  undefined1 auStack_12c0 [64];
  undefined1 auStack_1280 [64];
  undefined1 auStack_1240 [176];
  undefined1 auStack_1190 [272];
  undefined1 auStack_1080 [528];
  uint auStack_e70 [128];
  int aiStack_c70 [2];
  undefined1 auStack_c68 [8];
  undefined1 auStack_c60 [3056];
  
  pvStack_138c = (void *)0x0;
  iVar14 = 0;
  iStack_1390 = 0;
  pvVar11 = (void *)param_2;
  if ((*(int *)(param_1 + 0x2c) == 2) || (*(int *)(param_1 + 0x2c) == 3)) {
    lVar5 = fn_8285A808(param_1,param_2);
    piVar6 = (int *)fn_8285A830(param_1,(int)pvVar11);
    fn_82863790(&pvStack_138c);
    fn_82862080(ZEXT48(pvStack_138c));
    fn_82862050(ZEXT48(pvStack_138c));
    fn_82862068(ZEXT48(pvStack_138c));
    fn_82861E68(pvStack_138c,&fStack_1370,&fStack_136c,&fStack_1368,&fStack_1364,auStack_1360,
                auStack_135c);
    fn_8285CEB8((int)pvStack_138c,auStack_1330);
    fn_82861370(auStack_1330,auStack_12c0,auStack_1240);
    fn_8285D318(auStack_1330,auStack_1240,auStack_1318,&fStack_1374);
    fn_8285AAC8(param_1,(int)pvVar11,&iStack_1390);
    if (iStack_1390 != 0) {
      fStack_1358 = fStack_1368 * 0.5;
      fStack_1354 = -(fStack_1364 * 0.5);
      fStack_1350 = fStack_1370 + fStack_1358 + 0.5;
      fStack_134c = fStack_136c + fStack_1364 * 0.5 + 0.5;
      iVar4 = (int)lVar5;
      memset(*(undefined4 *)(iVar4 + 0xa8),0,*(undefined4 *)(param_1 + 0x58));
      memset(*(undefined4 *)(iVar4 + 0xac),0,*(undefined4 *)(param_1 + 0x5c));
      iVar13 = 1;
      aiStack_c70[0] = *piVar6;
      aiStack_c70[1] = 0;
      fn_82811898(auStack_c68,-1.0,-1.0);
      fn_82811898(auStack_c60,1.0,1.0);
      uVar10 = fn_828593D0();
      do {
        iVar13 = iVar13 + -1;
        iVar7 = iVar13 * 0x18;
        iStack_1390 = aiStack_c70[iVar13 * 6];
        piVar16 = aiStack_c70 + iVar13 * 6;
        lVar5 = fn_8285A7F8(iStack_1390,param_2);
        fn_82811700(auStack_c68 + iVar7,auStack_1388);
        fn_82811700(auStack_c60 + iVar7,auStack_1380);
        iVar15 = iVar14;
        if (*(int *)(auStack_c68 + iVar7 + -4) < iVar14) {
          puVar17 = auStack_e70 + iVar14;
          do {
            puVar17 = puVar17 + -1;
            iVar15 = iVar15 + -1;
            fn_82811500(*(int *)(iVar4 + 0xac),*puVar17);
          } while (*(int *)(auStack_c68 + iVar7 + -4) < iVar15);
        }
        fn_828114A8((void *)piVar6[0xb],*(uint *)(iStack_1390 + 0x4c));
        fn_828114A8(*(void **)(iVar4 + 0xac),*(uint *)(iStack_1390 + 0x44));
        if (uVar10 != '\0') {
          fn_8285D3D0(iVar4,(int)auStack_1300,iStack_1390,(void *)lVar5,(int)auStack_1388,
                      (int)auStack_1380);
          fn_828114A8(*(void **)(iVar4 + 0xac),*(uint *)(iStack_1390 + 0x48));
        }
        iVar14 = iVar15 + 1;
        sVar1 = *(short *)(iStack_1390 + 0x34);
        auStack_e70[iVar15] = *(uint *)(iStack_1390 + 0x44);
        if (sVar1 != 0) {
          uVar12 = 0;
          do {
            pvVar3 = *(void **)(uVar12 * 4 + *(int *)(iStack_1390 + 0x30));
            lVar5 = fn_8285A7E8((int)pvVar3,param_2);
            iVar15 = *(int *)((int)pvVar3 + 0x34);
            if (iVar15 == iStack_1390) {
              iVar15 = *(int *)((int)pvVar3 + 0x38);
              pvVar18 = (void *)((int)pvVar3 + 0x1c);
              uVar2 = *(undefined4 *)((int)pvVar3 + 0x4c);
            }
            else {
              uVar2 = *(undefined4 *)((int)pvVar3 + 0x48);
              pvVar18 = (void *)((int)pvVar3 + 0x28);
            }
            iVar7 = fn_828116B8(*(undefined4 *)(iVar4 + 0xac),uVar2);
            if (iVar7 == 0) {
              iVar7 = fn_8285D488(pvVar11,piVar6,pvVar3,pvVar18,auStack_1318,fStack_1374);
              if (iVar7 == 2) {
                *piVar16 = iVar15;
                piVar16[1] = iVar14;
                fn_82811700(auStack_1388,piVar16 + 2);
                iVar15 = -0x1380;
LAB_8285f0c0:
                iVar13 = iVar13 + 1;
                fn_82811700(&stack0x00000000 + iVar15,piVar16 + 4);
                piVar16 = piVar16 + 6;
              }
              else if (iVar7 == 1) {
                iVar8 = fn_828116B8(*(undefined4 *)(iVar4 + 0xa8),
                                    *(undefined4 *)((int)pvVar3 + 0x3c));
                iVar7 = (int)lVar5;
                if (iVar8 == 0) {
                  fn_8285E970((double)fStack_1320,auStack_1300);
                  iVar8 = iStack_1378;
                  if (iStack_1378 == 0) goto LAB_8285f0c8;
                  fn_8285EC10(auStack_1280,auStack_1080,iStack_1378,auStack_1190);
                  fn_8285D578(auStack_1190,(ushort)iVar8,(void *)(iVar7 + 4),(void *)(iVar7 + 0xc));
                  fn_828114A8(*(void **)(iVar4 + 0xa8),*(uint *)((int)pvVar3 + 0x3c));
                }
                uVar9 = fn_8285D628(auStack_1388,auStack_1380,(void *)(iVar7 + 4),
                                    (void *)(iVar7 + 0xc),auStack_1340,auStack_1348);
                if ((uVar9 & 0xff) != 0) {
                  *piVar16 = iVar15;
                  piVar16[1] = iVar14;
                  fn_82811700(auStack_1340,piVar16 + 2);
                  iVar15 = -0x1348;
                  goto LAB_8285f0c0;
                }
              }
            }
LAB_8285f0c8:
            uVar12 = uVar12 + 1 & 0xffff;
          } while (uVar12 < *(ushort *)(iStack_1390 + 0x34));
        }
      } while (iVar13 != 0);
      if (uVar10 != '\0') {
        fn_82859A30(auStack_12c0,&fStack_1358,&fStack_1350,auStack_1330,auStack_1240);
      }
    }
  }
  else {
    fn_8285E650(param_1,(int)pvVar11);
  }
  return;
}
