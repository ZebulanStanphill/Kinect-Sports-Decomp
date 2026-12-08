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

extern void fn_822509A0();
extern void fn_82359C18();
extern void fn_82F565A0();
extern void fn_82F56D40();
extern int fn_82F58670();
extern void fn_82F63108();

void fn_82F58960(void *param_1,int *param_2)

{
  unsigned int stack0x0000001c = 0;

  undefined4 *puVar1;
  int iVar2;
  int *piStack0000001c;
  undefined4 *apuStack_b00 [4];
  undefined1 auStack_af0 [16];
  int *piStack_ae0;
  undefined1 auStack_ad0 [48];
  undefined1 auStack_aa0 [2696];
  
  piStack0000001c = param_2;
  fn_82F56D40(apuStack_b00,param_1,&stack0x0000001c);
  if (apuStack_b00[0] != *(undefined4 **)((int)param_1 + 4)) {
    iVar2 = fn_82F58670(param_1,&stack0x0000001c);
    (**(code **)(*param_2 + 8))(param_2,auStack_ad0);
    puVar1 = *(undefined4 **)(iVar2 + 4);
    apuStack_b00[0] = (undefined4 *)*puVar1;
    while (apuStack_b00[0] != puVar1) {
      fn_82F565A0(auStack_af0,apuStack_b00[0] + 6);
      (**(code **)(*param_2 + 4))(param_2,auStack_aa0);
      if (piStack_ae0 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        fn_82F63108();
      }
      (**(code **)(*piStack_ae0 + 4))(piStack_ae0,auStack_ad0,0);
      fn_82359C18(auStack_af0);
      fn_822509A0(apuStack_b00);
      puVar1 = *(undefined4 **)(iVar2 + 4);
    }
  }
  return;
}
