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

extern void fn_82A29A38();
extern unsigned int fn_82AAC770();
extern unsigned int fn_82AAC8C0();
extern unsigned int fn_82AACDF0();
extern unsigned int lbl_83160500;
extern unsigned int lbl_83160510;
extern unsigned int lbl_83160520;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82AAEEB8(int *param_1,int param_2,undefined8 param_3,void *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined *puVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint *puVar16;
  uint uVar17;
  uint *puVar18;
  uint auStack_a0 [2];
  
  if (param_2 != -0xfefc) {
    fn_82A29A38();
  }
  iVar1 = *param_1;
  puVar2 = (undefined4 *)*param_5;
  if ((*(uint *)(iVar1 + 4) & 0x80000000) == 0) {
    fn_82A29A38();
  }
  uVar3 = *(uint *)(iVar1 + 4);
  uVar9 = *(uint *)(iVar1 + 8);
  uVar5 = fn_82AAC8C0((uVar3 >> 0x14 & 0x700 | uVar3 & 0x1800) >> 8,uVar3 & 0x7ff,param_4,auStack_a0
                     );
  uVar17 = (auStack_a0[0] & 0x3f) << 0x10 | 0x400000 | uVar5 & 0xffff;
  *puVar2 = 0x21;
  puVar2[1] = uVar17;
  uVar5 = 0;
  if ((uVar3 & 0xf00000) != 0) {
    uVar5 = 0x100;
  }
  uVar6 = uVar3 >> 0x18;
  uVar7 = uVar6 & 0xf;
  uVar13 = 0;
  if ((uVar6 & 0xf) != 0) {
    if ((uVar6 & 8) == 0) {
      puVar12 = &lbl_83160500;
    }
    else {
      uVar7 = ~uVar7 + 1;
      puVar12 = &lbl_83160510;
    }
    uVar13 = *(int *)(puVar12 + (uVar7 & 3) * 4) << 9;
  }
  uVar13 = uVar13 | uVar5;
  puVar18 = puVar2 + 3;
  if ((uVar3 & 0x10000) == 0) {
    puVar2[2] = uVar13;
  }
  else {
    puVar2[2] = uVar13 | 1;
  }
  uVar11 = (ulonglong)uVar9 & 0xff0000;
  if (uVar11 == 0xe40000) {
    uVar5 = 0x3210;
  }
  else {
    uVar5 = *(int *)(&lbl_83160520 + ((uint)(uVar11 >> 0x14) & 0xc)) << 0xc |
            *(int *)(&lbl_83160520 + ((uint)((uVar11 >> 0x14) << 2) & 0xc)) << 8 |
            *(int *)(&lbl_83160520 + ((uint)((uVar11 >> 0x12) << 2) & 0xc)) << 4 |
            *(uint *)(&lbl_83160520 + ((uint)uVar11 >> 0xe & 0xc));
  }
  uVar6 = fn_82AAC770(uVar9 & 0xf000000);
  uVar7 = fn_82AACDF0(uVar9,param_4,auStack_a0);
  if ((uVar6 == 0) && (uVar5 == 0x3210)) {
    *puVar18 = (auStack_a0[0] & 0x3f) << 0x10 | uVar7 & 0xffff;
  }
  else {
    *puVar18 = (auStack_a0[0] & 0x3f) << 0x10 | 0x400000 | uVar7 & 0xffff;
    puVar18 = puVar2 + 4;
    *puVar18 = uVar6 | uVar5;
  }
  uVar4 = (ulonglong)auStack_a0[0];
  uVar14 = (uVar3 & 0x7ff) + 8;
  puVar18[1] = uVar14 | 0x10000;
  uVar10 = (ulonglong)*(uint *)(&lbl_83160520 + (uVar9 >> 0xe & 0xc));
  uVar15 = ((ulonglong)*(uint *)(&lbl_83160520 + (uVar9 >> 0x12 & 3) * 4) & 0xfffffff) << 4 | uVar10
  ;
  uVar11 = uVar10 & 7;
  uVar8 = fn_82AAC770(uVar9 & 0xf000000);
  uVar9 = fn_82AACDF0(uVar9,param_4,auStack_a0);
  uVar9 = (auStack_a0[0] & 0x3f) << 0x10 | 0x400000 | uVar9 & 0xffff;
  puVar18[2] = uVar9;
  puVar18[3] = (uint)((((uVar10 & 7) << 4 | uVar11) << 4 | uVar11) << 4) | uVar8 | (uint)uVar11;
  puVar18[4] = 0x21;
  puVar18[5] = uVar17;
  if ((uVar3 & 0x20000) == 0) {
    puVar18[6] = uVar13;
  }
  else {
    puVar18[6] = uVar13 | 4;
  }
  puVar16 = puVar18 + 7;
  if ((uVar6 == 0) && (uVar5 == 0x3210)) {
    *puVar16 = (uint)((uVar4 & 0x3f) << 0x10) | uVar7 & 0xffff;
  }
  else {
    *puVar16 = (uint)((uVar4 & 0x3f) << 0x10) | 0x400000 | uVar7 & 0xffff;
    puVar16 = puVar18 + 8;
    *puVar16 = uVar6 | uVar5;
  }
  uVar11 = uVar15 >> 4 & 7;
  puVar16[1] = uVar14 | 0x410000;
  puVar16[2] = 0x32;
  puVar16[3] = uVar9;
  puVar16[4] = (uint)(((uVar15 & 0x70 | uVar11) << 4 | uVar11) << 4) | (uint)uVar11 | uVar8;
  *param_5 = puVar16 + 5;
  *param_1 = iVar1 + 0x10;
  return;
}
