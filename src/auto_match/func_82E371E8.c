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

extern int fn_82C2D3F8();
extern void fn_82E33170();
extern int fn_82E35B70();
extern int fn_82E36390();
extern void fn_82E36C28();
extern void fn_82E6DEC0();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_20 */

undefined8 fn_82E371E8(undefined8 param_1,undefined8 param_2,int param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  float fVar4;
  int *piVar6;
  undefined8 uVar5;
  uint uVar7;
  ulonglong uVar8;
  undefined1 uVar11;
  uint uVar9;
  int iVar10;
  undefined1 uVar15;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  uint uStack_90;
  
  piVar6 = (int *)param_1;
  iVar2 = *piVar6;
  if ((*(int *)(iVar2 + 0x3c) == 3) && ((*(uint *)(iVar2 + 0x40) & 1) != 0)) {
    *(undefined4 *)(iVar2 + 0xb0) = 1;
  }
  else {
    *(undefined4 *)(iVar2 + 0xb0) = 0;
  }
  *(undefined4 *)(iVar2 + 0xa0) = 0;
  *(undefined4 *)(iVar2 + 0xb8) = 0;
  *(undefined4 *)(iVar2 + 0x290) = 0;
  *(undefined4 *)(iVar2 + 0x2dc) = 1;
  *(undefined4 *)(iVar2 + 0x2e0) = 1;
  *(undefined4 *)(iVar2 + 0xc4) = 1;
  uVar5 = fn_82C2D3F8(iVar2);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  iVar13 = *(int *)(iVar2 + 0x50);
  iVar10 = *(int *)(iVar2 + 0x54);
  dVar18 = 8.0;
  piVar6[0x1d76] = 0xfeb0;
  piVar6[0x1d75] = (int)((float)((double)(longlong)iVar10 * 8.0) / (float)(longlong)iVar13);
  if (*(int *)(iVar2 + 0xb0) == 0) {
    iVar13 = *(int *)(iVar2 + 0x100);
    if (iVar13 < 0x1000) {
LAB_82e3731c:
      if (iVar13 < 0x800) {
        iVar10 = 0x7e30;
        if (iVar13 < 0x400) {
          iVar10 = 0x3e30;
        }
        piVar6[0x1d76] = iVar10;
      }
      else {
        piVar6[0x1d76] = 0xfe30;
      }
    }
    else if ((*(ushort *)(iVar2 + 0x22) < 7) || (piVar6[0x1d74] < 0x602)) {
      if ((iVar13 < 0x1000) || (*(ushort *)(iVar2 + 0x22) < 7)) goto LAB_82e3731c;
      piVar6[0x1d76] = 76000;
    }
    else {
      piVar6[0x1d76] = 0x1fbe0;
    }
  }
  if (param_3 != 0) {
    fVar4 = ((float)(longlong)*(int *)(iVar2 + 0x100) * (float)param_4) /
            (float)(longlong)*(int *)(iVar2 + 0x50);
    if (0.0 <= fVar4) {
      fVar4 = fVar4 + 0.5;
    }
    else {
      fVar4 = fVar4 - 0.5;
    }
    iVar13 = piVar6[0x1d76];
    if ((int)fVar4 < piVar6[0x1d76]) {
      iVar13 = (int)fVar4;
    }
    piVar6[0x1d76] = iVar13;
  }
  iVar13 = piVar6[0x1d89];
  *(undefined1 *)((int)piVar6 + 0x75dd) = 0x3a;
  *(undefined1 *)(piVar6 + 0x1d77) = 0x23;
  dVar19 = 1.0;
  iVar10 = *(int *)(iVar2 + 0xc);
  if (15.0 <= ((float)(uint)piVar6[0x4232] / (float)(longlong)iVar10) * (float)(longlong)iVar13) {
    if ((*(int *)(iVar2 + 0x50) < 0x7d01) && (*(float *)(iVar2 + 0x30) < 1.0)) {
      uVar15 = 0x14;
      uVar11 = 0x1e;
      goto LAB_82e37494;
    }
  }
  else {
    uVar15 = 10;
    uVar11 = 0xf;
LAB_82e37494:
    *(undefined1 *)((int)piVar6 + 0x75dd) = uVar11;
    *(undefined1 *)(piVar6 + 0x1d77) = uVar15;
  }
  if (*(int *)(iVar2 + 0x7c) == 1) {
    piVar6[0x1d76] = 0x7fffffff;
  }
  iVar12 = *(int *)(iVar2 + 0xe4);
  if (1 < *(ushort *)(iVar2 + 0x22)) {
    iVar12 = iVar12 << 1;
  }
  piVar6[0x1d54] = -1;
  piVar6[0x1d55] = -1;
  *(double *)(piVar6 + 0x1d56) = -1.0;
  piVar6[0x4236] = iVar12;
  if (*(int *)(iVar2 + 0xd4) != 0) {
    *(undefined2 *)(piVar6 + 0x4234) = 2;
  }
  if (piVar6[5] == 0) {
    dVar17 = (double)((float)(uint)piVar6[0x4232] / (float)(longlong)*(int *)(iVar2 + 0xc));
    if (dVar17 < 1.0) {
      dVar17 = dVar19;
    }
    if ((iVar13 < 2) && (piVar6[6] == 0)) {
      dVar17 = 2.0;
    }
    else if (dVar17 < 0.0) {
      piVar6[0x420d] = (int)(dVar17 - 0.5);
      goto LAB_82e37658;
    }
    piVar6[0x420d] = (int)(dVar17 + 0.5);
  }
  else if (*(int *)(iVar2 + 0x3c) < 3) {
    piVar6[0x420d] = iVar13 + 1;
  }
  else {
    uVar9 = (uint)*(ushort *)(iVar2 + 0x6e) * *(int *)(iVar2 + 0xfc) *
            (uint)*(ushort *)(iVar2 + 0x22) * iVar13;
    if (*(int *)(iVar2 + 0xb0) == 1) {
      uVar8 = ((ulonglong)uVar9 & 0x7fffffff) << 1;
    }
    else if (*(int *)(iVar2 + 0xb0) == 0) {
      uVar8 = (ulonglong)(uint)(int)((double)(longlong)(int)uVar9 * 1.5);
    }
    else {
      uStack_90 = iVar10 >> 0x1f;
      uVar8 = (ulonglong)uStack_90;
    }
    uVar9 = *(uint *)(iVar2 + 0xc);
    trapWord(6,(ulonglong)uVar9,0);
    uVar8 = (((ulonglong)uVar9 & 0x7fffffff) * 2 + uVar8) - 1;
    piVar6[0x420d] = (int)uVar8 / (int)uVar9;
    trapWord(5,(ulonglong)uVar9 & ~(((uVar8 & 0x7fffffff) << 1 | (uVar8 & 0xffffffff) >> 0x1f) - 1),
             0xffff);
  }
LAB_82e37658:
  uVar9 = piVar6[0x420d];
  piVar6[0x4228] = 0;
  iVar10 = (*(int *)(iVar2 + 0xc) >> 3) * uVar9;
  piVar6[0x4209] = iVar10;
  piVar6[0x420a] = iVar10 * 8;
  if (piVar6[5] == 0) {
    piVar6[9] = 0;
    piVar6[0x421a] = *(int *)(iVar2 + 0x54) << 3;
    uVar16 = uVar9 * *(int *)(iVar2 + 0xc);
    piVar6[0x4212] = uVar16;
    uVar7 = *(int *)(*piVar6 + 0x100) * iVar13;
    piVar6[0x4218] = uVar7;
    piVar6[0x4219] = *(int *)(iVar2 + 0xc);
    lVar3 = (ulonglong)uVar7 * (ulonglong)uVar16;
    *(longlong *)(piVar6 + 0x4216) = lVar3;
    *(longlong *)(piVar6 + 0x4214) = lVar3;
  }
  if (piVar6[4] != 0) {
    piVar6[0x423e] = piVar6[0x1d50] * 6;
    uVar7 = piVar6[0x1d50] * 6 + 200000;
    piVar6[0x423f] = uVar7;
    piVar6[0x4240] = 0x200;
    piVar6[0x4241] = (uVar7 >> 9) + 1;
  }
  piVar6[0x4208] = ((*(int *)(iVar2 + 0xc) >> 3) + piVar6[0x4209]) * 2;
  if (*(int *)(iVar2 + 0x3c) < 3) {
    iVar13 = (int)(((float)(longlong)*(int *)(iVar2 + 0x50) /
                   (float)(longlong)*(int *)(iVar2 + 0x100)) *
                  (float)(longlong)*(int *)(iVar2 + 0xc) * 0.001);
    iVar12 = iVar13 + 1;
    piVar6[0x1d71] = iVar12;
    iVar10 = (int)((((longlong)(int)(*(int *)(iVar2 + 0x58) * (uint)*(ushort *)(iVar2 + 0x22)) *
                     (longlong)*(int *)(iVar2 + 0x50) & 0x1fffffffU) << 3) / 1000) + 1;
    iVar13 = iVar13 + 1;
    if (iVar10 <= iVar12) {
      iVar13 = iVar10;
    }
    piVar6[0x1d71] = iVar13;
  }
  else {
    iVar13 = (int)((((longlong)(int)(*(int *)(iVar2 + 0x58) * (uint)*(ushort *)(iVar2 + 0x22)) *
                     (longlong)*(int *)(iVar2 + 0x50) & 0x1fffffffU) << 3) / 1000) + 1;
    piVar6[0x1d71] = (iVar13 >> 3) + iVar13 + 1;
  }
  piVar6[0x1d72] = 0;
  piVar6[0x41f1] = (int)((ulonglong)uVar9 - 1) - ((uVar9 - 2) + (uint)((ulonglong)uVar9 - 1 == 0));
  fn_82E33170(piVar6);
  uVar5 = fn_82E35B70();
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  if (1.7 <= *(float *)(iVar2 + 0x30)) {
    *(short *)(piVar6 + 0x1da3) = (short)*(undefined4 *)(iVar2 + 0xe4);
  }
  else {
    fVar4 = ((float)(longlong)*(int *)(iVar2 + 0x100) * 1000.0) /
            (float)(longlong)*(int *)(iVar2 + 0x50);
    if (fVar4 <= 80.0) {
      iVar13 = 2;
      if (fVar4 <= 40.0) {
        iVar13 = 1;
      }
    }
    else {
      iVar13 = 4;
    }
    iVar10 = *(int *)(iVar2 + 0xe4);
    if (iVar13 < *(int *)(iVar2 + 0xe4)) {
      iVar10 = iVar13;
    }
    *(short *)(piVar6 + 0x1da3) = (short)iVar10;
    if (((*(int *)(iVar2 + 0x310) != 0) && (*(short *)(iVar2 + 0x22) == 1)) &&
       (piVar6[0x1d74] < 0x21)) {
      iVar10 = *(int *)(iVar2 + 0xe4);
      if (iVar13 << 1 < *(int *)(iVar2 + 0xe4)) {
        iVar10 = iVar13 << 1;
      }
      *(short *)(piVar6 + 0x1da3) = (short)iVar10;
    }
    if (piVar6[0x1d8c] == 0) {
      iVar10 = *(int *)(iVar2 + 0xe4);
      if (iVar13 << 1 < *(int *)(iVar2 + 0xe4)) {
        iVar10 = iVar13 << 1;
      }
      *(short *)(piVar6 + 0x1da3) = (short)iVar10;
    }
  }
  uVar1 = *(ushort *)(iVar2 + 0x22);
  piVar6[0x1d78] = 0;
  piVar6[0x1da4] = (int)((float)(longlong)piVar6[0x1d9e] * (float)uVar1);
  fn_82E36390(param_1);
  if (*(int *)(iVar2 + 0x120) == 0) {
    return 0xffffffff80040000;
  }
  iVar13 = *piVar6;
  if ((*(int *)(iVar13 + 0x50) < 0xac44) || (iVar10 = 0, *(float *)(iVar13 + 0x30) <= 2.33)) {
    iVar10 = 1;
  }
  piVar6[0x41e7] = iVar10;
  if ((*(short *)(iVar2 + 0x22) != 2) || (iVar10 = 1, 0x20 < piVar6[0x1d74])) {
    iVar10 = 0;
  }
  piVar6[0x41e8] = iVar10;
  if (((*(ushort *)(piVar6 + 0x4234) < 2) || (*(int *)(iVar2 + 0x334) != 0)) ||
     (2 < *(int *)(iVar2 + 0x3c))) {
    piVar6[0x41e6] = 0;
  }
  else {
    piVar6[0x41e6] =
         (uint)((float)((double)(longlong)(1 << (*(uint *)(iVar2 + 8) & 0x3f)) * dVar18) /
                ((float)(longlong)*(int *)(iVar2 + 0x100) * *(float *)(iVar2 + 0x2c)) < 2.8);
  }
  if ((*(int *)(iVar2 + 0x3c) < 3) && (*(short *)(iVar2 + 0x22) == 2)) {
    if (piVar6[5] == 0) {
      iVar10 = piVar6[0x1d74];
joined_r0x82e37b94:
      if (iVar10 < 0x60) goto LAB_82e37ba0;
    }
    else if ((piVar6[7] != 0) || (0.025 < (float)piVar6[0x1d6d])) {
      if ((piVar6[5] == 0) || (piVar6[7] == 0)) goto LAB_82e37ba0;
      iVar10 = piVar6[0x1d74];
      goto joined_r0x82e37b94;
    }
    iVar10 = 1;
  }
  else {
LAB_82e37ba0:
    iVar10 = 0;
  }
  piVar6[0x41e9] = iVar10;
  piVar6[0x41ea] = 0;
  if ((*(int *)(iVar2 + 0x3c) != 2) || (iVar10 = 1, 0x28 < piVar6[0x1d74])) {
    iVar10 = 0;
  }
  piVar6[0x41ec] = 1;
  piVar6[0x41eb] = iVar10;
  if (*(float *)(iVar2 + 0x30) <= 1.77) {
    iVar10 = 0x10;
    if (*(float *)(iVar2 + 0x30) <= 1.17) {
      iVar10 = 0x20;
    }
  }
  else {
    iVar10 = 8;
  }
  piVar6[0x41ed] = iVar10;
  piVar6[0x41ee] = 0;
  if ((*(int *)(iVar2 + 0x3c) < 3) || (*(short *)(iVar13 + 0x22) == 2)) {
    piVar6[0x4242] = 1;
  }
  else {
    piVar6[0x4242] = 0;
  }
  piVar6[0x41ef] = 0;
  piVar6[0x41f0] = 0;
  piVar6[0x41f2] = 0;
  if (((piVar6[5] != 0) && (piVar6[7] != 0)) || (iVar10 = 1, *(int *)(iVar13 + 0x50) < 16000)) {
    iVar10 = 0;
  }
  piVar6[0x41f3] = iVar10;
  fn_82E36C28(piVar6);
  fn_82E6DEC0((void *)param_1);
  piVar6[0x424c] = 1;
  piVar6[0x4258] = 1;
  piVar6[0x4259] = 1;
  piVar6[0x425a] = piVar6[0x1d85];
  piVar6[0x425b] = piVar6[0x1d84];
  piVar6[0x4255] = 1;
  piVar6[0x4256] = 1;
  piVar6[0x4257] = piVar6[0x4243];
  if (piVar6[0x1d78] == 0) {
    piVar6[0x425c] = (int)(float)dVar19;
    piVar6[0x425d] = (int)(float)dVar19;
  }
  else {
    piVar6[0x425c] = piVar6[0x1d86];
    piVar6[0x425d] = piVar6[0x1d87];
  }
  piVar6[0x1d62] = 0;
  piVar6[0x1d63] = 0;
  piVar6[0x4266] = (int)(float)dVar19;
  piVar6[17000] = (int)(float)dVar19;
  piVar6[0x4264] = (int)(float)dVar19;
  piVar6[0x4269] = 1;
  piVar6[0x426a] = piVar6[0x421a];
  piVar6[0x425e] = piVar6[0x4246];
  piVar6[0x425f] = piVar6[0x4247];
  piVar6[0x4260] = (int)(float)dVar19;
  piVar6[0x4261] = (int)(float)dVar19;
  piVar6[0x4262] = (int)(float)dVar19;
  piVar6[0x4263] = (int)(float)dVar19;
  piVar6[0x4265] = (int)(float)dVar19;
  piVar6[16999] = (int)(float)dVar19;
  if (((*(int *)(iVar2 + 0x3c) < 3) || (piVar6[0x4270] != 0)) || (uVar14 = 1, piVar6[7] != 0)) {
    uVar14 = 0;
  }
  *(undefined4 *)(iVar2 + 0x80) = uVar14;
  return uVar5;
}
