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

extern void fn_822315A0();
extern unsigned char fn_8223AAC0();
extern int fn_8226D2A8();
extern int fn_8226D388();
extern int fn_82279768();
extern void fn_8227A748();
extern int fn_82281F00();
extern int fn_822C5B18();
extern int fn_823F2E20();
extern int fn_82528BF8();
extern void fn_8265C9E0();
extern unsigned int lbl_821A8D8C;
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_822819E0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  uchar uVar4;
  void *pvVar5;
  void *pvVar6;
  int iStack_1310;
  void *pvStack_130c;
  void *pvStack_1308;
  undefined1 auStack_1300 [32];
  undefined2 uStack_12e0;
  undefined1 auStack_12de [510];
  void *pvStack_10e0;
  void *pvStack_10dc;
  undefined4 uStack_10d8;
  undefined4 uStack_10cc;
  undefined4 uStack_10c8;
  undefined4 uStack_10c4;
  undefined4 uStack_10c0;
  undefined1 auStack_10b8 [2048];
  undefined1 auStack_8b8 [2176];
  
  iStack_1310 = *param_2;
  *(int *)(param_1 + 100) = iStack_1310;
  fn_8226D2A8(&pvStack_10e0);
  lVar2 = 0x140;
  fn_8265C9E0(0x140);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    puVar1 = (undefined4 *)lVar2;
    puVar1[1] = 1;
    puVar1[2] = 1;
    *puVar1 = &lbl_821A8D8C;
    if (lVar2 + 0x10 != 0) {
      uVar3 = fn_822C5B18(auStack_1300,param_1 + 0x48);
      fn_82279768(lVar2 + 0x10,&iStack_1310,param_1 + 0x2c,1,1,uVar3,0,1);
    }
  }
  pvStack_130c = (void *)lVar2;
  iStack_1310 = (int)pvStack_130c + 0x10;
  fn_823F2E20(&pvStack_10e0,&iStack_1310);
  if (pvStack_130c != (void *)0x0) {
    fn_822315A0(pvStack_130c);
  }
  uStack_12e0 = 0;
  memset(auStack_12de,0,0x1fe);
  if (*(void **)(param_1 + 0x60) != (void *)0x0) {
    if (*(int *)((int)pvStack_10e0 + 0x20) == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)(*(int *)((int)pvStack_10e0 + 0x20) + 8);
    }
    fn_82528BF8(*(void **)(param_1 + 0x60),pvVar5,&uStack_12e0,0x100,0,1);
  }
  fn_8227A748(pvStack_10e0,(uint)&uStack_12e0);
  *(undefined4 *)(param_1 + 0xc) = 1;
  uStack_10d8 = 1;
  uStack_10cc = 1;
  uStack_10c4 = 1;
  uStack_10c0 = 2;
  uStack_10c8 = 0;
  if (*(void **)(param_1 + 0x60) != (void *)0x0) {
    if (*(int *)((int)pvStack_10e0 + 0x20) == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)(*(int *)((int)pvStack_10e0 + 0x20) + 0x28);
    }
    fn_82528BF8(*(void **)(param_1 + 0x60),pvVar5,auStack_10b8,0x400,0,1);
    if (*(int *)((int)pvStack_10e0 + 0x20) == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)(*(int *)((int)pvStack_10e0 + 0x20) + 0x48);
    }
    fn_82528BF8(*(void **)(param_1 + 0x60),pvVar5,auStack_8b8,0x400,0,1);
  }
  iStack_1310 = fn_8226D388(&pvStack_10e0);
  pvVar5 = pvStack_10dc;
  pvStack_1308 = (void *)0x0;
  pvVar6 = (void *)0x0;
  if ((pvStack_10dc != (void *)0x0) && (uVar4 = fn_8223AAC0(pvStack_10dc), uVar4 != '\0')) {
    pvStack_1308 = pvVar5;
    pvVar6 = pvStack_10e0;
  }
  pvStack_130c = pvVar6;
  fn_82281F00(param_1 + 0x14,&iStack_1310);
  if (pvStack_1308 != (void *)0x0) {
    fn_822315A0(pvStack_1308);
  }
  if (pvStack_10dc != (void *)0x0) {
    fn_822315A0(pvStack_10dc);
  }
  return;
}
