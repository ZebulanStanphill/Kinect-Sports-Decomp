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

extern unsigned __int64 fn_82A45C40();
extern int fn_82A48EE8();
extern int fn_82A495D8();

/* WARNING: Inlined function: __savegprlr_29 */

int fn_82A49908(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_30;
  uint uStack_2c;
  undefined4 auStack_28 [2];
  
  auStack_28[0] = 0;
  uStack_2c = 0;
  iStack_30 = 0;
  iVar2 = fn_82A495D8((void *)(param_1 + -0x8c),param_2,auStack_28,&uStack_2c,&iStack_30);
  if (iVar2 < 0) {
    if (iStack_30 != 0) {
      fn_82A45C40(iStack_30);
    }
    if (uStack_2c != 0) {
      piVar4 = *(int **)(*(int *)(param_1 + -0x58) + 0x3f74);
      do {
        if (piVar4 == (int *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *piVar4;
          piVar4 = (int *)piVar4[1];
        }
      } while ((uStack_2c < *(uint *)(iVar3 + 0xfc)) ||
              (*(int *)(iVar3 + 0x100) + *(uint *)(iVar3 + 0xfc) <= uStack_2c));
      fn_82A48EE8();
    }
  }
  else {
    if (*(int *)(param_1 + 0x14c) != 0) {
      fn_82A45C40(*(int *)(param_1 + 0x14c));
    }
    uVar1 = *(uint *)(param_1 + 0x138);
    if (uVar1 != 0) {
      piVar4 = *(int **)(*(int *)(param_1 + -0x58) + 0x3f74);
      do {
        if (piVar4 == (int *)0x0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *piVar4;
          piVar4 = (int *)piVar4[1];
        }
      } while ((uVar1 < *(uint *)(iVar3 + 0xfc)) ||
              (*(int *)(iVar3 + 0x100) + *(uint *)(iVar3 + 0xfc) <= uVar1));
      fn_82A48EE8();
    }
    *(undefined4 *)(param_1 + 0x134) = auStack_28[0];
    *(uint *)(param_1 + 0x138) = uStack_2c;
    *(int *)(param_1 + 0x14c) = iStack_30;
  }
  return iVar2;
}
