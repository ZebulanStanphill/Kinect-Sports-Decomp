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

extern unsigned int DAT_8326b430;
extern unsigned int DAT_8326b434;
extern unsigned int DAT_832968d0;
extern unsigned int DAT_83296c20;
extern unsigned int DAT_83296c80;
extern void fn_826310E0();
extern void fn_826311B8();
extern void fn_82631578();
extern void fn_82631920();
extern void fn_82631C78();
extern void fn_82637B30();
extern void fn_82637C50();
extern void fn_82637CE0();
extern void fn_82638698();
extern void fn_82639F28();
extern int fn_8263CBB0();
extern unsigned int lbl_8320A898;
extern float lbl_83296890;
extern float lbl_83296BE0;

/* WARNING: Inlined function: __savegprlr_21 */
/* WARNING: Inlined function: __savefpr_14 */
/* WARNING: Inlined function: __restfpr_14 */

void fn_825C75A0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int *piVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  int iVar30;
  void *pvVar31;
  uint uVar32;
  float *pfVar33;
  float *pfVar36;
  longlong lVar34;
  longlong lVar35;
  uint uStack_230;
  uint uStack_22c;
  uint uStack_228;
  uint uStack_224;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float fStack_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  undefined4 uStack_1d0;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  undefined4 uStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  
  piVar25 = *(int **)(param_1 + 0x934);
  if (((piVar25 != (int *)0x0) && (*piVar25 != 0)) &&
     (*(int *)((param_2 + 0xfd) * 4 + *(int *)(param_1 + 0x1a8)) == 0)) {
    fn_82631C78(lbl_8320A898,0,0x10,0x70);
    pfVar33 = (float *)&lbl_83296890;
    pfVar36 = (float *)(&lbl_83296BE0 + param_2 * 0x2c);
    if ((&DAT_83296c80)[param_2 * 0x2c] == 0) {
      pfVar36 = (float *)&DAT_832968d0;
    }
    else {
      pfVar33 = (float *)(&DAT_83296c20 + param_2 * 0x16);
    }
    fVar1 = pfVar33[1];
    fVar2 = pfVar33[5];
    fVar3 = pfVar36[4];
    fVar4 = pfVar33[9];
    fVar5 = pfVar33[0xd];
    fVar6 = *pfVar36;
    fVar7 = *pfVar33;
    fVar8 = pfVar33[4];
    fVar9 = pfVar33[8];
    fVar10 = pfVar33[0xc];
    fVar11 = pfVar36[0xc];
    fVar12 = pfVar33[7];
    fVar13 = pfVar36[5];
    fVar14 = pfVar36[8];
    fVar15 = pfVar36[0xd];
    fStack_1bc = pfVar33[6];
    fStack_1b4 = pfVar33[0xe];
    fStack_1c0 = pfVar33[2];
    fStack_1b8 = pfVar33[10];
    fVar16 = pfVar36[1];
    fVar17 = pfVar36[6];
    fVar18 = pfVar36[0xe];
    uStack_1d0 = *(undefined4 *)(param_1 + 0x828);
    fVar19 = pfVar36[0xf];
    fVar20 = pfVar33[0xf];
    fVar21 = pfVar33[3];
    fVar22 = pfVar33[0xb];
    fStack_20c = fVar12 * fVar11 + fStack_1bc * fVar14 + fVar8 * fVar6 + fVar2 * fVar3;
    fStack_210 = fVar21 * fVar11 + fStack_1c0 * fVar14 + fVar7 * fVar6 + fVar1 * fVar3;
    fVar23 = pfVar36[2];
    fStack_204 = fVar20 * fVar11 + fStack_1b4 * fVar14 + fVar10 * fVar6 + fVar5 * fVar3;
    fVar24 = pfVar36[9];
    fStack_208 = fVar22 * fVar11 + fStack_1b8 * fVar14 + fVar9 * fVar6 + fVar4 * fVar3;
    fVar3 = pfVar36[0xb];
    fVar6 = pfVar36[10];
    fVar11 = pfVar36[7];
    fVar14 = pfVar36[3];
    fStack_200 = fVar15 * fVar21 + fVar24 * fStack_1c0 + fVar16 * fVar7 + fVar13 * fVar1;
    fStack_1fc = fVar15 * fVar12 + fVar24 * fStack_1bc + fVar16 * fVar8 + fVar13 * fVar2;
    fStack_1f8 = fVar15 * fVar22 + fVar24 * fStack_1b8 + fVar16 * fVar9 + fVar13 * fVar4;
    fStack_1f4 = fVar15 * fVar20 + fVar24 * fStack_1b4 + fVar16 * fVar10 + fVar13 * fVar5;
    fStack_1f0 = fVar18 * fVar21 + fVar6 * fStack_1c0 + fVar23 * fVar7 + fVar17 * fVar1;
    fStack_1ec = fVar18 * fVar12 + fVar6 * fStack_1bc + fVar23 * fVar8 + fVar17 * fVar2;
    fStack_1e8 = fVar18 * fVar22 + fVar6 * fStack_1b8 + fVar23 * fVar9 + fVar17 * fVar4;
    fStack_1e4 = fVar18 * fVar20 + fVar6 * fStack_1b4 + fVar23 * fVar10 + fVar17 * fVar5;
    fStack_1e0 = fVar19 * fVar21 + fVar3 * fStack_1c0 + fVar14 * fVar7 + fVar11 * fVar1;
    fStack_1dc = fVar19 * fVar12 + fVar3 * fStack_1bc + fVar14 * fVar8 + fVar11 * fVar2;
    fStack_1d8 = fVar19 * fVar22 + fVar3 * fStack_1b8 + fVar14 * fVar9 + fVar11 * fVar4;
    fStack_1d4 = fVar19 * fVar20 + fVar3 * fStack_1b4 + fVar14 * fVar10 + fVar11 * fVar5;
    uStack_1a0 = 0x3f19999a;
    uStack_19c = 0x3f19999a;
    uStack_198 = 0x3f19999a;
    uStack_170 = 0xc1400000;
    fStack_140 = -(fStack_1b4 * fStack_1c0 + fVar10 * fVar7 + fVar5 * fVar1);
    fStack_13c = -(fStack_1b4 * fStack_1bc + fVar10 * fVar8 + fVar5 * fVar2);
    fStack_138 = -(fStack_1b4 * fStack_1b8 + fVar10 * fVar9 + fVar5 * fVar4);
    uStack_1b0 = 0;
    uStack_1ac = 0x3f800000;
    uStack_1a8 = 0;
    uStack_1a4 = 0;
    uStack_194 = 0x3f800000;
    uStack_190 = 0x40a00000;
    uStack_18c = 0x41200000;
    uStack_188 = 0xc0c00000;
    uStack_184 = 0x3f800000;
    uStack_180 = 0x3f000000;
    uStack_17c = 0x3f000000;
    uStack_178 = 0x3f000000;
    uStack_174 = 0x3f800000;
    uStack_16c = 0x41700000;
    uStack_168 = 0x40400000;
    uStack_164 = 0x3f800000;
    uStack_160 = 0x3f000000;
    uStack_15c = 0x3f000000;
    uStack_158 = 0x3f000000;
    uStack_154 = 0x3f800000;
    uStack_150 = 0x38d1b717;
    uStack_14c = 0x3727c5ac;
    uStack_148 = 0x38d1b717;
    uStack_144 = 0x3727c5ac;
    uStack_134 = uStack_1d0;
    fStack_130 = fStack_210;
    fStack_12c = fStack_20c;
    fStack_128 = fStack_208;
    fStack_124 = fStack_204;
    fStack_120 = fStack_200;
    fStack_11c = fStack_1fc;
    fStack_118 = fStack_1f8;
    fStack_114 = fStack_1f4;
    fStack_110 = fStack_1f0;
    fStack_10c = fStack_1ec;
    fStack_108 = fStack_1e8;
    fStack_104 = fStack_1e4;
    fStack_100 = fStack_1e0;
    fStack_fc = fStack_1dc;
    fStack_f8 = fStack_1d8;
    fStack_f4 = fStack_1d4;
    fn_826310E0(lbl_8320A898,0xc0,&fStack_210,6,0xc000);
    fn_826311B8(lbl_8320A898,0xc0,&uStack_1b0,0xc,0xe000);
    pvVar31 = lbl_8320A898;
    uVar26 = *(uint *)((int)lbl_8320A898 + 0x2934);
    uVar32 = *(uint *)((int)lbl_8320A898 + 0x2efc);
    uVar27 = *(uint *)((int)lbl_8320A898 + 0x2ef8);
    uVar28 = *(uint *)((int)lbl_8320A898 + 0x2948);
    uVar29 = *(uint *)((int)lbl_8320A898 + 0x2f04);
    *(uint *)((int)lbl_8320A898 + 0x2934) = *(uint *)((int)lbl_8320A898 + 0x2934) & 0xfffffffb;
    *(ulonglong *)((int)pvVar31 + 0x10) = *(ulonglong *)((int)pvVar31 + 0x10) | 0x800;
    pvVar31 = lbl_8320A898;
    *(undefined4 *)((int)lbl_8320A898 + 0x2f04) = 7;
    *(uint *)((int)pvVar31 + 0x28dc) =
         *(uint *)((int)pvVar31 + 0x28dc) & 0xfffffff0 |
         -(uint)(*(int *)((int)pvVar31 + 0x3148) != 0) & 7;
    *(ulonglong *)((int)pvVar31 + 0x10) = *(ulonglong *)((int)pvVar31 + 0x10) | 0x2000000000;
    fn_82637B30(lbl_8320A898,1);
    pvVar31 = lbl_8320A898;
    *(uint *)((int)lbl_8320A898 + 0x2948) = *(uint *)((int)lbl_8320A898 + 0x2948) & 0xfffffff8;
    *(ulonglong *)((int)pvVar31 + 0x10) = *(ulonglong *)((int)pvVar31 + 0x10) | 0x40;
    fn_82638698(lbl_8320A898,0x3827c5ac);
    pvVar31 = lbl_8320A898;
    *(uint *)((int)lbl_8320A898 + 0x4c8) = *(uint *)((int)lbl_8320A898 + 0x4c8) & 0xffffe3ff | 0x800
    ;
    *(ulonglong *)((int)pvVar31 + 0x18) = *(ulonglong *)((int)pvVar31 + 0x18) | 0x10000000;
    pvVar31 = lbl_8320A898;
    *(uint *)((int)lbl_8320A898 + 0x4c8) =
         *(uint *)((int)lbl_8320A898 + 0x4c8) & 0xffff1fff | 0x4000;
    *(ulonglong *)((int)pvVar31 + 0x18) = *(ulonglong *)((int)pvVar31 + 0x18) | 0x10000000;
    pvVar31 = lbl_8320A898;
    *(uint *)((int)lbl_8320A898 + 0x4e0) = *(uint *)((int)lbl_8320A898 + 0x4e0) & 0xffffe3ff | 0x800
    ;
    *(ulonglong *)((int)pvVar31 + 0x18) = *(ulonglong *)((int)pvVar31 + 0x18) | 0x8000000;
    pvVar31 = lbl_8320A898;
    *(uint *)((int)lbl_8320A898 + 0x4e0) =
         *(uint *)((int)lbl_8320A898 + 0x4e0) & 0xffff1fff | 0x4000;
    *(ulonglong *)((int)pvVar31 + 0x18) = *(ulonglong *)((int)pvVar31 + 0x18) | 0x8000000;
    pvVar31 = lbl_8320A898;
    *(uint *)((int)lbl_8320A898 + 0x4f8) = *(uint *)((int)lbl_8320A898 + 0x4f8) & 0xffffe3ff | 0x800
    ;
    *(ulonglong *)((int)pvVar31 + 0x18) = *(ulonglong *)((int)pvVar31 + 0x18) | 0x4000000;
    pvVar31 = lbl_8320A898;
    *(uint *)((int)lbl_8320A898 + 0x4f8) =
         *(uint *)((int)lbl_8320A898 + 0x4f8) & 0xffff1fff | 0x4000;
    *(ulonglong *)((int)pvVar31 + 0x18) = *(ulonglong *)((int)pvVar31 + 0x18) | 0x4000000;
    fn_8263CBB0(lbl_8320A898,3,0xffffffff8326af58,0x10000000);
    fn_8263CBB0(lbl_8320A898,4,0xffffffff8326afc0,0x8000000);
    fn_8263CBB0(lbl_8320A898,5,0xffffffff832746a0,0x4000000);
    pvVar31 = lbl_8320A898;
    *(undefined4 *)((int)lbl_8320A898 + 0x2ed8) = 0;
    *(ulonglong *)((int)pvVar31 + 0x10) = *(ulonglong *)((int)pvVar31 + 0x10) | 0x80000;
    fn_82639F28(lbl_8320A898,&uStack_230);
    pvVar31 = lbl_8320A898;
    lVar34 = (longlong)DAT_8326b434;
    lVar35 = (longlong)DAT_8326b430;
    *(float *)((int)lbl_8320A898 + 0x2460) = (float)((double)uStack_228 / (double)lVar35);
    *(float *)((int)pvVar31 + 0x2464) = (float)((double)uStack_224 / (double)lVar34);
    pvVar31 = lbl_8320A898;
    *(float *)((int)lbl_8320A898 + 0x2468) = (float)((double)uStack_230 / (double)lVar35);
    *(float *)((int)pvVar31 + 0x246c) = (float)((double)uStack_22c / (double)lVar34);
    *(ulonglong *)((int)pvVar31 + 8) = *(ulonglong *)((int)pvVar31 + 8) | 0x1000;
    pvVar31 = lbl_8320A898;
    iVar30 = *piVar25;
    *(undefined4 *)((int)lbl_8320A898 + 0x2f14) = 1;
    *(uint *)((int)pvVar31 + 0x2934) =
         (-(uint)(*(int *)((int)pvVar31 + 0x3158) != 0) & 1) << 1 |
         *(uint *)((int)pvVar31 + 0x2934) & 0xfffffffd;
    *(ulonglong *)((int)pvVar31 + 0x10) = *(ulonglong *)((int)pvVar31 + 0x10) | 0x20800;
    for (; iVar30 != 0; iVar30 = *(int *)(iVar30 + 0x4c)) {
      if (*(char *)(iVar30 + 0x48) == '\0') {
        fn_82631920(lbl_8320A898,*(void **)(iVar30 + 8));
                    /* WARNING: Subroutine does not return */
        fn_82631578(lbl_8320A898,*(undefined4 *)(iVar30 + 0xc));
      }
    }
    fn_8263CBB0(lbl_8320A898,2,0,0x20000000);
    fn_82637CE0(lbl_8320A898,uVar27 >> 8 & 0x1f);
    fn_82637C50(lbl_8320A898,uVar27 & 0x1f);
    fn_82637B30(lbl_8320A898,uVar32 >> 0x1f);
    pvVar31 = lbl_8320A898;
    uVar32 = 0;
    *(uint *)((int)lbl_8320A898 + 0x2f04) = uVar29;
    *(uint *)((int)pvVar31 + 0x28dc) =
         *(uint *)((int)pvVar31 + 0x28dc) & 0xfffffff0 |
         -(uint)(*(int *)((int)pvVar31 + 0x3148) != 0) & uVar29 & 0xf;
    *(ulonglong *)((int)pvVar31 + 0x10) = *(ulonglong *)((int)pvVar31 + 0x10) | 0x2000000000;
    pvVar31 = lbl_8320A898;
    *(uint *)((int)lbl_8320A898 + 0x2934) =
         (uVar26 >> 2 & 1) << 2 | *(uint *)((int)lbl_8320A898 + 0x2934) & 0xfffffffb;
    *(ulonglong *)((int)pvVar31 + 0x10) = *(ulonglong *)((int)pvVar31 + 0x10) | 0x800;
    pvVar31 = lbl_8320A898;
    *(uint *)((int)lbl_8320A898 + 0x2948) =
         uVar28 & 7 | *(uint *)((int)lbl_8320A898 + 0x2948) & 0xfffffff8;
    *(ulonglong *)((int)pvVar31 + 0x10) = *(ulonglong *)((int)pvVar31 + 0x10) | 0x40;
    fn_82638698(lbl_8320A898,0);
    fn_82631C78(lbl_8320A898,uVar32,0x20,0x60);
    fn_8263CBB0(lbl_8320A898,3,0,0x10000000);
    fn_8263CBB0(lbl_8320A898,4,0,0x8000000);
    fn_8263CBB0(lbl_8320A898,5,0,0x4000000);
  }
  return;
}
