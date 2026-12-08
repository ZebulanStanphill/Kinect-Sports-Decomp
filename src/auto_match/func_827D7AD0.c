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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_822315A0();
extern void fn_82517978();
extern int fn_827D8DE0();
extern unsigned int fn_827D9900();
extern unsigned int fn_827D9928();
extern void fn_827D9930();

/* WARNING: Inlined function: __savegprlr_24 */

longlong fn_827D7AD0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined1 auStack_5c [4];
  int iStack_58;
  void *pvStack_54;
  
  lVar4 = 0;
  RtlEnterCriticalSection(param_1 + 0xf4);
  puVar3 = *(undefined4 **)(param_1 + 0xcc);
  do {
    if (puVar3 == *(undefined4 **)(param_1 + 0xd0)) {
      RtlLeaveCriticalSection(param_1 + 0xf4);
      return lVar4;
    }
    iStack_58 = 0;
    pvStack_54 = (void *)0x0;
    fn_82517978(&iStack_58,(void *)*puVar3,(void *)puVar3[1],'\0');
    iVar1 = iStack_58;
    uVar2 = fn_827D9900(iStack_58);
    if (uVar2 == 0) {
      uVar2 = fn_827D9928(iVar1);
      if (uVar2 != 5) {
        fn_827D9930(iVar1);
        goto LAB_827d7b70;
      }
      puVar3 = (undefined4 *)fn_827D8DE0(auStack_5c,param_1 + 0xcc,puVar3);
      puVar3 = (undefined4 *)*puVar3;
    }
    else {
      lVar4 = lVar4 + 1;
LAB_827d7b70:
      puVar3 = puVar3 + 2;
    }
    if (pvStack_54 != (void *)0x0) {
      fn_822315A0(pvStack_54);
    }
  } while( true );
}
