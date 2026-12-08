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

extern void fn_827F9DE8();
extern unsigned int fn_827F9E08();
extern void fn_827F9F70();
extern void fn_827F9F88();
extern unsigned int fn_827F9FD0();
extern void fn_827FA720();
extern unsigned char fn_827FED58();
extern int fn_827FF0D0();
extern int fn_827FF130();
extern void fn_82800E88();
extern int fn_82800E98();
extern int fn_82800EC0();
extern int fn_828010F0();
extern void fn_8280D8B0();
extern void fn_8280DD50();
extern void fn_8280DF98();
extern void fn_8280E168();
extern int fn_8280E180();
extern void fn_828105C8();

/* WARNING: Inlined function: __savegprlr_21 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_827FF330(ulonglong param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar6;
  ulonglong uVar5;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uchar uVar10;
  short sVar11;
  ulonglong uVar12;
  code *pcVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  float *pfVar16;
  float *pfVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  float afStack_130 [4];
  undefined4 uStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  int aiStack_110 [2];
  longlong lStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined1 auStack_f0 [4];
  int iStack_ec;
  int iStack_e8;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [16];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [4];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [48];
  
  piVar6 = (int *)param_1;
  fn_82800E88((int)piVar6,aiStack_110);
  iVar4 = aiStack_110[0];
  if (*(int *)(*piVar6 + 0x30) == 0) {
    sVar11 = 0;
  }
  else {
    sVar11 = *(short *)(*piVar6 + 0x22);
  }
  if (sVar11 != 0) {
    puVar15 = (undefined4 *)(aiStack_110[0] + 0x34);
    puVar14 = (undefined4 *)(aiStack_110[0] + 0x54);
    uVar12 = param_1;
    fn_827F9F88(param_1);
    uVar5 = param_1;
    fn_827F9DE8(param_1);
    uVar7 = fn_827F9E08((int)piVar6);
    fn_827F9F70(param_1);
    iVar2 = *(int *)(*piVar6 + 0x30);
    iVar3 = *(int *)(iVar2 + 0x24);
    iVar8 = fn_827FF0D0(piVar6);
    uVar9 = fn_827F9FD0((int)piVar6);
    if (0 < (int)uVar5) {
      uVar12 = ((uVar5 & 0xffffffff) >> 0x1f) - (ulonglong)(2 < uVar5) & uVar12;
    }
    if (uVar7 == 0) {
      fn_828010F0(param_1,afStack_130,auStack_f0,1);
      pfVar16 = (float *)&lStack_108;
      pcVar13 = fn_82800E98;
    }
    else {
      if (uVar7 != 1) {
        return;
      }
      fn_828010F0(param_1,afStack_130,auStack_f0,1);
      pcVar13 = fn_82800EC0;
      pfVar16 = (float *)(iStack_e8 * iVar8 * 4 + iVar3);
    }
    pfVar17 = (float *)(iStack_ec * iVar8 * 4 + iVar3);
    dVar20 = 0.0;
    dVar18 = dVar20;
    if (*(char *)(iVar2 + 0x1c) != '\0') {
      dVar20 = (double)(*pcVar13)((double)afStack_130[0],0,(double)*pfVar17,(double)*pfVar16,0);
      pfVar17 = pfVar17 + 1;
      pfVar16 = pfVar16 + 1;
    }
    dVar19 = dVar18;
    if (*(char *)(iVar2 + 0x1d) != '\0') {
      dVar18 = (double)(*pcVar13)((double)afStack_130[0],dVar18,(double)*pfVar17,(double)*pfVar16,
                                  dVar18);
      pfVar17 = pfVar17 + 1;
      pfVar16 = pfVar16 + 1;
    }
    dVar21 = dVar19;
    if (*(char *)(iVar2 + 0x1e) != '\0') {
      dVar19 = (double)(*pcVar13)((double)afStack_130[0],dVar19,(double)*pfVar17,(double)*pfVar16,
                                  dVar19);
      pfVar17 = pfVar17 + 1;
      pfVar16 = pfVar16 + 1;
    }
    if (((*(char *)(iVar2 + 0x1f) == '\0') && (*(char *)(iVar2 + 0x20) == '\0')) &&
       (*(char *)(iVar2 + 0x21) == '\0')) {
      fn_8280DD50(&uStack_120);
    }
    else if (uVar7 == 0) {
      fStack_11c = pfVar17[1];
      fStack_118 = pfVar17[2];
      fStack_114 = pfVar17[3];
    }
    else if (uVar7 == 1) {
      fStack_e0 = *pfVar17;
      fStack_dc = pfVar17[1];
      fStack_d8 = pfVar17[2];
      fStack_d4 = pfVar17[3];
      fStack_d0 = *pfVar16;
      fStack_cc = pfVar16[1];
      fStack_c8 = pfVar16[2];
      fStack_c4 = pfVar16[3];
      fn_8280E180((double)afStack_130[0],&fStack_e0,&fStack_d0,&uStack_120);
    }
    else {
      fStack_11c = (float)dVar21;
      fStack_118 = (float)dVar21;
      fStack_114 = (float)dVar21;
    }
    if ((uVar9 & 0xff) != 0) {
      fStack_11c = -fStack_11c;
      fStack_118 = -fStack_118;
    }
    uStack_9c = *(undefined4 *)(iVar4 + 0x58);
    uStack_98 = *(undefined4 *)(iVar4 + 0x5c);
    uStack_94 = *(undefined4 *)(iVar4 + 0x60);
    fn_8280E168(auStack_c0,(float)piVar6[0x35],(float)piVar6[0x36],(float)piVar6[0x37],
                (float)piVar6[0x38]);
    fn_827FF130(&uStack_b0,&uStack_120,auStack_a0,auStack_c0,uVar12,uVar9 & 0xff,
                aiStack_110[0] + 0x74);
    *puVar15 = uStack_b0;
    *(undefined4 *)(iVar4 + 0x38) = uStack_ac;
    *(undefined4 *)(iVar4 + 0x3c) = uStack_a8;
    *(undefined4 *)(iVar4 + 0x40) = uStack_a4;
    if ((uVar9 & 0xff) != 0) {
      dVar20 = -dVar20;
    }
    if ((int)uVar12 == 0) {
      *(float *)(iVar4 + 0x44) = (float)(dVar20 - (double)*(float *)(iVar4 + 100));
      *(float *)(iVar4 + 0x48) = (float)(dVar18 - (double)*(float *)(iVar4 + 0x68));
      fVar1 = (float)(dVar19 - (double)*(float *)(iVar4 + 0x6c));
    }
    else {
      lStack_108 = (longlong)(int)uVar12;
      fVar1 = (float)(dVar20 - (double)*(float *)(iVar4 + 100));
      if ((uVar9 & 0xff) == 0) {
        fVar1 = (float)piVar6[0x32] * (float)lStack_108 + fVar1;
      }
      else {
        fVar1 = -((float)piVar6[0x32] * (float)lStack_108 - fVar1);
      }
      *(float *)(iVar4 + 0x44) = fVar1;
      *(float *)(iVar4 + 0x48) =
           (float)piVar6[0x33] * (float)lStack_108 +
           (float)(dVar18 - (double)*(float *)(iVar4 + 0x68));
      fVar1 = (float)piVar6[0x34] * (float)lStack_108 +
              (float)(dVar19 - (double)*(float *)(iVar4 + 0x6c));
    }
    *(float *)(iVar4 + 0x4c) = fVar1;
    *(float *)(iVar4 + 0x68) = (float)dVar18;
    *(float *)(iVar4 + 100) = (float)dVar20;
    *(float *)(iVar4 + 0x6c) = (float)dVar19;
    *puVar14 = uStack_120;
    *(float *)(iVar4 + 0x58) = fStack_11c;
    *(float *)(iVar4 + 0x5c) = fStack_118;
    *(float *)(iVar4 + 0x60) = fStack_114;
    fn_828105C8(&uStack_100,*(float *)(iVar4 + 0x44),*(float *)(iVar4 + 0x48),
                *(float *)(iVar4 + 0x4c));
    fn_8280D8B0(&uStack_120,auStack_90);
    fn_8280DF98(auStack_90,&uStack_100,&uStack_100);
    *(undefined4 *)(iVar4 + 0x44) = uStack_100;
    *(undefined4 *)(iVar4 + 0x48) = uStack_fc;
    *(undefined4 *)(iVar4 + 0x4c) = uStack_f8;
  }
  uVar10 = fn_827FED58(piVar6);
  fn_827FA720(aiStack_110[0],uVar10);
  return;
}
