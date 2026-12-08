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

extern int fn_82631738();
extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_82A1DDC0();
extern int (*lbl_83275B44)();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

longlong fn_82631830(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar6;
  uint *puVar7;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((lbl_83275B44 == (code *)0x0) || (iVar6 = (*lbl_83275B44)(), iVar6 != 0)) {
    puVar7 = (uint *)param_1;
    uVar1 = puVar7[1];
    uVar2 = puVar7[2];
    lVar4 = (-(ulonglong)((*puVar7 & 1) != 0) & 0x340) + 0x28 + (ulonglong)uVar1;
    fn_8265C940((int)lVar4,0x24800000);
    if (lVar4 != 0) {
      uVar3 = puVar7[1];
      memset(lVar4,0,0x368);
      fn_82A1DDC0(lVar4 + 0x368,param_1,uVar3);
      uVar5 = (ulonglong)uVar2;
      fn_8265C940(uVar2,-0x4a800000);
      puVar7 = (uint *)lVar4;
      if (uVar5 != 0) {
        memcpy(uVar5,(ulonglong)uVar1 + param_1,(ulonglong)uVar2);
        fn_82631738(lVar4,uVar5);
        *puVar7 = *puVar7 | 0x100000;
        return lVar4;
      }
      fn_8265C990((int)puVar7,0x24800000);
    }
  }
  return 0;
}
