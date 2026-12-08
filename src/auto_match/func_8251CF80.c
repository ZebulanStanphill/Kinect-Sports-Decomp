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

extern unsigned int DAT_8329615c;
extern int (*DAT_832961c4)();
extern void fn_822314E8();
extern int fn_8251CD18();
extern int fn_8251CDF8();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8251CF80(void *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (((param_1 == (void *)0x0) || (DAT_832961c4 == (code *)0x0)) ||
     (iVar1 = (*DAT_832961c4)(), iVar1 != 0)) {
    puVar2 = &DAT_8329615c;
    do {
      if (((void *)*puVar2 != (void *)0x0) && (puVar2[1] == 0)) {
        fn_8251CD18((void *)*puVar2);
      }
      puVar2 = puVar2 + -0xc;
    } while (-0x7cd69f35 < (int)puVar2);
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    if (&uStack_40 != param_3) {
      uStack_40 = *param_3;
      uStack_3c = param_3[1];
      uStack_38 = param_3[2];
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
    }
    fn_8251CDF8(0,param_1,param_2,&uStack_40);
  }
  fn_822314E8(param_3);
  return;
}
