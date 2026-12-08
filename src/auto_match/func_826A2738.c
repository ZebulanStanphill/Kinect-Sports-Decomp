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

extern void fn_8268AFB0();
extern void fn_8268AFD8();
extern void fn_8268BB68();
extern void fn_826A1E40();
extern unsigned char fn_826A25C0();
extern unsigned int lbl_82196FAC;

/* WARNING: Inlined function: __savegprlr_29 */

longlong fn_826A2738(int param_1,void *param_2)

{
  uint uVar1;
  uchar uVar3;
  longlong lVar2;
  undefined1 auStack_40 [32];
  
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  uVar3 = fn_826A25C0((void *)(param_1 + -0x10));
  if (uVar3 == '\0') {
    fn_8268AFB0(auStack_40,*(uint *)(*(int *)((int)param_2 + 0x78) + 0x288));
    fn_826A1E40((void *)(param_1 + -0x10),param_2,auStack_40,&lbl_82196FAC);
    fn_8268BB68((void *)(param_1 + 0x30),auStack_40);
    uVar1 = *(uint *)(param_1 + 0x30);
    fn_8268AFD8((int)auStack_40);
    lVar2 = ((ulonglong)uVar1 & 0xfffffffc) + 8;
  }
  else {
    lVar2 = -0x7de69a7e;
  }
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
  return lVar2;
}
