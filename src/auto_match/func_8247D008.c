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

extern unsigned int DAT_83276730;
extern int fn_8229DCA8();
extern int fn_82528BF8();
extern void fn_8265C9E0();
extern unsigned int lbl_821A8C90;
extern int memset();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8247D008(int *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined2 uStack_e20;
  undefined1 auStack_e1e [510];
  undefined2 uStack_c20;
  undefined1 auStack_c1e [510];
  undefined2 uStack_a20;
  undefined1 auStack_a1e [510];
  undefined2 uStack_820;
  undefined1 auStack_81e [2046];
  
  iVar1 = param_1[4];
  uStack_c20 = 0;
  memset(auStack_c1e,0,0x1fe);
  uStack_820 = 0;
  memset(auStack_81e,0,0x7fe);
  uStack_e20 = 0;
  memset(auStack_e1e,0,0x1fe);
  uStack_a20 = 0;
  memset(auStack_a1e,0,0x1fe);
  if (*param_1 == 1) {
    fn_82528BF8(DAT_83276730,"guest_warning_title",&uStack_c20,0x100,0,1);
    fn_82528BF8(DAT_83276730,"guest_warning_content",&uStack_820,0x400,0,1);
    fn_82528BF8(DAT_83276730,"yes",&uStack_e20,0x100,0,1);
    fn_82528BF8(DAT_83276730,"no",&uStack_a20,0x100,0,1);
    lVar2 = 0x434;
    *(int *)(iVar1 + 0x7c) = param_1[3];
    fn_8265C9E0(0x434);
    if (lVar2 == 0) {
      lVar2 = 0;
    }
    else {
      *(undefined ***)((int)lVar2 + 0x41c) = &lbl_821A8C90;
      fn_8229DCA8(lVar2,&uStack_c20,&uStack_820,&uStack_e20,&uStack_a20,0xffffffff8247d180,iVar1,1);
    }
    *(int *)(iVar1 + 0x74) = (int)lVar2;
  }
  else {
    *(undefined4 *)(iVar1 + 0x78) = 1;
  }
  return;
}
