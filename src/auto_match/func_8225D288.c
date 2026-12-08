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

extern int fn_8225DD28();
extern int fn_82526608();
extern void fn_8265C9E0();
extern int fn_828EB518();
extern int fn_828EBF50();
extern int fn_82A1DD38();
extern int fn_82A1EFC0();

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 fn_8225D288(longlong param_1,undefined8 param_2,ulonglong param_3)

{
  undefined4 uVar1;
  int iVar3;
  longlong lVar2;
  int *piVar4;
  ulonglong uVar5;
  undefined4 auStack_30 [2];
  
  uVar5 = 4;
  do {
    iVar3 = fn_828EB518(uVar5);
    if (iVar3 == 0) {
      if ((uVar5 & 0xffffffff) == 0xfe) {
        return 0;
      }
      auStack_30[0] = fn_828EBF50(param_2,uVar5);
      lVar2 = 0x410;
      fn_8265C9E0(0x410);
      if (lVar2 == 0) {
        lVar2 = 0;
      }
      else {
        iVar3 = (int)lVar2;
        *(undefined4 *)(iVar3 + 0x404) = 0;
        *(undefined4 *)(iVar3 + 0x408) = 0;
        *(undefined4 *)(iVar3 + 0x40c) = 3;
        fn_82A1EFC0(lVar2,0,1000);
        fn_82A1EFC0(lVar2 + 1000,0,0x1c);
      }
      iVar3 = (int)lVar2;
      if ((param_3 & 0xffffffff) != 0) {
        fn_82A1DD38(lVar2,param_3,1000);
        *(undefined4 *)(iVar3 + 0x404) = 1;
        *(undefined4 *)(iVar3 + 0x408) = 1;
      }
      piVar4 = (int *)fn_82526608(param_1 + 0x48,auStack_30);
      uVar1 = auStack_30[0];
      *piVar4 = iVar3;
      fn_8225DD28(param_1,uVar5,auStack_30[0]);
      return uVar1;
    }
    uVar5 = uVar5 + 1;
  } while ((uVar5 & 0xffffffff) < 8);
  return 0;
}
