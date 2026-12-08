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

extern int fn_82399BA0();
extern int fn_82536070();
extern int fn_82536590();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_823A65E0(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)((int)*(void **)(param_1 + 8) + 0x2e0);
  iVar3 = fn_82399BA0(*(void **)(param_1 + 8));
  if (((iVar3 == 0) ||
      (iVar3 = *(int *)(param_1 + 8), *(int *)(iVar3 + 0x1b4) != *(int *)(iVar3 + 0x1b8))) ||
     (*(int *)(iVar3 + 0x1c4) != *(int *)(iVar3 + 0x1c8))) {
    if (*(int *)(iVar1 + 0x68) != 0) {
      uVar4 = 0xffffffff821b34ac;
      if (*(int *)(param_1 + 0x3c) == 0) {
        iVar3 = *(int *)(param_1 + 8);
        if (((*(int *)(iVar3 + 0xa0) == 0) || (*(int *)(*(int *)(iVar3 + 0xa0) + 0x40) != 1)) &&
           (*(int *)(iVar3 + 0xbd4) == 0)) {
          fn_82536070(0xffffffff821b34b4,0xffffffff821b34ac);
          fn_82536590(iVar3 + 0xbc8,0);
          *(undefined4 *)(iVar3 + 0xbd4) = 1;
        }
        *(undefined4 *)(param_1 + 0x3c) = 1;
      }
      iVar3 = *(int *)(param_1 + 8);
      fVar2 = *(float *)(iVar1 + 0x94) / *(float *)(iVar1 + 0x90);
      if (fVar2 <= 0.75) {
        if (fVar2 <= 0.5) {
          iVar1 = *(int *)(iVar3 + 0xa0);
          if (fVar2 <= 0.25) {
            if ((iVar1 != 0) && (*(int *)(iVar1 + 0x40) == 1)) {
              return;
            }
            if (*(int *)(iVar3 + 0xbd4) == 0) {
              return;
            }
          }
          else {
            if ((iVar1 != 0) && (*(int *)(iVar1 + 0x40) == 1)) {
              return;
            }
            if (*(int *)(iVar3 + 0xbd4) == 0) {
              return;
            }
            uVar4 = 0xffffffff821b34c4;
          }
        }
        else {
          if ((*(int *)(iVar3 + 0xa0) != 0) && (*(int *)(*(int *)(iVar3 + 0xa0) + 0x40) == 1)) {
            return;
          }
          if (*(int *)(iVar3 + 0xbd4) == 0) {
            return;
          }
          uVar4 = 0xffffffff821b34cc;
        }
      }
      else {
        if ((*(int *)(iVar3 + 0xa0) != 0) && (*(int *)(*(int *)(iVar3 + 0xa0) + 0x40) == 1)) {
          return;
        }
        if (*(int *)(iVar3 + 0xbd4) == 0) {
          return;
        }
        uVar4 = 0xffffffff821b34d4;
      }
      fn_82536070(0xffffffff821b34b4,uVar4);
    }
  }
  else if (*(int *)(param_1 + 0x3c) != 0) {
    if (((*(int *)(iVar3 + 0xa0) == 0) || (*(int *)(*(int *)(iVar3 + 0xa0) + 0x40) != 1)) &&
       (*(int *)(iVar3 + 0xbd4) != 0)) {
      fn_82536590(iVar3 + 0xbcc,0);
      *(undefined4 *)(iVar3 + 0xbd4) = 0;
    }
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}
