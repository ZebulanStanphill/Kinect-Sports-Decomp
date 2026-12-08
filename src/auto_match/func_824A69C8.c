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

extern void fn_824A7710();
extern void fn_8265C9E0();
extern int fn_82F53A20();
extern unsigned int lbl_821BF828;
extern unsigned int lbl_821BF850;

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 * fn_824A69C8(undefined4 *param_1,int param_2)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  fn_82F53A20();
  lVar1 = 0x40;
  *param_1 = &lbl_821BF828;
  fn_8265C9E0(0x40);
  if (lVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)lVar1;
    *puVar2 = &lbl_821BF850;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    fn_824A7710(puVar2 + 1);
    puVar2[7] = 0x3f4ccccd;
    puVar2[8] = *(undefined4 *)(param_2 + 0x48);
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = *(undefined4 *)(param_2 + 0x4c);
    puVar2[7] = 0x3f19999a;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 1;
  }
  param_1[0xf] = puVar2;
  return param_1;
}
