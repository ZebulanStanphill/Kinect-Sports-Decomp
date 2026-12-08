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

extern unsigned int DAT_8216e060;
extern unsigned int UNK_8216e09c;
extern unsigned int fn_82FC9E88();
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

undefined8 fn_82FC9F88(uint *param_1,int *param_2,uint param_3,uint param_4)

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
  puVar7 = param_1 + 0x33;
  pfVar9 = (float *)&DAT_8216e060;
  lVar10 = 0x10;
  do {
    uStack_54 = (uint)(longlong)((float)*param_1 * *pfVar9);
    uVar2 = fn_82FC9E88(uStack_54);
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
    puVar7 = param_1 + 0x13;
    lVar10 = 4;
    do {
      puVar7[-0xf] = uVar2;
      uVar5 = puVar7[0x21] * 4 + uVar2;
      puVar7[0x11] = uVar2;
      uVar4 = puVar7[0x22] * 4 + uVar5;
      puVar7[1] = uVar5;
      puVar7[-0xe] = uVar5;
      uVar3 = puVar7[0x23] * 4 + uVar4;
      puVar7[0x12] = uVar5;
      puVar7[2] = uVar4;
      uVar2 = puVar7[0x24] * 4 + uVar3;
      puVar7[-0xd] = uVar4;
      puVar7[0x13] = uVar4;
      puVar7[3] = uVar3;
      puVar7[-0xc] = uVar3;
      puVar7[0x14] = uVar3;
      puVar7 = puVar7 + 4;
      *puVar7 = uVar2;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    iVar8 = 0;
    pfVar9 = (float *)&UNK_8216e09c;
    puVar7 = param_1 + 99;
    lVar10 = 8;
    do {
      pfVar9 = pfVar9 + 1;
      uStack_5c = (uint)(longlong)((float)*param_1 * *pfVar9);
      uVar2 = fn_82FC9E88(uStack_5c);
      lVar10 = lVar10 + -1;
      puVar7 = puVar7 + 1;
      *puVar7 = uVar2;
      iVar8 = uVar2 + iVar8;
    } while (lVar10 != 0);
    param_1[0x6d] = iVar8 * 8;
    uVar1 = (**(code **)(*param_2 + 4))(param_2);
    param_1[0x6c] = (uint)uVar1;
    if ((uVar1 & 0xffffffff) != 0) {
      memset(uVar1,0,param_1[0x6d]);
      uVar2 = param_1[0x6c];
      uVar6 = param_1[100] * 8 + uVar2;
      param_1[0x6e] = uVar2;
      uVar5 = param_1[0x65] * 8 + uVar6;
      param_1[0x7e] = uVar2;
      uVar4 = param_1[0x66] * 8 + uVar5;
      param_1[0x76] = uVar6;
      param_1[0x6f] = uVar6;
      uVar3 = param_1[0x67] * 8 + uVar4;
      param_1[0x7f] = uVar6;
      param_1[0x77] = uVar5;
      uVar2 = param_1[0x68] * 8 + uVar3;
      param_1[0x70] = uVar5;
      param_1[0x80] = uVar5;
      uVar5 = param_1[0x69] * 8 + uVar2;
      param_1[0x78] = uVar4;
      param_1[0x71] = uVar4;
      param_1[0x81] = uVar4;
      param_1[0x79] = uVar3;
      param_1[0x72] = uVar3;
      param_1[0x82] = uVar3;
      param_1[0x7a] = uVar2;
      uVar3 = param_1[0x6a] * 8 + uVar5;
      param_1[0x73] = uVar2;
      param_1[0x83] = uVar2;
      param_1[0x7b] = uVar5;
      param_1[0x74] = uVar5;
      param_1[0x84] = uVar5;
      param_1[0x7c] = uVar3;
      param_1[0x75] = uVar3;
      param_1[0x85] = uVar3;
      param_1[0x7d] = param_1[0x6b] * 8 + uVar3;
      return 1;
    }
  }
  return 0x34;
}
