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

extern unsigned int DAT_8216e020;
extern unsigned int UNK_8216e03c;
extern unsigned int fn_82FC9910();
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

undefined8 fn_82FC9A10(uint *param_1,int *param_2,uint param_3,uint param_4)

{
  uint uVar2;
  ulonglong uVar1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  float *pfVar9;
  longlong lVar10;
  uint uStack_5c;
  uint uStack_54;
  
  *param_1 = param_3;
  param_1[1] = param_4;
  iVar8 = 0;
  pfVar9 = (float *)&DAT_8216e020;
  puVar7 = param_1 + 0x1b;
  lVar10 = 8;
  do {
    uStack_54 = (uint)(longlong)((float)*param_1 * *pfVar9);
    uVar2 = fn_82FC9910(uStack_54);
    if (uVar2 < param_1[1]) {
      uVar2 = param_1[1];
    }
    lVar10 = lVar10 + -1;
    puVar7 = puVar7 + 1;
    *puVar7 = uVar2;
    iVar8 = uVar2 + iVar8;
    pfVar9 = pfVar9 + 1;
  } while (lVar10 != 0);
  param_1[3] = iVar8 * 4;
  uVar1 = (**(code **)(*param_2 + 4))(param_2);
  param_1[2] = (uint)uVar1;
  if ((uVar1 & 0xffffffff) != 0) {
    memset(uVar1,0,param_1[3]);
    uVar2 = param_1[2];
    pfVar9 = (float *)&UNK_8216e03c;
    uVar6 = param_1[0x1c] * 4 + uVar2;
    param_1[4] = uVar2;
    uVar5 = param_1[0x1d] * 4 + uVar6;
    param_1[0x14] = uVar2;
    uVar4 = param_1[0x1e] * 4 + uVar5;
    param_1[0xc] = uVar6;
    uVar3 = param_1[0x1f] * 4 + uVar4;
    param_1[5] = uVar6;
    param_1[0x15] = uVar6;
    uVar2 = param_1[0x20] * 4 + uVar3;
    param_1[0xd] = uVar5;
    uVar6 = param_1[0x21] * 4 + uVar2;
    param_1[6] = uVar5;
    param_1[0x16] = uVar5;
    uVar5 = param_1[0x22] * 4 + uVar6;
    param_1[0xe] = uVar4;
    param_1[7] = uVar4;
    iVar8 = 0;
    param_1[0x17] = uVar4;
    puVar7 = param_1 + 0x33;
    param_1[0xf] = uVar3;
    lVar10 = 4;
    param_1[8] = uVar3;
    param_1[0x18] = uVar3;
    param_1[0x10] = uVar2;
    param_1[9] = uVar2;
    param_1[0x19] = uVar2;
    param_1[0x11] = uVar6;
    param_1[10] = uVar6;
    param_1[0x1a] = uVar6;
    param_1[0x12] = uVar5;
    param_1[0xb] = uVar5;
    param_1[0x1b] = uVar5;
    param_1[0x13] = param_1[0x23] * 4 + uVar5;
    do {
      pfVar9 = pfVar9 + 1;
      uStack_5c = (uint)(longlong)((float)*param_1 * *pfVar9);
      uVar2 = fn_82FC9910(uStack_5c);
      lVar10 = lVar10 + -1;
      puVar7 = puVar7 + 1;
      *puVar7 = uVar2;
      iVar8 = uVar2 + iVar8;
    } while (lVar10 != 0);
    param_1[0x39] = iVar8 * 8;
    uVar1 = (**(code **)(*param_2 + 4))(param_2);
    param_1[0x38] = (uint)uVar1;
    if ((uVar1 & 0xffffffff) != 0) {
      memset(uVar1,0,param_1[0x39]);
      uVar2 = param_1[0x38];
      uVar4 = param_1[0x34] * 8 + uVar2;
      param_1[0x3a] = uVar2;
      uVar3 = param_1[0x35] * 8 + uVar4;
      param_1[0x42] = uVar2;
      param_1[0x3e] = uVar4;
      uVar2 = param_1[0x36] * 8 + uVar3;
      param_1[0x3b] = uVar4;
      param_1[0x43] = uVar4;
      param_1[0x3f] = uVar3;
      param_1[0x3c] = uVar3;
      param_1[0x44] = uVar3;
      param_1[0x40] = uVar2;
      param_1[0x3d] = uVar2;
      param_1[0x45] = uVar2;
      param_1[0x41] = param_1[0x37] * 8 + uVar2;
      return 1;
    }
  }
  return 0x34;
}
