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

extern void fn_82A99B70();
extern void fn_82A99BC8();
extern void fn_82A99C28();
extern void fn_82A99D88();
extern void fn_82A9A860();
extern void fn_82A9AB78();
extern void fn_82A9ACD0();
extern void fn_82A9AEB0();
extern void fn_82A9AFC0();
extern int fn_82A9B120();
extern void fn_82A9B2F0();
extern void fn_82A9B498();
extern void fn_82A9B7E0();
extern int fn_82A9BA60();
extern void fn_82A9C0D0();
extern void fn_82A9C6B0();
extern void fn_82A9C880();
extern int fn_82F6DCE0();
extern unsigned int lbl_8202CFA0;
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82A9E960(void *param_1,undefined8 param_2)

{
  uint uVar1;
  void *pvVar2;
  char *pcVar3;
  ulonglong uVar4;
  char *pcVar5;
  undefined1 uStack_b0;
  undefined1 auStack_af [23];
  
  pvVar2 = (void *)param_2;
  fn_82A99BC8(pvVar2);
  uVar4 = 0xffffffff820d2da0;
  fn_82A99B70(param_2,0xffffffff820d28b4,0xffffffff820d2da0);
  fn_82A9A860((int)pvVar2);
  pcVar5 = *(char **)((int)param_1 + 0x10);
  if (pcVar5 < pcVar5 + *(int *)((int)param_1 + 0x14) * 0x1dc) {
    do {
      fn_82A99BC8(pvVar2);
      fn_82A99B70(param_2,"<%s",0xffffffff820014b8);
      uStack_b0 = 0;
      memset(auStack_af,0,0xf);
      if (*pcVar5 != '\0') {
        fn_82A99D88(pvVar2,&lbl_8202CFA0,pcVar5);
        uVar1 = *(uint *)(pcVar5 + 0x100) & 0xffff0000;
        if (uVar1 == 0x46580000) {
          pcVar3 = "fxl";
        }
        else if (uVar1 == 0xfffe0000) {
          pcVar3 = "vs";
        }
        else {
          pcVar3 = "???";
          if (uVar1 == 0xffff0000) {
            pcVar3 = "ps";
          }
        }
        fn_82F6DCE0(&uStack_b0,0x10,0xffffffff820d2d38,pcVar3,pcVar5[0x102],pcVar5[0x103]);
        fn_82A99D88(pvVar2,"target",&uStack_b0);
        if (*(int *)(pcVar5 + 0x1cc) != -1) {
          fn_82A99D88(pvVar2,"FxlTechniqueName",
                      (void *)(*(int *)((int)param_1 + 0x2c) + *(int *)(pcVar5 + 0x1cc)));
          fn_82A99B70(param_2,0xffffffff820d2864,0xffffffff820d2d90,*(undefined4 *)(pcVar5 + 0x1c8))
          ;
        }
        if (*(int *)(pcVar5 + 0x1d4) != -1) {
          fn_82A99D88(pvVar2,"FxlPassName",
                      (void *)(*(int *)((int)param_1 + 0x2c) + *(int *)(pcVar5 + 0x1d4)));
          fn_82A99B70(param_2,0xffffffff820d2864,0xffffffff820d2d64,*(undefined4 *)(pcVar5 + 0x1d0))
          ;
        }
      }
      fn_82A99B70(param_2,0xffffffff820d2864,0xffffffff820d2d6c,*(undefined4 *)(pcVar5 + 0x1d8));
      fn_82A99B70(param_2,0xffffffff820d2d74,*(undefined4 *)(pcVar5 + 0x104),
                  *(undefined4 *)(pcVar5 + 0x108),*(undefined4 *)(pcVar5 + 0x10c));
      fn_82A9A860((int)pvVar2);
      fn_82A9C0D0(param_1,pvVar2,pcVar5);
      fn_82A9AB78(param_1,pvVar2,pcVar5 + 0x114,*(void **)(pcVar5 + 0x110));
      fn_82A9C6B0(param_1,pvVar2,pcVar5 + 0x144,pcVar5 + 0x150);
      fn_82A9ACD0(param_1,pvVar2,pcVar5 + 0x120,*(void **)(pcVar5 + 0x110));
      fn_82A9AEB0(param_1,pvVar2,pcVar5 + 0x160);
      fn_82A9C880(param_1,pvVar2,pcVar5 + 0x178);
      fn_82A9AFC0(param_1,pvVar2,pcVar5 + 0x16c,*(void **)(pcVar5 + 0x110));
      fn_82A9B120(param_1,param_2,pcVar5 + 300,*(undefined4 *)(pcVar5 + 0x110));
      fn_82A9B2F0(param_1,pvVar2,pcVar5 + 0x138);
      fn_82A9B498(param_1,pvVar2,pcVar5 + 0x18c,pcVar5 + 0x198,pcVar5 + 0x1a4);
      fn_82A9B7E0(param_1,pvVar2,pcVar5 + 0x1b0);
      fn_82A9BA60(param_1,param_2,pcVar5 + 0x1bc);
      fn_82A99C28((int)pvVar2,0xffffffff820014b8);
      pcVar5 = pcVar5 + 0x1dc;
    } while (pcVar5 < (char *)(*(int *)((int)param_1 + 0x14) * 0x1dc + *(int *)((int)param_1 + 0x10)
                              ));
    uVar4 = ZEXT48("shaders");
  }
  fn_82A99C28((int)pvVar2,uVar4);
  return;
}
