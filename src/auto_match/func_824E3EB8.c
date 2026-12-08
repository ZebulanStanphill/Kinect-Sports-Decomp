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

extern unsigned int DAT_8327672c;
extern void fn_822315A0();
extern unsigned char fn_8223AAC0();
extern int fn_8226D2A8();
extern int fn_8226D388();
extern void fn_8227A748();
extern int fn_822831B8();
extern int fn_824E3740();
extern int fn_82520158();
extern int fn_82528BF8();
extern void fn_8265C9E0();
extern unsigned int lbl_821A8D8C;
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_824E3EB8(void)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar5;
  longlong lVar4;
  uchar uVar7;
  undefined4 uVar6;
  void *pvVar8;
  undefined1 auStack_12f0 [16];
  undefined2 uStack_12e0;
  undefined1 auStack_12de [510];
  undefined4 uStack_10e0;
  void *pvStack_10dc;
  undefined1 auStack_10b8 [2048];
  undefined1 auStack_8b8 [2176];
  
  fn_82520158(0xffffffff821c13b0,auStack_12f0,0);
  iVar5 = fn_824E3740();
  fn_8226D2A8(&uStack_10e0);
  lVar4 = 0x178;
  fn_8265C9E0(0x178);
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else {
    puVar3 = (undefined4 *)lVar4;
    puVar3[1] = 1;
    *puVar3 = &lbl_821A8D8C;
    puVar3[2] = 1;
    if (lVar4 + 0x10 != 0) {
      fn_822831B8(lVar4 + 0x10,auStack_12f0);
    }
  }
  pvVar2 = *(void **)(iVar5 + 0x1c);
  *(int *)(iVar5 + 0x1c) = (int)lVar4;
  *(int *)(iVar5 + 0x18) = (int)lVar4 + 0x10;
  if (pvVar2 != (void *)0x0) {
    fn_822315A0(pvVar2);
  }
  pvVar2 = *(void **)(iVar5 + 0x1c);
  uVar6 = *(undefined4 *)(iVar5 + 0x18);
  pvVar8 = (void *)0x0;
  uStack_10e0 = 0;
  if ((pvVar2 != (void *)0x0) && (uVar7 = fn_8223AAC0(pvVar2), uVar7 != '\0')) {
    pvVar8 = pvVar2;
    uStack_10e0 = uVar6;
  }
  pvVar2 = pvStack_10dc;
  bVar1 = pvStack_10dc != (void *)0x0;
  pvStack_10dc = pvVar8;
  if (bVar1) {
    fn_822315A0(pvVar2);
  }
  fn_82528BF8(DAT_8327672c,"pause_title",auStack_10b8,0x400,0,1);
  fn_82528BF8(DAT_8327672c,"pause_desc",auStack_8b8,0x400,0,1);
  uVar6 = fn_8226D388(&uStack_10e0);
  *(undefined4 *)(iVar5 + 0x10) = uVar6;
  *(undefined4 *)(iVar5 + 0x14) = uVar6;
  if (pvStack_10dc != (void *)0x0) {
    fn_822315A0(pvStack_10dc);
  }
  uStack_12e0 = 0;
  memset(auStack_12de,0,0x1fe);
  fn_82528BF8(DAT_8327672c,"pause_title",&uStack_12e0,0x100,0,1);
  fn_8227A748(*(void **)(iVar5 + 0x18),(uint)&uStack_12e0);
  return;
}
