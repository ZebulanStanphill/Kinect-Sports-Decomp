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

extern unsigned int DAT_832659cd;
extern unsigned int DAT_83276730;
extern int fn_8229DCA8();
extern void fn_8229E090();
extern int fn_82528BF8();
extern int fn_82528EE0();
extern void fn_8265C9E0();
extern __int64 fn_82E1DAA0();
extern unsigned int lbl_821A8C90;
extern unsigned int lbl_83265988;
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8228DEF8(int param_1,int param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined2 uStack_1430;
  undefined1 auStack_142e [510];
  undefined2 uStack_1230;
  undefined1 auStack_122e [510];
  undefined2 uStack_1030;
  undefined1 auStack_102e [2046];
  undefined2 uStack_830;
  undefined1 auStack_82e [2054];
  
  if (param_1 == 0) {
    *(undefined4 *)(param_2 + 0x188) = 1;
    if (*(void **)(param_2 + 0x178) != (void *)0x0) {
      fn_8229E090(*(void **)(param_2 + 0x178),0,1);
      *(undefined4 *)(param_2 + 0x178) = 0;
    }
    if (DAT_832659cd != '\0') {
      uStack_1430 = 0;
      memset(auStack_142e,0,0x1fe);
      uStack_1030 = 0;
      memset(auStack_102e,0,0x7fe);
      uStack_830 = 0;
      memset(auStack_82e,0,0x7fe);
      uStack_1230 = 0;
      memset(auStack_122e,0,0x1fe);
      uVar2 = (ulonglong)lbl_83265988;
      fn_82528BF8(DAT_83276730,"uploadTitle",&uStack_1430,0x100,0,1);
      fn_82528BF8(DAT_83276730,"buildingVideo",&uStack_1030,0x400,0,1);
      uVar2 = fn_82E1DAA0(uVar2);
      if (0xf < ((uint *)uVar2)[5]) {
        uVar2 = (ulonglong)*(uint *)uVar2;
      }
      fn_82528EE0(&uStack_830,0x400,0xffffffff821a97b4,uVar2,&uStack_1030);
      fn_82528BF8(DAT_83276730,"cancelUpload",&uStack_1230,0x100,0,1);
      lVar1 = 0x434;
      fn_8265C9E0(0x434);
      if (lVar1 == 0) {
        lVar1 = 0;
      }
      else {
        *(undefined ***)((int)lVar1 + 0x41c) = &lbl_821A8C90;
        fn_8229DCA8(lVar1,&uStack_1430,&uStack_830,&uStack_1230,0,0xffffffff8228e120,param_2,1);
      }
      *(int *)(param_2 + 0x178) = (int)lVar1;
    }
  }
  else if ((param_1 == 1) && (*(void **)(param_2 + 0x178) != (void *)0x0)) {
    fn_8229E090(*(void **)(param_2 + 0x178),0,1);
    *(undefined4 *)(param_2 + 0x178) = 0;
  }
  return;
}
