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

extern void fn_822315A0();
extern int fn_82522588();
extern void fn_8265CA20();
extern unsigned int fn_827D50B8();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_825BE1A0(int *param_1,int param_2)

{
  uint uVar1;
  int iStack_30;
  void *pvStack_2c;
  
  fn_82522588(&iStack_30,param_2 + 0x134);
  *(int *)(iStack_30 + 0x1ec) = *(int *)(iStack_30 + 0x1ec) + 1;
  uVar1 = fn_827D50B8(*param_1);
  if ((uVar1 != 0) && (uVar1 = fn_827D50B8(*param_1), *(int *)(iStack_30 + 0x1f0) == 0)) {
    *(uint *)(iStack_30 + 0x1f0) = uVar1;
  }
  if (param_2 != 0) {
    if (*(void **)(param_2 + 0x138) != (void *)0x0) {
      fn_822315A0(*(void **)(param_2 + 0x138));
    }
    fn_8265CA20(param_2);
  }
  if (pvStack_2c != (void *)0x0) {
    fn_822315A0(pvStack_2c);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    fn_822315A0((void *)param_1[1]);
  }
  return;
}
