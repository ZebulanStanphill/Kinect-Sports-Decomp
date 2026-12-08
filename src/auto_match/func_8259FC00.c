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

extern unsigned int DAT_831c1d9c;
extern unsigned int DAT_8327f8b8;
extern unsigned int DAT_8327f9ac;
extern void fn_82631578();
extern void fn_82631920();
extern void fn_82637B30();
extern void fn_82639380();
extern void fn_82639528();
extern void fn_82639EA8();
extern void fn_8263B758();
extern int fn_8263CBB0();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8259FC00(undefined8 param_1,void *param_2)

{
  void *pvVar2;
  undefined8 uVar1;
  void *pvVar3;
  uint uVar4;
  double dVar5;
  undefined4 uStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_60 [24];
  uint uStack_48;
  uint uStack_44;
  
  dVar5 = 0.0;
  fn_8263B758(param_2,0,auStack_60);
  fStack_70 = (float)dVar5;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_6c = 0x3f800000;
  uStack_8c = (undefined4)(longlong)((float)uStack_48 * 0.5);
  uStack_78 = uStack_8c;
  uStack_8c = (undefined4)(longlong)((float)uStack_44 * 0.5);
  uStack_74 = uStack_8c;
  pvVar2 = (void *)param_1;
  fn_82639EA8(pvVar2,&uStack_80);
  *(undefined4 *)((int)pvVar2 + 0x2f14) = 0;
  *(uint *)((int)pvVar2 + 0x2934) = *(uint *)((int)pvVar2 + 0x2934) & 0xfffffffd;
  *(ulonglong *)((int)pvVar2 + 0x10) = *(ulonglong *)((int)pvVar2 + 0x10) | 0x20800;
  fn_82637B30(pvVar2,0);
  *(uint *)((int)pvVar2 + 0x293c) = *(uint *)((int)pvVar2 + 0x293c) & 0xfffffff7;
  *(ulonglong *)((int)pvVar2 + 0x10) = *(ulonglong *)((int)pvVar2 + 0x10) | 0x40200;
  *(uint *)((int)pvVar2 + 0x2948) = *(uint *)((int)pvVar2 + 0x2948) & 0xfffffff8;
  *(ulonglong *)((int)pvVar2 + 0x10) = *(ulonglong *)((int)pvVar2 + 0x10) | 0x40;
  *(uint *)((int)pvVar2 + 0x29c0) = *(uint *)((int)pvVar2 + 0x29c0) & 0xfffffffe;
  *(ulonglong *)((int)pvVar2 + 0x20) = *(ulonglong *)((int)pvVar2 + 0x20) | 0x800000000;
  fn_8263CBB0();
  uVar4 = 1;
  *(uint *)((int)pvVar2 + 0x48c) = *(uint *)((int)pvVar2 + 0x48c) & 0xfe7fffff;
  *(ulonglong *)((int)pvVar2 + 0x18) = *(ulonglong *)((int)pvVar2 + 0x18) | 0x80000000;
  uVar1 = param_1;
  fn_82639380(pvVar2,0,1);
  pvVar3 = (void *)uVar1;
  fn_82639528(pvVar3,0,uVar4);
  *(uint *)((int)pvVar2 + 0x480) = *(uint *)((int)pvVar2 + 0x480) & 0xffffe3ff | 0x800;
  *(ulonglong *)((int)pvVar2 + 0x18) = *(ulonglong *)((int)pvVar2 + 0x18) | 0x80000000;
  *(uint *)((int)pvVar2 + 0x480) = *(uint *)((int)pvVar2 + 0x480) & 0xffff1fff | 0x4000;
  *(ulonglong *)((int)pvVar2 + 0x18) = *(ulonglong *)((int)pvVar2 + 0x18) | 0x80000000;
  *(undefined4 *)((int)pvVar2 + 0x2ed8) = DAT_831c1d9c;
  *(ulonglong *)((int)pvVar2 + 0x10) = *(ulonglong *)((int)pvVar2 + 0x10) | 0x80000;
  fn_82631920(pvVar3,DAT_8327f8b8);
                    /* WARNING: Subroutine does not return */
  fn_82631578(param_1,DAT_8327f9ac);
}
