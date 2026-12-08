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

extern int LZCOUNT();
extern void fn_82C4E470();
extern int fn_82C4E5E8();
extern int fn_82C91550();
extern int fn_82C93060();
extern void fn_82C952C0();
extern void fn_82C95388();
extern int fn_82C98378();
extern void fn_82CA1EF8();
extern int fn_82CA5860();
extern int fn_82CAD120();
extern int fn_82CB9530();
extern int fn_82CB9820();
extern int fn_82CBBA18();
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_82C91F40(void *param_1)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  longlong *plVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar12;
  ulonglong uVar11;
  undefined4 uVar14;
  int iVar15;
  ulonglong uVar13;
  int iVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  short sVar20;
  short sVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  longlong lVar24;
  short *psStack_240;
  int iStack_23c;
  uint *puStack_238;
  uint uStack_234;
  int iStack_230;
  undefined1 auStack_22c [4];
  undefined2 *puStack_228;
  short *apsStack_224 [2];
  int iStack_21c;
  int iStack_218;
  int iStack_214;
  uint *puStack_210;
  int iStack_20c;
  int iStack_208;
  uint uStack_204;
  int iStack_200;
  int iStack_1fc;
  uint uStack_1f8;
  uint auStack_1f4 [2];
  undefined1 auStack_1ec [4];
  undefined1 auStack_1e8 [8];
  uint *puStack_1e0;
  int iStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  uint *puStack_1cc;
  int iStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  uint *puStack_1b8;
  int iStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  int *piStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  int *piStack_190;
  int iStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  int *piStack_17c;
  int iStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  int *piStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int *piStack_154;
  int iStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  int *piStack_140;
  int iStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  uint **ppuStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  uint **ppuStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  short **ppsStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  int iStack_f4;
  short **ppsStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined2 **ppuStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a8;
  
  uStack_1d4 = *(undefined4 *)((int)param_1 + 0xe4);
  iStack_13c = *(int *)((int)param_1 + 0xe0);
  puStack_1e0 = auStack_1f4;
  iStack_1dc = *(int *)((int)param_1 + 0xdc) + *(int *)((int)param_1 + 0xec0);
  uStack_1c0 = *(undefined4 *)((int)param_1 + 0xe8);
  puStack_1cc = &uStack_204;
  iStack_1c8 = iStack_13c + *(int *)((int)param_1 + 0xec4);
  uStack_1d8 = 0;
  puStack_1b8 = &uStack_1f8;
  uStack_1d0 = 0;
  piStack_1a4 = &iStack_200;
  iStack_1b4 = iStack_13c + *(int *)((int)param_1 + 0xec8);
  uStack_1c4 = 0;
  piStack_190 = &iStack_20c;
  uStack_1a0 = *(undefined4 *)((int)param_1 + 0xef4);
  uStack_1bc = 0;
  piStack_17c = &iStack_208;
  uStack_1b0 = 0;
  piStack_168 = &iStack_21c;
  piStack_154 = &iStack_218;
  uStack_1a8 = 0;
  iStack_18c = *(int *)((int)param_1 + 0xeec) + iStack_13c;
  uStack_19c = 0;
  uStack_194 = 0;
  iStack_178 = *(int *)((int)param_1 + 0xef0) + iStack_13c;
  uStack_188 = 0;
  uStack_164 = *(undefined4 *)((int)param_1 + 0xee4);
  uStack_180 = 0;
  uStack_174 = 0;
  uStack_16c = 0;
  iStack_150 = iStack_13c + *(int *)((int)param_1 + 0xed0);
  uStack_160 = 0;
  uStack_158 = 0;
  iStack_13c = iStack_13c + *(int *)((int)param_1 + 0xed4);
  piStack_140 = &iStack_214;
  uStack_14c = 0;
  uStack_144 = 0;
  uStack_128 = *(undefined4 *)((int)param_1 + 0x110);
  ppuStack_12c = &puStack_238;
  ppuStack_118 = &puStack_210;
  uStack_138 = 0;
  uStack_114 = *(undefined4 *)((int)param_1 + 0x118);
  ppsStack_104 = &psStack_240;
  uStack_130 = 0;
  ppsStack_f0 = apsStack_224;
  iStack_f4 = *(int *)((int)param_1 + 0x88) << 1;
  uStack_124 = 0x18;
  ppuStack_dc = &puStack_228;
  uStack_120 = 0;
  uStack_100 = *(undefined4 *)((int)param_1 + 0x3a18);
  piStack_c8 = &iStack_1fc;
  uStack_ec = *(undefined4 *)((int)param_1 + 0xc0c);
  uStack_11c = 0;
  iVar16 = 0;
  uStack_d8 = *(undefined4 *)((int)param_1 + 0x768);
  iVar17 = 1;
  uStack_c4 = *(undefined4 *)((int)param_1 + 0x76c);
  uStack_110 = 0x18;
  uStack_10c = 0;
  uStack_108 = 0;
  uStack_fc = 4;
  uStack_f8 = 0;
  uStack_e8 = 8;
  uStack_e4 = 0;
  uStack_e0 = 0;
  iStack_200 = 0;
  iStack_20c = 0;
  iStack_208 = 0;
  iStack_21c = 0;
  iStack_218 = 0;
  iStack_214 = 0;
  uStack_d4 = 0xc0;
  uStack_d0 = 0;
  uStack_c0 = 0x90;
  uStack_bc = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  iVar10 = *(int *)((int)param_1 + 0xfb0);
  *(undefined4 *)((int)param_1 + 0xb64) =
       *(undefined4 *)((*(int *)((int)param_1 + 0xb94) + 0x2df) * 4 + (int)param_1);
  *(undefined4 *)((int)param_1 + 0xb70) =
       *(undefined4 *)((*(int *)((int)param_1 + 0xb94) + 0x2e2) * 4 + (int)param_1);
  *(undefined4 *)((int)param_1 + 0x830) =
       *(undefined4 *)((*(int *)((int)param_1 + 0x82c) + 0x107) * 8 + (int)param_1);
  *(undefined4 *)((int)param_1 + 0x834) =
       *(undefined4 *)((int)param_1 + *(int *)((int)param_1 + 0x82c) * 8 + 0x83c);
  if (iVar10 == 3) {
    *(undefined4 *)((int)param_1 + 0x1cc) = 0;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x1cc) = 1;
  }
  if ((*(int *)((int)param_1 + 0x39f8) * *(int *)((int)param_1 + 0xd64) & 0xffffff80U) == 0) {
    *(undefined4 *)((int)param_1 + 0x39fc) = 4;
    *(undefined4 *)((int)param_1 + 0x3a00) = 3;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x3a00) = 4;
    *(undefined4 *)((int)param_1 + 0x39fc) = 3;
  }
  if ((iVar10 == 2) || (uVar14 = 0, iVar10 == 3)) {
    uVar14 = 1;
  }
  *(undefined4 *)(*(int *)((int)param_1 + 0x7b8) + 0x4c) = uVar14;
  uStack_1ac = uStack_1c0;
  uStack_198 = uStack_1d4;
  uStack_184 = uStack_1c0;
  uStack_170 = uStack_1c0;
  uStack_15c = uStack_1d4;
  uStack_148 = uStack_1c0;
  uStack_134 = uStack_1c0;
  iStack_cc = iStack_f4;
  iStack_b8 = iStack_f4;
  fn_82CAD120(*(undefined4 *)((int)param_1 + 0x7b8),*(undefined4 *)((int)param_1 + 0xf8),1);
  if (*(int *)((int)param_1 + 0xf8) < 5) {
    iVar15 = (int)param_1 + 0x9a4;
    iVar12 = (int)param_1 + 0x9b4;
    iVar10 = (int)param_1 + 0x9dc;
  }
  else if (*(int *)((int)param_1 + 0xf8) < 0xd) {
    iVar15 = (int)param_1 + 0x998;
    iVar12 = (int)param_1 + 0x9c0;
    iVar10 = (int)param_1 + 0x9e8;
  }
  else {
    iVar15 = (int)param_1 + 0x98c;
    iVar12 = (int)param_1 + 0x9cc;
    iVar10 = (int)param_1 + 0x9f4;
  }
  *(int *)((int)param_1 + 0xa00) = iVar10;
  *(int *)((int)param_1 + 0x9d8) = iVar12;
  *(int *)((int)param_1 + 0x9b0) = iVar15;
  auStack_1f4[0] = *(int *)((int)param_1 + 0xdc) + *(int *)((int)param_1 + 0xec0);
  iVar10 = *(int *)((int)param_1 + 0xe0);
  uStack_204 = iVar10 + *(int *)((int)param_1 + 0xec4);
  uStack_1f8 = iVar10 + *(int *)((int)param_1 + 0xec8);
  iStack_20c = *(int *)((int)param_1 + 0xeec) + iVar10;
  iStack_208 = *(int *)((int)param_1 + 0xef0) + iVar10;
  iStack_200 = *(int *)((int)param_1 + 0xef4);
  iStack_218 = iVar10 + *(int *)((int)param_1 + 0xed0);
  iStack_21c = *(int *)((int)param_1 + 0xee4);
  iStack_214 = iVar10 + *(int *)((int)param_1 + 0xed4);
  if (((*(int *)((int)param_1 + 0x3e5c) != 0) && (*(int *)((int)param_1 + 0x3e60) != 0)) &&
     (*(int *)((int)param_1 + 0x3e64) == 1)) {
    piVar3 = *(int **)((int)param_1 + 0x3e68);
    iStack_21c = *(int *)((int)param_1 + 0xdc) + *piVar3;
    iStack_218 = piVar3[1] + iVar10;
    iStack_214 = piVar3[2] + iVar10;
  }
  uVar4 = *(uint *)((int)param_1 + 0xfb0);
  puStack_238 = *(uint **)((int)param_1 + 0x110);
  puStack_210 = *(uint **)((int)param_1 + 0x118);
  psStack_240 = *(short **)((int)param_1 + 0x3a18);
  apsStack_224[0] = *(short **)((int)param_1 + 0xc0c);
  puStack_228 = *(undefined2 **)((int)param_1 + 0x768);
  iStack_1fc = *(int *)((int)param_1 + 0x76c);
  *(undefined4 *)((int)param_1 + 0x158) = *(undefined4 *)((int)param_1 + 0x88);
  *(uint *)((int)param_1 + 0x1cc) =
       (int)((ulonglong)uVar4 - 3) - ((uVar4 - 4) + (uint)((ulonglong)uVar4 - 3 == 0));
  if ((uVar4 == 2) || (uVar14 = 0, uVar4 == 3)) {
    uVar14 = 1;
  }
  *(undefined4 *)(*(int *)((int)param_1 + 0x7b8) + 0x4c) = uVar14;
  fn_82CAD120(*(undefined4 *)((int)param_1 + 0x7b8),*(undefined4 *)((int)param_1 + 0xf8),1);
  memset(*(undefined4 *)((int)param_1 + 0x1d0),0,
         ((ulonglong)*(uint *)((int)param_1 + 0x90) +
          ((ulonglong)*(uint *)((int)param_1 + 0x90) & 0x7fffffff) * 2 & 0x3ffffff) << 6);
  iStack_230 = 0;
  uStack_234 = 0;
  iStack_23c = 0;
  if (0 < *(int *)((int)param_1 + 0x8c)) {
    do {
      uVar19 = (ulonglong)auStack_1f4[0];
      uVar18 = (ulonglong)uStack_204;
      uVar22 = (ulonglong)uStack_1f8;
      *(int *)((int)param_1 + 0x158) = -*(int *)((int)param_1 + 0x158);
      if ((uStack_234 & 1) == 0) {
        puStack_228 = *(undefined2 **)((int)param_1 + 0x768);
        iStack_1fc = *(int *)((int)param_1 + 0x76c);
        psStack_240 = *(short **)((int)param_1 + 0x3a18);
      }
      if ((*(int *)((int)param_1 + 0x55b4) == 0) ||
         (*(int *)(*(int *)((int)param_1 + 0x55d0) + uStack_234 * 4) == 0)) {
LAB_82c925fc:
        uVar11 = 0;
        *(undefined4 *)((int)param_1 + 3000) = 0x80;
        lVar24 = 0;
        *(undefined4 *)((int)param_1 + 0xbb4) = 0x80;
        *(undefined4 *)((int)param_1 + 0xbb0) = 0x80;
        if (0 < *(int *)((int)param_1 + 0x88)) {
          do {
            psStack_240[1] = 0;
            sVar21 = 0;
            sVar20 = 0;
            *psStack_240 = 0;
            if (((*(int *)((int)param_1 + 0xd58) == 1) || ((*puStack_210 & 0x20000) == 0)) ||
               (*apsStack_224[0] == 0x4000)) {
              apsStack_224[0][1] = 0;
              *apsStack_224[0] = 0;
            }
            *puStack_238 = *puStack_238 & 0xbfffffff;
            puVar6 = *(undefined4 **)((int)param_1 + 0x164);
            *puVar6 = 0;
            puVar6[1] = 0;
            iVar10 = fn_82C91550(param_1,puStack_238,lVar24,uStack_234);
            if ((*(int *)((int)param_1 + 0xfb0) == 2) || (*(int *)((int)param_1 + 0xfb0) == 3)) {
              **(ushort **)((int)param_1 + 0x164) =
                   (ushort)(*(int *)*(ushort **)((int)param_1 + 0x164) >> 0xf) & 0xfffe;
              uVar4 = **(uint **)((int)param_1 + 0x164);
              **(uint **)((int)param_1 + 0x164) = (uVar4 & 0x7ff0) << 1 | uVar4 & 0xffff000f;
              *(ushort *)(*(int *)((int)param_1 + 0x164) + 4) =
                   (ushort)(*(int *)(*(int *)((int)param_1 + 0x164) + 4) >> 0xf) & 0xfffe;
              uVar4 = *(uint *)(*(int *)((int)param_1 + 0x164) + 4);
              *(uint *)(*(int *)((int)param_1 + 0x164) + 4) =
                   (uVar4 & 0x7ff0) << 1 | uVar4 & 0xffff000f;
            }
            if (iVar10 != 0) {
              uVar9 = 0xffffffffffffffff;
LAB_82c92ea4:
              iVar12 = fn_82C93060(param_1,iVar10,uVar9,lVar24,&uStack_234,&iStack_230,&iStack_23c,
                                   &puStack_1e0);
              if (iVar12 != 0) {
                return iVar10;
              }
              if ((iVar16 == 0) || (iVar16 == 1)) {
                iVar16 = iVar10;
              }
              break;
            }
            *puStack_238 = *puStack_238 & 0xfffff8ff;
            if ((**(uint **)((int)param_1 + 0x164) & 4) == 0) {
              if ((*puStack_238 & 0x40000000) == 0x40000000) {
                *(undefined1 *)(puStack_238 + 2) = 0;
                *(undefined1 *)((int)puStack_238 + 9) = 0;
                *(undefined1 *)((int)puStack_238 + 10) = 0;
                *(undefined1 *)((int)puStack_238 + 0xb) = 0;
                *(undefined1 *)(puStack_238 + 3) = 0;
                *(undefined1 *)((int)puStack_238 + 0xd) = 0;
              }
              uVar4 = *puStack_238 >> 5 & 7;
              if (uVar4 != 1) {
                uVar4 = (uint)LZCOUNT(uVar4 - 2) >> 5;
                if (uVar4 == 1) {
                  *puStack_238 = *puStack_238 & 0xffffff1f | 0x60;
                }
                if ((*puStack_238 & 0xe0) == 0x80) {
                  uVar14 = *(undefined4 *)((int)param_1 + 0x6f0);
                  uVar7 = *(undefined4 *)((int)param_1 + 0x6f4);
                }
                else {
                  uVar14 = *(undefined4 *)((int)param_1 + 0x6f8);
                  uVar7 = *(undefined4 *)((int)param_1 + 0x6fc);
                }
                if (*(int *)((int)param_1 + 0x3cb0) < 7) {
                  fn_82CB9530(param_1,lVar24,uStack_234,2,*(undefined4 *)((int)param_1 + 0x88),
                              *(undefined4 *)((int)param_1 + 0x8c),uVar14,uVar7);
                }
                else {
                  fn_82CB9820(param_1,lVar24,uStack_234,*(undefined4 *)((int)param_1 + 0x88),
                              *(undefined4 *)((int)param_1 + 0x8c),uVar14,uVar7,auStack_22c);
                }
                if ((*puStack_238 & 0x80000000) == 0) {
                  sVar1 = (short)*(undefined4 *)((int)param_1 + 0x1a4);
                  *psStack_240 = (**(short **)((int)param_1 + 0x164) + sVar1 + (*((unsigned short *)(&(auStack_22c)) + 1)) &
                                 (ushort)*(undefined4 *)((int)param_1 + 0x1ac)) - sVar1;
                  sVar1 = (short)*(undefined4 *)((int)param_1 + 0x1a8);
                  psStack_240[1] =
                       (((short)**(undefined4 **)((int)param_1 + 0x164) >> 4) + sVar1 +
                        (short)apsStack_224[1] & (ushort)*(undefined4 *)((int)param_1 + 0x1b0)) -
                       sVar1;
                }
                else {
                  *psStack_240 = (*((unsigned short *)(&(auStack_22c)) + 1));
                  psStack_240[1] = (short)apsStack_224[1];
                }
                if (uVar4 == 1) {
                  sVar1 = *psStack_240;
                  sVar2 = psStack_240[1];
                  *puStack_238 = *puStack_238 & 0xffffff1f | 0x80;
                  psStack_240[1] = 0;
                  *psStack_240 = 0;
                  if (*(int *)((int)param_1 + 0x3cb0) < 7) {
                    fn_82CB9530(param_1,lVar24,uStack_234,2,*(undefined4 *)((int)param_1 + 0x88),
                                *(undefined4 *)((int)param_1 + 0x8c),
                                *(undefined4 *)((int)param_1 + 0x6f0),
                                *(undefined4 *)((int)param_1 + 0x6f4));
                  }
                  else {
                    fn_82CB9820();
                  }
                  if (((*puStack_238 & 0x80000000) == 0) &&
                     ((**(uint **)((int)param_1 + 0x164) & 8) != 0)) {
                    sVar21 = (short)*(undefined4 *)((int)param_1 + 0x1a4);
                    *psStack_240 = (*(short *)(*(uint **)((int)param_1 + 0x164) + 1) + sVar21 +
                                    (*((unsigned short *)(&(auStack_22c)) + 1)) &
                                   (ushort)*(undefined4 *)((int)param_1 + 0x1ac)) - sVar21;
                    sVar21 = (short)*(undefined4 *)((int)param_1 + 0x1a8);
                    psStack_240[1] =
                         (((short)*(undefined4 *)(*(int *)((int)param_1 + 0x164) + 4) >> 4) + sVar21
                          + (short)apsStack_224[1] & (ushort)*(undefined4 *)((int)param_1 + 0x1b0))
                         - sVar21;
                  }
                  else {
                    *psStack_240 = (*((unsigned short *)(&(auStack_22c)) + 1));
                    psStack_240[1] = (short)apsStack_224[1];
                  }
                  sVar21 = *psStack_240;
                  sVar20 = psStack_240[1];
                  *psStack_240 = sVar1;
                  psStack_240[1] = sVar2;
                  *puStack_238 = *puStack_238 & 0xffffff1f | 0x40;
                }
              }
              fn_82CBBA18(param_1,*apsStack_224[0],apsStack_224[0][1],
                          *(int *)((int)param_1 + 0xfb0) == 3,lVar24,uStack_234,auStack_1ec,
                          auStack_1e8);
              uVar4 = *puStack_238 >> 5 & 7;
              pcVar8 = *(code **)((int)param_1 + 0xc1c);
              if (uVar4 == 1) {
                iVar10 = (*pcVar8)(param_1,lVar24,uStack_234,puStack_238,uVar19,uVar18,uVar22,uVar11
                                  );
                *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6f0)) = (*((unsigned short *)(&(auStack_1ec)) + 1));
                *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6f4)) =
                     (short)(*((unsigned int *)(&(auStack_1e8)) + 0));
                *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6f8)) = (short)auStack_1f4[1];
                *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6fc)) =
                     (short)(*((unsigned int *)(&(auStack_1e8)) + 1));
              }
              else if (uVar4 == 2) {
                iVar10 = (*pcVar8)(param_1,lVar24,uStack_234,puStack_238,uVar19,uVar18,uVar22,uVar11
                                  );
                *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6f0)) = sVar21;
                *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6f4)) = sVar20;
                *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6f8)) = *psStack_240;
                *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6fc)) = psStack_240[1];
              }
              else {
                iVar10 = (*pcVar8)(param_1,lVar24,uStack_234,puStack_238,uVar19,uVar18,uVar22,uVar11
                                  );
                if ((*puStack_238 & 0xe0) == 0x80) {
                  *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6f0)) = *psStack_240;
                  *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6f4)) = psStack_240[1];
                  *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6f8)) =
                       (short)auStack_1f4[1];
                  *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6fc)) =
                       (short)(*((unsigned int *)(&(auStack_1e8)) + 1));
                }
                else {
                  *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6f0)) = (*((unsigned short *)(&(auStack_1ec)) + 1));
                  *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6f4)) =
                       (short)(*((unsigned int *)(&(auStack_1e8)) + 0));
                  *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6f8)) = *psStack_240;
                  *(short *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6fc)) = psStack_240[1];
                }
              }
              if (iVar10 != 0) {
                uVar9 = 0xfffffffffffffffe;
                goto LAB_82c92ea4;
              }
            }
            else {
              *(undefined2 *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6fc)) = 0x4000;
              *(undefined2 *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6f8)) = 0x4000;
              *(undefined2 *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6f4)) = 0x4000;
              *(undefined2 *)(iStack_23c * 2 + *(int *)((int)param_1 + 0x6f0)) = 0x4000;
              iVar10 = fn_82C98378(param_1,puStack_238,uVar19,uVar18,uVar22,lVar24,uStack_234,
                                   (uVar11 & 0x7fffffff) << 1);
              if (iVar10 != 0) {
                uVar9 = 0xfffffffffffffffd;
                goto LAB_82c92ea4;
              }
            }
            if ((*puStack_238 & 0x20000) == 0x20000) {
              puStack_228[0x50] = 0;
              puStack_228[0x40] = 0;
              *puStack_228 = 0;
            }
            puStack_238 = puStack_238 + 6;
            lVar24 = lVar24 + 1;
            apsStack_224[0] = apsStack_224[0] + 4;
            puStack_210 = puStack_210 + 6;
            puStack_228 = puStack_228 + 0x60;
            iStack_1fc = iStack_1fc + 0x90;
            iStack_23c = iStack_23c + 1;
            psStack_240 = psStack_240 + 2;
            uVar19 = uVar19 + 0x10;
            uVar18 = uVar18 + 8;
            uVar22 = uVar22 + 8;
            uVar11 = uVar11 + 0x10;
          } while ((int)lVar24 < *(int *)((int)param_1 + 0x88));
        }
        iVar10 = *(int *)((int)param_1 + 0xe8);
        iVar12 = *(int *)((int)param_1 + 0xe4);
        uStack_204 = iVar10 + uStack_204;
        uStack_1f8 = iVar10 + uStack_1f8;
        iStack_21c = iVar12 + iStack_21c;
        auStack_1f4[0] = iVar12 + auStack_1f4[0];
        iStack_200 = iVar12 + iStack_200;
        iStack_218 = iVar10 + iStack_218;
        iStack_214 = iVar10 + iStack_214;
        iStack_20c = iVar10 + iStack_20c;
        iStack_208 = iVar10 + iStack_208;
      }
      else {
        plVar5 = *(longlong **)((int)param_1 + 0x54);
        *(int *)((int)param_1 + 0x55d8) = *(int *)((int)param_1 + 0x55d8) + 1;
        if (*(int *)((int)plVar5 + 0x1c) != 0) {
          uVar11 = (ulonglong)*(uint *)(plVar5 + 1);
          uVar23 = 1;
          uVar13 = uVar11 + 0x10;
          if ((uVar13 & 0xffffffff) == 0) {
            do {
              if ((uVar13 & 0xffffffff) == 0) break;
              uVar23 = uVar23 - uVar13;
              *plVar5 = *plVar5 << (uVar13 & 0x7f);
              *(int *)(plVar5 + 1) = (int)(uVar11 - uVar13);
              if ((longlong)(uVar11 - uVar13) < 0) {
                fn_82C4E5E8(plVar5);
              }
              uVar11 = (ulonglong)*(uint *)(plVar5 + 1);
              uVar13 = uVar11 + 0x10;
            } while ((uVar13 & 0xffffffff) < (uVar23 & 0xffffffff));
          }
          *plVar5 = *plVar5 << (uVar23 & 0x7f);
          *(int *)(plVar5 + 1) = (int)(uVar11 - uVar23);
          if ((longlong)(uVar11 - uVar23) < 0) {
            fn_82C4E5E8(plVar5);
          }
        }
        fn_82C4E470(plVar5,*(uint *)(plVar5 + 1) & 7);
        iVar10 = fn_82CA5860(param_1,uStack_234);
        *(undefined4 *)((int)param_1 + 0x79c) = 1;
        if (iVar10 == 0) {
          if (((*(int *)((int)param_1 + 0x50c8) == 0) && (*(int *)((int)param_1 + 0x50cc) == 0)) &&
             (*(int *)((int)param_1 + 0x120) == 2)) {
            iVar17 = 1;
            goto LAB_82c925fc;
          }
          *(undefined4 *)((int)param_1 + 0x50c8) = 0;
          *(undefined4 *)((int)param_1 + 0x50cc) = 0;
          *(undefined4 *)((int)param_1 + 0x120) = 2;
          iVar10 = fn_82C93060(param_1,1,iVar17,0,&uStack_234,&iStack_230,&iStack_23c,&puStack_1e0);
          if (iVar10 != 0) {
            return 1;
          }
          if (iVar16 == 0) {
            iVar16 = 1;
          }
          if (iVar17 == 0) break;
          iVar17 = 0;
          *(int *)((int)param_1 + 0x55d8) = *(int *)((int)param_1 + 0x55d8) + -1;
        }
        else {
          *(undefined4 *)((int)param_1 + 0x50c8) = 0;
          *(undefined4 *)((int)param_1 + 0x50cc) = 0;
          *(undefined4 *)((int)param_1 + 0x120) = 2;
          iVar12 = fn_82C93060(param_1,iVar10,iVar17,0,&uStack_234,&iStack_230,&iStack_23c,
                               &puStack_1e0);
          if (iVar12 != 0) {
            return iVar10;
          }
          if ((iVar16 == 0) || (iVar16 == 1)) {
            iVar16 = iVar10;
          }
          if (iVar17 == 0) break;
          iVar17 = 0;
          *(int *)((int)param_1 + 0x55d8) = *(int *)((int)param_1 + 0x55d8) + -1;
        }
      }
      uStack_234 = uStack_234 + 1;
      iStack_230 = iStack_230 + 0x10;
    } while ((int)uStack_234 < *(int *)((int)param_1 + 0x8c));
  }
  if (*(int *)((int)param_1 + 0xf6c) != 0) {
    if (*(int *)((int)param_1 + 0x3cb0) == 7) {
      fn_82C95388(param_1);
    }
    else {
      fn_82C952C0(param_1);
    }
    fn_82CA1EF8(param_1,(ulonglong)*(uint *)((int)param_1 + 0xdc) +
                        (ulonglong)*(uint *)((int)param_1 + 0xec0),
                (ulonglong)*(uint *)((int)param_1 + 0xe0) +
                (ulonglong)*(uint *)((int)param_1 + 0xec4),
                (ulonglong)*(uint *)((int)param_1 + 0xe0) +
                (ulonglong)*(uint *)((int)param_1 + 0xec8),*(undefined4 *)((int)param_1 + 0x3d78),
                *(undefined4 *)((int)param_1 + 0x3d88),*(undefined4 *)((int)param_1 + 0x3d98),
                *(undefined4 *)((int)param_1 + 0x3d80));
  }
  *(undefined4 *)((int)param_1 + 0x3d08) = 1;
  *(undefined4 *)((int)param_1 + 0x3d0c) = 0;
  *(undefined4 *)((int)param_1 + 0x3cf0) = 1;
  *(undefined4 *)((int)param_1 + 0x1cc) = 1;
  return iVar16;
}
