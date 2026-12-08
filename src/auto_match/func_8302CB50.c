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

extern unsigned char fn_8302C758();

/* WARNING: Inlined function: __savegprlr_26 */

uint fn_8302CB50(void *param_1,int param_2,undefined1 *param_3,short *param_4)

{
  short sVar1;
  uint uVar2;
  uchar uVar3;
  undefined1 uVar4;
  uint uVar5;
  bool bVar6;
  
  *param_3 = 1;
  sVar1 = *(short *)(param_2 + 0xe);
  if (*(char *)(param_2 + 0xc) == '\0') {
    if (sVar1 == 0) {
      *(undefined2 *)(param_2 + 0xe) = 1;
      *(undefined1 *)(param_2 + 0xc) = 1;
      bVar6 = false;
      if (param_4 == (short *)0x0) {
        bVar6 = true;
      }
      else if ((*(byte *)(param_4 + 1) & 0x80) != 0) {
        if ((*(byte *)(param_4 + 1) & 0x40) == 0) {
          bVar6 = (short)(*param_4 + -1) != 0;
          *param_4 = *param_4 + -1;
        }
        else {
          bVar6 = true;
        }
      }
      if (!bVar6) {
        *param_3 = 0;
        return 0;
      }
    }
    else {
      *(short *)(param_2 + 0xe) = sVar1 + -1;
    }
  }
  else {
    uVar5 = (int)sVar1 + 1;
    uVar2 = (**(code **)(**(int **)((int)param_1 + 0x88) + 0xc))();
    if (uVar5 != uVar2) {
      *(short *)(param_2 + 0xe) = (short)uVar5;
      return uVar5 & 0xffff;
    }
    if ((*(byte *)((int)param_1 + 0x11f) & 4) != 0) {
      uVar2 = (int)sVar1 - 1;
      *(short *)(param_2 + 0xe) = (short)uVar2;
      *(undefined1 *)(param_2 + 0xc) = 0;
      return uVar2 & 0xffff;
    }
    uVar4 = 0;
    *(undefined2 *)(param_2 + 0xe) = 0;
    uVar3 = fn_8302C758(param_1,param_4);
    if (uVar3 == '\0') {
      *param_3 = uVar4;
      return 0;
    }
  }
  return (uint)*(ushort *)(param_2 + 0xe);
}
