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

extern void fn_8275E9C0();
extern void fn_8275EB28();
extern void fn_8275EB90();
extern int fn_8275FE18();
extern int fn_8275FFC0();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82761620(int *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iStack_170;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  byte abStack_160 [4];
  undefined1 auStack_15c [4];
  undefined1 auStack_158 [8];
  byte abStack_150 [4];
  undefined1 auStack_14c [4];
  undefined1 auStack_148 [4];
  byte abStack_144 [4];
  undefined1 auStack_140 [24];
  uint uStack_128;
  uint uStack_124;
  undefined1 auStack_110 [4];
  uint uStack_10c;
  uint uStack_108;
  int iStack_104;
  int iStack_100;
  float fStack_ec;
  undefined1 auStack_e0 [4];
  uint uStack_dc;
  uint uStack_d8;
  int iStack_d4;
  int iStack_d0;
  float fStack_bc;
  longlong lStack_b8;
  longlong lStack_b0;
  undefined1 auStack_a0 [24];
  uint uStack_88;
  uint uStack_84;
  longlong lStack_78;
  longlong lStack_70;
  byte abStack_60 [16];
  int iStack_50;
  byte abStack_40 [16];
  int iStack_30;
  
  iStack_170 = 0;
  iStack_168 = 0;
  (**(code **)(*param_1 + 0x44))(param_1,&iStack_170,&iStack_168);
  iStack_16c = 0;
  iStack_164 = 0;
  (**(code **)(*param_2 + 0x44))(param_2,&iStack_16c,&iStack_164);
  if ((iStack_170 == iStack_16c) && (iStack_168 == iStack_164)) {
    fn_8275EB28(auStack_140,param_1);
    fn_8275EB28(auStack_a0,param_2);
    while (uVar4 = uStack_88, uVar3 = uStack_128, uStack_128 < uStack_124) {
      if (uStack_84 <= uStack_88) goto LAB_827617c4;
      fn_8275FFC0(auStack_140,abStack_150,auStack_14c,auStack_148);
      fn_8275FFC0(auStack_a0,abStack_160,auStack_15c,auStack_158);
      pbVar9 = abStack_150;
      pbVar7 = abStack_160;
      do {
        bVar1 = *pbVar9;
        bVar2 = *pbVar7;
        if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
        pbVar9 = pbVar9 + 1;
        pbVar7 = pbVar7 + 1;
      } while (pbVar9 != abStack_144);
      if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) goto LAB_827617c4;
      fn_8275FE18(auStack_e0,auStack_140);
      fn_8275FE18(auStack_110,auStack_a0);
      lStack_b0 = (longlong)iStack_d4;
      lStack_70 = (longlong)iStack_104;
      if ((float)lStack_b0 * fStack_bc != (float)lStack_70 * fStack_ec) goto LAB_827617c4;
      lStack_b8 = (longlong)iStack_d0;
      lStack_78 = (longlong)iStack_100;
      if (((float)lStack_b8 * fStack_bc != (float)lStack_78 * fStack_ec) ||
         (uStack_d8 != uStack_108)) goto LAB_827617c4;
      while (uStack_dc < uStack_d8) {
        if (uStack_108 <= uStack_10c) goto LAB_827617c4;
        fn_8275E9C0(auStack_e0,abStack_60);
        fn_8275E9C0(auStack_110,abStack_40);
        if (iStack_50 != iStack_30) goto LAB_827617c4;
        pbVar7 = abStack_40;
        pbVar9 = abStack_60;
        lVar6 = 0;
        if (iStack_50 * 4 != 0) {
          pbVar8 = pbVar9 + iStack_50 * 4;
          do {
            lVar6 = (ulonglong)*pbVar9 - (ulonglong)*pbVar7;
            if (lVar6 != 0) break;
            pbVar9 = pbVar9 + 1;
            pbVar7 = pbVar7 + 1;
          } while (pbVar9 != pbVar8);
        }
        if ((int)lVar6 != 0) goto LAB_827617c4;
      }
      uStack_128 = uVar3 + 1;
      fn_8275EB90(auStack_140);
      if (uStack_108 <= uStack_10c) {
        uStack_88 = uVar4 + 1;
        fn_8275EB90(auStack_a0);
      }
    }
    uVar5 = 1;
  }
  else {
LAB_827617c4:
    uVar5 = 0;
  }
  return uVar5;
}
