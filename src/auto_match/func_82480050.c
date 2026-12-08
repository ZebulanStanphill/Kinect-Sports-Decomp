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
extern void fn_82279CA0();
extern int fn_822817E0();
extern int fn_82285310();
extern int fn_82520158();
extern int fn_82528BF8();
extern void fn_8265C9E0();
extern unsigned int lbl_821A8D8C;
extern unsigned int lbl_821BDA44;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82480050(int param_1)

{
  bool bVar1;
  void *pvVar2;
  undefined4 *puVar3;
  longlong lVar4;
  uchar uVar6;
  undefined4 uVar5;
  void *pvVar7;
  int iStack_1110;
  void *pvStack_110c;
  undefined *puStack_1100;
  int iStack_10fc;
  undefined **ppuStack_10f0;
  undefined4 uStack_10e0;
  void *pvStack_10dc;
  undefined1 auStack_10b8 [2048];
  undefined1 auStack_8b8 [2184];
  
  if (*(int *)(param_1 + 0x14) != 0) {
    fn_822817E0(&iStack_1110);
    if (iStack_1110 != 0) {
      fn_82279CA0(iStack_1110,1);
    }
    if (pvStack_110c != (void *)0x0) {
      fn_822315A0(pvStack_110c);
    }
  }
  fn_8226D2A8(&uStack_10e0);
  fn_82520158(0xffffffff821bd7c8,&iStack_1110,0);
  lVar4 = 400;
  fn_8265C9E0(400);
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else {
    puVar3 = (undefined4 *)lVar4;
    puVar3[1] = 1;
    *puVar3 = &lbl_821A8D8C;
    puVar3[2] = 1;
    if (lVar4 + 0x10 != 0) {
      ppuStack_10f0 = &puStack_1100;
      puStack_1100 = &lbl_821BDA44;
      iStack_10fc = param_1;
      fn_82285310(lVar4 + 0x10,&iStack_1110,&puStack_1100);
    }
  }
  pvVar2 = *(void **)(param_1 + 0x80);
  *(int *)(param_1 + 0x80) = (int)lVar4;
  *(int *)(param_1 + 0x7c) = (int)lVar4 + 0x10;
  if (pvVar2 != (void *)0x0) {
    fn_822315A0(pvVar2);
  }
  pvVar2 = *(void **)(param_1 + 0x80);
  uVar5 = *(undefined4 *)(param_1 + 0x7c);
  pvVar7 = (void *)0x0;
  uStack_10e0 = 0;
  if ((pvVar2 != (void *)0x0) && (uVar6 = fn_8223AAC0(pvVar2), uVar6 != '\0')) {
    pvVar7 = pvVar2;
    uStack_10e0 = uVar5;
  }
  pvVar2 = pvStack_10dc;
  bVar1 = pvStack_10dc != (void *)0x0;
  pvStack_10dc = pvVar7;
  if (bVar1) {
    fn_822315A0(pvVar2);
  }
  fn_82528BF8(DAT_8327672c,"settings_title",auStack_10b8,0x400,0,1);
  fn_82528BF8(DAT_8327672c,"settings_desc",auStack_8b8,0x400,0,1);
  uVar5 = fn_8226D388(&uStack_10e0);
  *(undefined4 *)(param_1 + 0x84) = uVar5;
  if (pvStack_10dc != (void *)0x0) {
    fn_822315A0(pvStack_10dc);
  }
  return;
}
