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

extern int fn_822C72E0();
extern void fn_827F6318();
extern void fn_827F6328();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8231FED0(double param_1,int param_2,void *param_3)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  double dVar3;
  double dVar4;
  
  uVar2 = (ulonglong)*(uint *)(*(int *)(*(int *)(param_2 + 0x20) + 0xc) + 0x110);
  dVar3 = param_1;
  fn_827F6328(uVar2);
  dVar4 = 1.0;
  dVar3 = (double)(float)((double)(float)(1.0 / param_1) * dVar3);
  fn_827F6318(uVar2);
  if (dVar4 <= (double)(float)(param_1 + dVar3)) {
    puVar1 = (undefined4 *)(param_2 + 4);
    if (0xf < *(uint *)(param_2 + 0x18)) {
      puVar1 = (undefined4 *)*puVar1;
    }
    fn_822C72E0(param_3,puVar1);
  }
  return;
}
