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

extern void fn_822636E0();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82388020(int param_1,undefined8 param_2,int param_3,undefined8 param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = *(int *)(param_1 + 4);
    fn_822636E0(*(int *)(iVar1 + 0x5e0),(int)*(float *)(param_1 + 0x10),*(float *)(param_1 + 0x20),
                param_3,*(float *)(param_1 + 0x24),(int)*(float *)(param_1 + 0x14),
                *(float *)(param_1 + 0x28),param_5,*(float *)(param_1 + 0x2c));
    puVar2 = (undefined4 *)(param_1 + 0x1c);
    *(int *)(iVar1 + 0x5e0) = *(int *)(iVar1 + 0x5e0) + 1;
    lVar3 = 4;
    *(undefined4 *)(param_1 + 0xc) = 0;
    do {
      puVar2[-3] = 0xbf800000;
      puVar2 = puVar2 + 1;
      *puVar2 = 0xbf800000;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}
