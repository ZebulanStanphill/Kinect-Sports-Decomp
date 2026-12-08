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

extern long fn_82F35618();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_82F36020(int param_1,short param_2,uint param_3,undefined2 *param_4)

{
  undefined8 uVar1;
  uint uVar2;
  short *psStack_40;
  int iStack_3c;
  
  if (param_4 == (undefined2 *)0x0) {
    uVar1 = 0xffffffff80070057;
  }
  else {
    uVar2 = 0;
    *param_4 = 0xffff;
    if (*(int *)(param_1 + 0x130) != 0) {
      do {
        fn_82F35618((void *)(param_1 + 200),uVar2,&psStack_40);
        if ((*psStack_40 == param_2) &&
           (fn_82F35618((void *)(param_1 + 200),uVar2,&iStack_3c),
           *(ushort *)(iStack_3c + 2) == param_3)) {
          *param_4 = (short)uVar2;
          return 0;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_1 + 0x130));
    }
    uVar1 = 0xffffffffc00d3a9c;
  }
  return uVar1;
}
