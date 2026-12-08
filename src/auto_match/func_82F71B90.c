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

extern int _FF_MSGBANNER();
extern int _NMSG_WRITE();
extern int _errno();
extern int _lock();
extern unsigned int fn_82A2A360();
extern void fn_82F6CB58();
extern int fn_82F71A70();
extern int free();
extern int func_0x82f71ca0();
extern unsigned int lbl_831BB940;
extern int malloc();

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 fn_82F71B90(int param_1)

{
  uint uVar2;
  longlong lVar1;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uStack_30;
  
  uStack_30 = 1;
  uVar2 = fn_82A2A360();
  if (uVar2 == 0) {
    _FF_MSGBANNER();
    _NMSG_WRITE(0x1e);
    fn_82F6CB58();
  }
  if ((&lbl_831BB940)[param_1 * 2] == 0) {
    lVar1 = malloc(0x1c);
    if (lVar1 == 0) {
      puVar3 = (undefined4 *)_errno();
      uStack_30 = 0;
      *puVar3 = 0xc;
    }
    else {
      _lock(10);
      if ((&lbl_831BB940)[param_1 * 2] == 0) {
        iVar4 = fn_82F71A70((void *)lVar1,4000);
        if (iVar4 == 0) {
          free(lVar1);
          puVar3 = (undefined4 *)_errno();
          *puVar3 = 0xc;
          uStack_30 = 0;
        }
        else {
          (&lbl_831BB940)[param_1 * 2] = (dword)(void *)lVar1;
        }
      }
      else {
        free();
      }
      func_0x82f71ca0();
    }
  }
  else {
    uStack_30 = 1;
  }
  return uStack_30;
}
