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

extern unsigned int DAT_8316e3a0;
extern unsigned int ___C__01OGPIMHDM___DP__AA_;
extern void fn_8265C9E0();
extern unsigned int lbl_820DC748;
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

undefined4 * fn_82B8F788(undefined4 *param_1,undefined4 *param_2,longlong param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  
  *param_1 = &lbl_820DC748;
  piVar8 = param_1 + 0xf;
  param_1[8] = *param_2;
  param_1[1] = param_2[1] & 0xfffffeff;
  param_1[0x18] = param_2[2];
  param_1[0x19] = param_2[3];
  memcpy(piVar8,param_2 + 10,0x18);
  if (param_2[0x10] == 0) {
    pcVar7 = ___C__01OGPIMHDM___DP__AA_;
  }
  else {
    pcVar7 = &DAT_8316e3a0;
  }
  param_1[0xd] = pcVar7;
  param_1[2] = param_4;
  param_1[0x15] = 0;
  uVar4 = (uint)param_3 >> 3;
  param_1[0x16] = 0;
  param_1[0x1e] = uVar4;
  param_1[3] = (uint)(param_3 != 0);
  iVar5 = param_2[0x13];
  param_1[6] = iVar5;
  param_1[7] = 0;
  param_1[0xe] = 0;
  param_1[4] = param_2[0x12];
  param_1[5] = 0;
  if (iVar5 != 0) {
    uVar1 = param_2[0x13];
    param_1[0xb] = (float)(uVar1 & 0xff) * 0.003921569;
    param_1[0xc] = (float)(uVar1 >> 0x18) * 0.003921569;
    param_1[9] = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
    param_1[10] = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
  }
  if ((param_4 == 2) && (param_1[1] != 0x2a200b45)) {
    param_1[4] = 0;
  }
  if (param_4 == 3) {
    param_1[4] = 0;
  }
  iVar5 = *piVar8;
  iVar2 = param_1[0x10];
  iVar6 = param_1[0x11] - iVar5;
  iVar3 = param_1[0x13];
  param_1[0x1a] = iVar6;
  param_1[0x1b] = param_1[0x12] - iVar2;
  param_1[0x1d] = iVar6 * uVar4;
  param_1[0x1c] = param_1[0x14] - iVar3;
  if ((param_3 != 0) != 0) {
    param_1[0x11] = param_1[0x1a];
    *piVar8 = 0;
    param_1[0x10] = 0;
    param_1[0x12] = param_1[0x1b];
    param_1[0x13] = 0;
    param_1[0x14] = param_1[0x1c];
    param_1[8] = iVar5 * uVar4 + iVar3 * param_1[0x19] + iVar2 * param_1[0x18] + param_1[8];
  }
  if (param_2[0x11] == 0) {
    param_1[0x17] = 0;
  }
  else {
    iVar5 = (param_1[0x1a] + 2) * 0x10;
    if (0xfffffff < param_1[0x1a] + 2) {
      iVar5 = -1;
    }
    fn_8265C9E0(iVar5);
    param_1[0x17] = iVar5;
    memset();
  }
  return param_1;
}
