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

extern unsigned int PTR_lbl_82153288_83187514;
extern unsigned int lbl_83187448;
extern unsigned int lbl_83187510;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82E25E88(dword *param_1,dword *param_2)

{
  byte bVar1;
  byte bVar2;
  dword dVar3;
  dword dVar4;
  dword dVar5;
  int iVar6;
  ulonglong uVar7;
  undefined **ppuVar8;
  byte *pbVar9;
  dword *pdVar10;
  
  iVar6 = 0;
  uVar7 = 0;
  ppuVar8 = &PTR_lbl_82153288_83187514;
  do {
    pbVar9 = *ppuVar8;
    if (pbVar9 == lbl_83187448) break;
    pdVar10 = param_2;
    do {
      bVar1 = *(byte *)pdVar10;
      bVar2 = *pbVar9;
      if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
      pdVar10 = (dword *)((int)pdVar10 + 1);
      pbVar9 = pbVar9 + 1;
    } while (pdVar10 != param_2 + 4);
    if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) == 0) {
      dVar3 = (&lbl_83187510)[iVar6 * 9];
      param_1[3] = 0x389b71;
      param_1[2] = 0x800000aa;
      param_1[1] = 0x10;
      *param_1 = dVar3;
      return;
    }
    uVar7 = uVar7 + 0x24;
    iVar6 = iVar6 + 1;
    ppuVar8 = ppuVar8 + 9;
  } while ((uVar7 & 0xffffffff) != 0x804);
  dVar3 = param_2[1];
  dVar4 = param_2[2];
  dVar5 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = dVar3;
  param_1[2] = dVar4;
  param_1[3] = dVar5;
  return;
}
