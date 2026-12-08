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

extern unsigned int DAT_831c1d0c;
extern unsigned int DAT_8327f8b4;
extern unsigned int DAT_8327f95c;
extern int fn_82544918();
extern void fn_82631578();
extern void fn_82631920();
extern void fn_82637B30();
extern void fn_82637BC0();
extern void fn_82637C50();
extern void fn_82637CE0();
extern void fn_82639380();
extern void fn_82639528();
extern unsigned int lbl_8320A898;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82623930(void)

{
  void *pvVar1;
  uint uVar2;
  
  fn_82544918(1,lbl_8320A898);
  pvVar1 = lbl_8320A898;
  *(uint *)((int)lbl_8320A898 + 0x2948) = *(uint *)((int)lbl_8320A898 + 0x2948) & 0xfffffff8;
  *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x40;
  fn_82637B30(lbl_8320A898,1);
  pvVar1 = lbl_8320A898;
  *(uint *)((int)lbl_8320A898 + 0x293c) = *(uint *)((int)lbl_8320A898 + 0x293c) | 8;
  *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x40200;
  fn_82637BC0(lbl_8320A898,0);
  fn_82637C50(lbl_8320A898,6);
  fn_82637CE0(lbl_8320A898,7);
  pvVar1 = lbl_8320A898;
  uVar2 = 1;
  *(undefined4 *)((int)lbl_8320A898 + 0x2904) = 0x3b808081;
  *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x8000000;
  pvVar1 = lbl_8320A898;
  *(uint *)((int)lbl_8320A898 + 0x480) = *(uint *)((int)lbl_8320A898 + 0x480) & 0xffffe3ff | 0x800;
  *(ulonglong *)((int)pvVar1 + 0x18) = *(ulonglong *)((int)pvVar1 + 0x18) | 0x80000000;
  pvVar1 = lbl_8320A898;
  *(uint *)((int)lbl_8320A898 + 0x480) = *(uint *)((int)lbl_8320A898 + 0x480) & 0xffff1fff | 0x4000;
  *(ulonglong *)((int)pvVar1 + 0x18) = *(ulonglong *)((int)pvVar1 + 0x18) | 0x80000000;
  fn_82639380(lbl_8320A898,0,1);
  fn_82639528(lbl_8320A898,0,uVar2);
  pvVar1 = lbl_8320A898;
  *(uint *)((int)lbl_8320A898 + 0x48c) =
       *(uint *)((int)lbl_8320A898 + 0x48c) & 0xfe7fffff | 0x800000;
  *(ulonglong *)((int)pvVar1 + 0x18) = *(ulonglong *)((int)pvVar1 + 0x18) | 0x80000000;
  fn_82631920(lbl_8320A898,DAT_8327f8b4);
  pvVar1 = lbl_8320A898;
  *(undefined4 *)((int)lbl_8320A898 + 0x2ed8) = DAT_831c1d0c;
  *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x80000;
                    /* WARNING: Subroutine does not return */
  fn_82631578(lbl_8320A898,DAT_8327f95c);
}
