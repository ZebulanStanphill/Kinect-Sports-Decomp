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

extern unsigned int DAT_8326b380;
extern unsigned int DAT_8326b430;
extern unsigned int DAT_8326b434;
extern int (*DAT_8326b4a4)();
extern unsigned int DAT_8327f8b8;
extern unsigned int DAT_8327f94c;
extern void fn_82631578();
extern void fn_82631920();
extern void fn_82637B30();
extern void fn_82639EA8();
extern int fn_8263A1B8();
extern int fn_8263CBB0();
extern void fn_8263DE70();
extern int fn_8263E9F0();
extern unsigned int lbl_8320A898;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_825463B0(void)

{
  void *pvVar1;
  int iVar2;
  double dVar3;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  
  if (((DAT_8326b430 != 0x500) || (DAT_8326b434 != 0x2d0)) || (DAT_8326b4a4 != (code *)0x0)) {
    dVar3 = 1.0;
    fn_8263E9F0(0x3ff0000000000000,lbl_8320A898,0,0,0,0,0xffffffff8326af58,0,0);
    iVar2 = 0x2d0;
    fStack_40 = (float)dVar3;
    uStack_50 = 0;
    dVar3 = 0.0;
    uStack_4c = 0;
    uStack_3c = 0;
    uStack_48 = 0x500;
    uStack_44 = 0x2d0;
    if (DAT_8326b4a4 == (code *)0x0) {
      fn_8263A1B8(lbl_8320A898,0,DAT_8326b380);
      fn_82639EA8(lbl_8320A898,&uStack_50);
      fn_8263DE70(lbl_8320A898,0,(void *)0x0,0x3f,0,(float)dVar3,iVar2);
      pvVar1 = lbl_8320A898;
      *(undefined4 *)((int)lbl_8320A898 + 0x2f14) = 0;
      *(uint *)((int)pvVar1 + 0x2934) = *(uint *)((int)pvVar1 + 0x2934) & 0xfffffffd;
      *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x20800;
      pvVar1 = lbl_8320A898;
      *(uint *)((int)lbl_8320A898 + 0x2934) = *(uint *)((int)lbl_8320A898 + 0x2934) | 0x70;
      *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x20800;
      pvVar1 = lbl_8320A898;
      *(uint *)((int)lbl_8320A898 + 0x293c) = *(uint *)((int)lbl_8320A898 + 0x293c) & 0xfffffff7;
      *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x40200;
      pvVar1 = lbl_8320A898;
      *(undefined4 *)((int)lbl_8320A898 + 0x2f18) = 0;
      *(uint *)((int)pvVar1 + 0x2934) = *(uint *)((int)pvVar1 + 0x2934) & 0xfffffffe;
      *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x20800;
      fn_82637B30(lbl_8320A898,0);
      pvVar1 = lbl_8320A898;
      *(undefined4 *)((int)lbl_8320A898 + 0x2f04) = 0xf;
      *(uint *)((int)pvVar1 + 0x28dc) =
           -(uint)(*(int *)((int)pvVar1 + 0x3148) != 0) & 0xf |
           *(uint *)((int)pvVar1 + 0x28dc) & 0xfffffff0;
      *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x2000000000;
      pvVar1 = lbl_8320A898;
      *(uint *)((int)lbl_8320A898 + 0x2948) = *(uint *)((int)lbl_8320A898 + 0x2948) & 0xfffffff8;
      *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x40;
      pvVar1 = lbl_8320A898;
      *(uint *)((int)lbl_8320A898 + 0x480) =
           *(uint *)((int)lbl_8320A898 + 0x480) & 0xffffe3ff | 0x1800;
      *(ulonglong *)((int)pvVar1 + 0x18) = *(ulonglong *)((int)pvVar1 + 0x18) | 0x80000000;
      pvVar1 = lbl_8320A898;
      *(uint *)((int)lbl_8320A898 + 0x480) =
           *(uint *)((int)lbl_8320A898 + 0x480) & 0xffff1fff | 0xc000;
      *(ulonglong *)((int)pvVar1 + 0x18) = *(ulonglong *)((int)pvVar1 + 0x18) | 0x80000000;
      pvVar1 = lbl_8320A898;
      *(uint *)((int)lbl_8320A898 + 0x494) = *(uint *)((int)lbl_8320A898 + 0x494) & 0xfffffffc;
      *(ulonglong *)((int)pvVar1 + 0x18) = *(ulonglong *)((int)pvVar1 + 0x18) | 0x80000000;
      fn_8263CBB0(lbl_8320A898);
      fn_82631920(lbl_8320A898,DAT_8327f8b8);
                    /* WARNING: Subroutine does not return */
      fn_82631578(lbl_8320A898,DAT_8327f94c);
    }
    (*DAT_8326b4a4)(0xffffffff8326af58,DAT_8326b380,&uStack_50);
  }
  return;
}
