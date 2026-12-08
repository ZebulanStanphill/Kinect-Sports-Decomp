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

extern int fn_82E3BDF8();
extern void fn_82E3BFD8();
extern int fn_82E3E660();
extern unsigned __int64 fn_82E50CB8();
extern unsigned __int64 fn_82E50F10();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82E3EC48(void *param_1)

{
  int iVar1;
  undefined4 *apuStack_50 [2];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [24];
  
  fn_82E50CB8((int)param_1 + 8);
  apuStack_50[0] = (undefined4 *)0x0;
  fn_82E3BDF8((void *)((int)param_1 + 0x1ac),auStack_48);
  while (iVar1 = fn_82E3E660((void *)((int)param_1 + 0x1ac),auStack_48,auStack_40,apuStack_50),
        iVar1 != 0) {
    if (apuStack_50[0] != (undefined4 *)0x0) {
      (**(code **)*apuStack_50[0])(apuStack_50[0],1);
    }
    apuStack_50[0] = (undefined4 *)0x0;
  }
  fn_82E3BFD8(param_1);
  fn_82E50F10((int)param_1 + 8);
  return 0;
}
