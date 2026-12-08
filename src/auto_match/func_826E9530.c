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

extern void fn_8267BE38();
extern void fn_8268B818();
extern void fn_8268BEA8();
extern int fn_826E7800();
extern void fn_826E94D0();

/* WARNING: Inlined function: __savegprlr_29 */

bool fn_826E9530(int param_1,void *param_2)

{
  bool bVar1;
  void *pvVar2;
  char acStack_40 [8];
  void *pvStack_38;
  int iStack_34;
  undefined4 uStack_30;
  
  pvStack_38 = (void *)0x0;
  iStack_34 = 0;
  uStack_30 = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  while( true ) {
    *(undefined1 *)(param_1 + 0x15) = 0;
    if (*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) < 1) {
      fn_826E7800(param_1,1);
    }
    acStack_40[0] = *(char *)(*(int *)(param_1 + 0x3c) + *(int *)(param_1 + 0x2c));
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    if (acStack_40[0] == '\0') break;
    fn_826E94D0(&pvStack_38,acStack_40);
  }
  acStack_40[0] = '\0';
  fn_826E94D0(&pvStack_38,acStack_40);
  pvVar2 = pvStack_38;
  bVar1 = iStack_34 != 0;
  if (bVar1) {
    fn_8268B818(param_2,pvStack_38,iStack_34 - 1);
  }
  else {
    fn_8268BEA8(param_2);
  }
  fn_8267BE38((uint)pvVar2);
  return bVar1;
}
