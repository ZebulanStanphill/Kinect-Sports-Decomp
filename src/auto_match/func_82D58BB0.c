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

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82D58BB0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined2 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  longlong lVar7;
  
  *(float *)(param_1 + 0x1e44) = param_2[2];
  *(float *)(param_1 + 0x1e40) = param_2[3];
  fVar1 = param_2[2];
  fVar2 = *param_2;
  *(undefined1 *)(param_1 + 0x1c9e) = *(undefined1 *)((int)param_2 + 0x2b);
  *(float *)(param_1 + 0x1c60) = param_2[1];
  *(float *)(param_1 + 0x1c64) = param_2[1];
  *(float *)(param_1 + 0x1c6c) = param_2[1];
  fVar1 = fVar1 * fVar1 * fVar2 * 0.5;
  if (*(char *)((int)param_2 + 0x29) != '\0') {
    *(float *)(param_1 + 0x1c6c) = fVar1 * -2.0;
  }
  *(float *)(param_1 + 0x1c68) = param_2[1];
  if (*(char *)((int)param_2 + 0x2a) != '\0') {
    *(float *)(param_1 + 0x1c68) = fVar1 * -1.0;
  }
  *(undefined4 *)(param_1 + 0x1c94) = 0x7f7fffee;
  *(undefined4 *)(param_1 + 0x1c70) = 0;
  *(undefined1 *)(param_1 + 0x1c74) = 0;
  uVar3 = *(undefined2 *)(param_2 + 8);
  puVar5 = (undefined8 *)(param_1 + 0x1c58);
  *(undefined4 *)(param_1 + 0x1c78) = 0xe02d78ec;
  puVar4 = (undefined8 *)(param_1 + 0x1dd8);
  *(undefined4 *)(param_1 + 0x1c7c) = 0xe02d78ec;
  lVar7 = 8;
  *(undefined4 *)(param_1 + 0x1c88) = 0xdf0ac723;
  *(undefined2 *)(param_1 + 0x1c9c) = uVar3;
  *(undefined4 *)(param_1 + 0x1c8c) = 0xdf0ac723;
  *(undefined4 *)(param_1 + 0x1c90) = 0x5e8ac723;
  *(undefined4 *)(param_1 + 0x1c80) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1c84) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1c98) = 0x3f800000;
  do {
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar5;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar5 = (undefined8 *)(param_1 + 0x1c58);
  puVar4 = (undefined8 *)(param_1 + 0x1c98);
  lVar7 = 8;
  do {
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar5;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar5 = (undefined8 *)(param_1 + 0x1c58);
  puVar4 = (undefined8 *)(param_1 + 0x1cd8);
  lVar7 = 8;
  do {
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar5;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar5 = (undefined8 *)(param_1 + 0x1c58);
  puVar4 = (undefined8 *)(param_1 + 0x1d18);
  lVar7 = 8;
  do {
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar5;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar5 = (undefined8 *)(param_1 + 0x1c58);
  puVar4 = (undefined8 *)(param_1 + 0x1d58);
  lVar7 = 8;
  do {
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar5;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(float *)(param_1 + 0x1dec) = param_2[1];
  *(float *)(param_1 + 0x1de4) = param_2[1];
  *(float *)(param_1 + 0x1de8) = param_2[1];
  if (*(char *)(param_2 + 10) != '\0') {
    *(undefined4 *)(param_1 + 0x1cb8) = 0xbf000000;
    fVar2 = -0.5 / (param_2[4] - 1.0);
    *(float *)(param_1 + 0x1cbc) = fVar2;
    *(undefined4 *)(param_1 + 0x1cc8) = 0xbe800000;
    fVar1 = -0.35 / (param_2[4] - 1.0);
    *(float *)(param_1 + 0x1ccc) = fVar1;
    *(float *)(param_1 + 0x1cd4) = fVar2 * -1.0;
    *(float *)(param_1 + 0x1cd0) = fVar1 * -0.3;
    *(float *)(param_1 + 0x1cc0) = 5.0 / param_2[3];
    *(float *)(param_1 + 0x1cc4) = 0.005 / param_2[3];
    *(float *)(param_1 + 0x1cd8) = (fVar2 / param_2[3]) * -2.0;
    *(undefined2 *)(param_1 + 0x1cdc) = *(undefined2 *)((int)param_2 + 0x22);
    *(undefined4 *)(param_1 + 0x1cb0) = 1;
    *(undefined1 *)(param_1 + 0x1cb4) = 1;
  }
  if (*(char *)(param_2 + 10) != '\0') {
    *(undefined4 *)(param_1 + 0x1cf8) = 0xbf000000;
    fVar1 = param_2[5];
    *(undefined4 *)(param_1 + 0x1d08) = 0xbe800000;
    fVar2 = -0.5 / (fVar1 - 1.0);
    *(float *)(param_1 + 0x1cfc) = fVar2;
    fVar1 = param_2[5];
    *(float *)(param_1 + 0x1d14) = fVar2 * -1.0;
    fVar1 = -0.35 / (fVar1 - 1.0);
    *(float *)(param_1 + 0x1d0c) = fVar1;
    *(float *)(param_1 + 0x1d10) = fVar1 * -0.3;
    *(float *)(param_1 + 0x1d00) = 5.0 / param_2[3];
    *(float *)(param_1 + 0x1d04) = 0.005 / param_2[3];
    *(float *)(param_1 + 0x1d18) = (fVar2 / param_2[3]) * -2.0;
    uVar3 = *(undefined2 *)((int)param_2 + 0x22);
    *(undefined4 *)(param_1 + 0x1cf0) = 1;
    *(undefined2 *)(param_1 + 0x1d1c) = uVar3;
  }
  if (*(char *)(param_2 + 10) != '\0') {
    *(undefined4 *)(param_1 + 0x1d38) = 0xbf000000;
    fVar1 = param_2[6];
    *(undefined4 *)(param_1 + 0x1d48) = 0xbe800000;
    fVar2 = -0.5 / (fVar1 - 1.0);
    *(float *)(param_1 + 0x1d3c) = fVar2;
    fVar1 = -0.35 / (param_2[6] - 1.0);
    *(float *)(param_1 + 0x1d4c) = fVar1;
    *(float *)(param_1 + 0x1d54) = fVar2 * -1.0;
    *(float *)(param_1 + 0x1d50) = fVar1 * -0.3;
    *(float *)(param_1 + 0x1d40) = 5.0 / param_2[3];
    *(float *)(param_1 + 0x1d44) = 0.005 / param_2[3];
    *(float *)(param_1 + 0x1d58) = (fVar2 / param_2[3]) * -1.0;
    uVar3 = *(undefined2 *)(param_2 + 9);
    *(undefined4 *)(param_1 + 0x1d30) = 1;
    *(undefined2 *)(param_1 + 0x1d5c) = uVar3;
  }
  *(float *)(param_1 + 0x1d60) = param_2[1];
  if (*(char *)(param_2 + 10) != '\0') {
    *(undefined4 *)(param_1 + 0x1d78) = 0xbecccccd;
    fVar1 = param_2[7];
    *(undefined4 *)(param_1 + 0x1d88) = 0xbe4ccccd;
    fVar2 = -0.6 / (fVar1 - 1.0);
    *(float *)(param_1 + 0x1d7c) = fVar2;
    fVar1 = param_2[7];
    *(float *)(param_1 + 0x1d94) = fVar2 * -1.0;
    fVar1 = -0.42 / (fVar1 - 1.0);
    *(float *)(param_1 + 0x1d8c) = fVar1;
    *(float *)(param_1 + 0x1d90) = fVar1 * -0.3;
    *(float *)(param_1 + 0x1d80) = 5.0 / param_2[3];
    *(float *)(param_1 + 0x1d84) = 0.005 / param_2[3];
    *(float *)(param_1 + 0x1d98) = (fVar2 / param_2[3]) * -1.0;
    uVar3 = *(undefined2 *)((int)param_2 + 0x26);
    *(undefined4 *)(param_1 + 0x1d70) = 1;
    *(undefined2 *)(param_1 + 0x1d9c) = uVar3;
  }
  puVar5 = (undefined8 *)(param_1 + 0x1d58);
  puVar4 = (undefined8 *)(param_1 + 0x1d98);
  lVar7 = 8;
  do {
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar5;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(float *)(param_1 + 0x1dac) = param_2[1];
  *(float *)(param_1 + 0x1da8) = param_2[1];
  puVar6 = (undefined1 *)(param_1 + 0x1baf);
  lVar7 = 100;
  do {
    puVar6 = puVar6 + 1;
    *puVar6 = 1;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(undefined1 *)(param_1 + 0x1bb0) = 0;
  *(undefined1 *)(param_1 + 0x1bb1) = 0;
  *(undefined1 *)(param_1 + 0x1bb9) = 3;
  *(undefined1 *)(param_1 + 0x1bb2) = 1;
  *(undefined1 *)(param_1 + 0x1bb3) = 2;
  *(undefined1 *)(param_1 + 0x1bb4) = 4;
  *(undefined1 *)(param_1 + 0x1bb5) = 5;
  *(undefined1 *)(param_1 + 0x1bb6) = 4;
  *(undefined1 *)(param_1 + 0x1bb8) = 6;
  *(undefined1 *)(param_1 + 0x1bba) = 0;
  *(undefined1 *)(param_1 + 0x1bbb) = 0;
  *(undefined1 *)(param_1 + 0x1bc3) = 3;
  *(undefined1 *)(param_1 + 0x1bbc) = 1;
  *(undefined1 *)(param_1 + 0x1bbd) = 1;
  *(undefined1 *)(param_1 + 0x1bbe) = 3;
  *(undefined1 *)(param_1 + 0x1bbf) = 3;
  *(undefined1 *)(param_1 + 0x1bc0) = 3;
  *(undefined1 *)(param_1 + 0x1bc2) = 3;
  *(undefined1 *)(param_1 + 0x1c0a) = 3;
  *(undefined1 *)(param_1 + 0x1c0b) = 3;
  *(undefined1 *)(param_1 + 0x1c13) = 3;
  *(undefined1 *)(param_1 + 0x1c0c) = 1;
  *(undefined1 *)(param_1 + 0x1c0d) = 1;
  *(undefined1 *)(param_1 + 0x1c0e) = 3;
  *(undefined1 *)(param_1 + 0x1c0f) = 3;
  *(undefined1 *)(param_1 + 0x1c10) = 3;
  *(undefined1 *)(param_1 + 0x1c12) = 3;
  *(undefined1 *)(param_1 + 0x1bc4) = 1;
  *(undefined1 *)(param_1 + 0x1bc5) = 1;
  *(undefined1 *)(param_1 + 0x1bcd) = 1;
  *(undefined1 *)(param_1 + 0x1bc6) = 1;
  *(undefined1 *)(param_1 + 0x1bc7) = 1;
  *(undefined1 *)(param_1 + 0x1bc8) = 1;
  *(undefined1 *)(param_1 + 0x1bc9) = 1;
  *(undefined1 *)(param_1 + 0x1bca) = 3;
  *(undefined1 *)(param_1 + 0x1bcc) = 1;
  *(undefined1 *)(param_1 + 0x1bce) = 2;
  *(undefined1 *)(param_1 + 0x1bcf) = 1;
  *(undefined1 *)(param_1 + 0x1bd7) = 1;
  *(undefined1 *)(param_1 + 0x1bd0) = 1;
  *(undefined1 *)(param_1 + 0x1bd1) = 1;
  *(undefined1 *)(param_1 + 0x1bd2) = 1;
  *(undefined1 *)(param_1 + 0x1bd3) = 1;
  *(undefined1 *)(param_1 + 0x1bd4) = 3;
  *(undefined1 *)(param_1 + 0x1bd6) = 1;
  *(undefined1 *)(param_1 + 0x1bd8) = 4;
  *(undefined1 *)(param_1 + 0x1bd9) = 3;
  *(undefined1 *)(param_1 + 0x1be1) = 3;
  *(undefined1 *)(param_1 + 0x1bda) = 1;
  *(undefined1 *)(param_1 + 0x1bdb) = 1;
  *(undefined1 *)(param_1 + 0x1bdc) = 1;
  *(undefined1 *)(param_1 + 0x1bdd) = 3;
  *(undefined1 *)(param_1 + 0x1bde) = 3;
  *(undefined1 *)(param_1 + 0x1be0) = 3;
  *(undefined1 *)(param_1 + 0x1be2) = 5;
  *(undefined1 *)(param_1 + 0x1be3) = 3;
  *(undefined1 *)(param_1 + 0x1beb) = 3;
  *(undefined1 *)(param_1 + 0x1be4) = 1;
  *(undefined1 *)(param_1 + 0x1be5) = 1;
  *(undefined1 *)(param_1 + 0x1be6) = 3;
  *(undefined1 *)(param_1 + 0x1be7) = 3;
  *(undefined1 *)(param_1 + 0x1be8) = 3;
  *(undefined1 *)(param_1 + 0x1bea) = 3;
  *(undefined1 *)(param_1 + 0x1bec) = 4;
  *(undefined1 *)(param_1 + 0x1bed) = 3;
  *(undefined1 *)(param_1 + 0x1bf5) = 3;
  *(undefined1 *)(param_1 + 0x1bee) = 3;
  *(undefined1 *)(param_1 + 0x1bef) = 3;
  *(undefined1 *)(param_1 + 0x1bf0) = 3;
  *(undefined1 *)(param_1 + 0x1bf1) = 3;
  *(undefined1 *)(param_1 + 0x1bf2) = 3;
  *(undefined1 *)(param_1 + 0x1bf4) = 3;
  *(undefined1 *)(param_1 + 0x1c00) = 6;
  *(undefined1 *)(param_1 + 0x1c01) = 3;
  *(undefined1 *)(param_1 + 0x1c09) = 3;
  *(undefined1 *)(param_1 + 0x1c02) = 1;
  *(undefined1 *)(param_1 + 0x1c03) = 1;
  *(undefined1 *)(param_1 + 0x1c04) = 3;
  *(undefined1 *)(param_1 + 0x1c05) = 3;
  *(undefined1 *)(param_1 + 0x1c06) = 3;
  *(undefined1 *)(param_1 + 0x1c08) = 3;
  return;
}
