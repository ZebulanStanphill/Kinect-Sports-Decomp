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

extern int fn_822847A8();
extern int fn_82284B08();
extern int fn_822A21A8();
extern int fn_82476478();
extern void fn_82476CB8();
extern int fn_82528BF8();
extern unsigned int lbl_821BCFFC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82478B70(undefined8 param_1,int param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puStack_270;
  int iStack_26c;
  undefined **ppuStack_260;
  undefined1 auStack_250 [16];
  undefined4 uStack_240;
  undefined2 uStack_230;
  undefined1 auStack_22e [526];
  
  iVar1 = fn_822A21A8();
  if (iVar1 == 0) {
    fn_82476478(param_1,(void *)(param_2 + 0x10));
    if (param_4 != 0) {
      if ((*(int *)(param_2 + 0x1a0) == 0) && (*(int *)(*(int *)(param_2 + 0x1b0) + 0x358) == 0)) {
        fn_82476CB8((void *)(param_2 + 0x10));
        *(undefined4 *)(param_2 + 0x1a0) = 1;
      }
      if (*(int *)(param_2 + 0x1bc) == 0) {
        uStack_230 = 0;
        memset(auStack_22e,0,0x1fe);
        fn_82528BF8(*(void **)(param_2 + 0x1a8),"backoutsidestadium",&uStack_230,0x100,0,1);
        ppuStack_260 = &puStack_270;
        uStack_240 = 0;
        puStack_270 = &lbl_821BCFFC;
        iStack_26c = param_2;
        uVar2 = fn_822847A8(&uStack_230,&puStack_270,0,auStack_250,2,1);
        *(undefined4 *)(param_2 + 0x1bc) = uVar2;
      }
    }
    if (*(int *)(param_2 + 0x1bc) != 0) {
      fn_82284B08(param_1);
    }
  }
  return;
}
