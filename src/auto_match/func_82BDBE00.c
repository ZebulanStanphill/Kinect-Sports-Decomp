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

extern int fn_82A1EFC0();
extern int memcpy();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_82BDBE00(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  short *psVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint *puVar8;
  ulonglong uVar9;
  
  iVar1 = *(int *)(param_2 + 8);
  iVar2 = param_1[0x24];
  puVar8 = (uint *)(param_1 + 0x24);
  uVar6 = (ulonglong)(uint)param_1[0x25];
  uVar7 = 0;
  uVar3 = (ulonglong)(*(uint *)(param_2 + 0xc) >> 1);
  if (*(int *)(*param_1 + 0x28) != 0) {
    if ((*(uint *)(param_1[1] + 0xd0) & 1) != 0) {
      fn_82A1EFC0(iVar1,0,*(uint *)(param_2 + 0xc));
    }
    (**(code **)(*param_1 + 0x28))
              (*(undefined4 *)param_1[1],*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc)
               ,puVar8);
    param_3 = 0;
  }
  if (*(int *)(*param_1 + 0x20) == 0) {
    if (((*(uint *)(param_2 + 0x10) & 0xf0000000) == 0x40000000) &&
       (8 < (*(uint *)(param_2 + 0x10) & 0xff))) {
      uVar6 = uVar6 + 200;
    }
    if ((param_3 == 1) || ((*(uint *)(param_1[1] + 0xd0) & 1) != 0)) {
      *puVar8 = 0;
    }
    else {
      if (uVar3 != 0) {
        psVar5 = (short *)(iVar1 + -2);
        uVar9 = uVar3;
        do {
          psVar5 = psVar5 + 1;
          uVar4 = (ulonglong)((int)*psVar5 >> 0x1f);
          uVar7 = (((longlong)*psVar5 ^ uVar4) - uVar4) + uVar7;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      trapWord(6,uVar3,0);
      *puVar8 = -(uint)(uVar6 < (uVar7 & 0xffffffff) / uVar3) & 1;
    }
    if (*puVar8 == 1) {
      param_1[0x26] = 500;
      param_1[0x25] = 300;
    }
    else if (param_1[0x26] < 1) {
      param_1[0x25] = 600;
    }
    else {
      *puVar8 = 1;
      param_1[0x26] = param_1[0x26] - (int)((uVar3 * 1000 & 0xffffffff) / 16000);
    }
  }
  if (((*puVar8 == 1) && (iVar2 == 0)) || (30000 < (uint)param_1[0x27])) {
    param_1[0x27] = 0;
    *(char *)(param_1 + 0x23) = *(char *)(param_1 + 0x23) + '\x01';
    memcpy(param_1 + 6,0xffffffff820e8748,0x36);
  }
  if (*puVar8 == 1) {
    param_1[0x27] = (int)((uVar3 * 1000 & 0xffffffff) / 16000) + param_1[0x27];
  }
  return;
}
