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

extern int fn_825443D8();
extern void fn_82631578();
extern void fn_82631920();
extern void fn_82637B30();
extern void fn_82637BC0();
extern void fn_82637C50();
extern void fn_82637CE0();
extern void fn_82637EC0();
extern int fn_8263CBB0();
extern unsigned int lbl_8320A898;

/* WARNING: Inlined function: __savegprlr_22 */

void fn_825F3A00(int param_1,undefined8 param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  void *pvVar3;
  uint uVar4;
  
  pvVar1 = lbl_8320A898;
  if (*(int *)(param_1 + 0xd14) != 0) {
    *(undefined4 *)(param_1 + 0xd14) = 0;
    uVar2 = fn_825443D8(param_2);
    fn_8263CBB0(pvVar1,0,uVar2,0x80000000);
    fn_8263CBB0(pvVar1,1,0xffffffff832700f0,0x40000000);
    uVar4 = 1;
    *(uint *)((int)pvVar1 + 0x480) = *(uint *)((int)pvVar1 + 0x480) & 0xffffe3ff | 0x800;
    *(ulonglong *)((int)pvVar1 + 0x18) = *(ulonglong *)((int)pvVar1 + 0x18) | 0x80000000;
    *(uint *)((int)pvVar1 + 0x480) = *(uint *)((int)pvVar1 + 0x480) & 0xffff1fff | 0x4000;
    *(ulonglong *)((int)pvVar1 + 0x18) = *(ulonglong *)((int)pvVar1 + 0x18) | 0x80000000;
    *(uint *)((int)pvVar1 + 0x498) = *(uint *)((int)pvVar1 + 0x498) & 0xffffe3ff | 0x800;
    *(ulonglong *)((int)pvVar1 + 0x18) = *(ulonglong *)((int)pvVar1 + 0x18) | 0x40000000;
    *(uint *)((int)pvVar1 + 0x498) = *(uint *)((int)pvVar1 + 0x498) & 0xffff1fff | 0x4000;
    *(ulonglong *)((int)pvVar1 + 0x18) = *(ulonglong *)((int)pvVar1 + 0x18) | 0x40000000;
    pvVar3 = pvVar1;
    fn_82637B30(pvVar1,1);
    fn_82637C50(pvVar3,uVar4);
    uVar4 = 0;
    fn_82637CE0(pvVar3,0);
    fn_82637BC0(pvVar3,uVar4);
    fn_82637EC0(pvVar3,uVar4);
    *(undefined4 *)((int)pvVar1 + 0x2f14) = 0;
    *(uint *)((int)pvVar1 + 0x2934) = *(uint *)((int)pvVar1 + 0x2934) & 0xfffffffd;
    *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x20800;
    *(undefined4 *)((int)pvVar1 + 0x2f04) = 0xf;
    *(uint *)((int)pvVar1 + 0x28dc) =
         *(uint *)((int)pvVar1 + 0x28dc) & 0xfffffff0 |
         -(uint)(*(int *)((int)pvVar1 + 0x3148) != 0) & 0xf;
    *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x2000000000;
    *(undefined4 *)((int)pvVar1 + 0x2ed8) = 0;
    *(ulonglong *)((int)pvVar1 + 0x10) = *(ulonglong *)((int)pvVar1 + 0x10) | 0x80000;
    fn_82631920(pvVar3,*(void **)(param_1 + 0xd0c));
                    /* WARNING: Subroutine does not return */
    fn_82631578(pvVar1,*(undefined4 *)(param_1 + 0xd10));
  }
  return;
}
