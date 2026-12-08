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

extern unsigned int ___7GFxFileOpener__6B_;
extern unsigned int ___7GFxZlibSupport__6B_;
extern int fn_8267B890();
extern void fn_8267C4F0();
extern unsigned int * fn_82684998();
extern unsigned int * fn_82685408();
extern int fn_82BFE230();
extern unsigned int lbl_831E7E64;
extern unsigned int lbl_831E7E78;
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

void * fn_8266E628(void *param_1)

{
  unsigned int stack0x00000000 = 0;

  ulonglong uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined4 auStack_60 [4];
  undefined4 uStack_50;
  undefined4 uStack_44;
  
  uVar1 = ZEXT48(&stack0x00000000);
  pvVar2 = (void *)fn_8267B890(lbl_831E7E64,0x10);
  if (pvVar2 == (void *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = fn_82685408(pvVar2);
  }
  puVar3 = (undefined4 *)fn_8267B890(lbl_831E7E64,0xc);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 1;
    puVar3[2] = 0x1e;
    *puVar3 = &___7GFxZlibSupport__6B_;
  }
  puVar4 = (undefined4 *)fn_8267B890(lbl_831E7E64,0xc);
  puVar5 = (undefined4 *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 1;
    puVar4[2] = 10;
    lbl_831E7E78 = 0;
    *puVar4 = &___7GFxFileOpener__6B_;
    puVar5 = puVar4;
  }
  fn_82684998(param_1,uVar1 - 0x70,uVar1 - 0x6c,uVar1 - 0x68);
  if (puVar5 != (undefined4 *)0x0) {
    fn_8267C4F0(puVar5);
  }
  if (puVar3 != (undefined4 *)0x0) {
    fn_8267C4F0(puVar3);
  }
  if (pvVar2 != (void *)0x0) {
    fn_8267C4F0(pvVar2);
  }
  *(undefined4 *)((int)param_1 + 0x10) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  *(undefined4 *)((int)param_1 + 0x1c) = 0;
  *(undefined4 *)((int)param_1 + 0x20) = 0;
  *(undefined4 *)((int)param_1 + 0x24) = 0;
  lVar6 = 4;
  *(undefined4 *)((int)param_1 + 0x28) = 0;
  *(undefined4 *)((int)param_1 + 0x2c) = 0;
  puVar3 = (undefined4 *)((int)param_1 + 0xec);
  *(undefined4 *)((int)param_1 + 200) = 0;
  *(undefined4 *)((int)param_1 + 0xd8) = 0;
  *(undefined4 *)((int)param_1 + 0xdc) = 0;
  *(undefined4 *)((int)param_1 + 0xe0) = 0;
  *(undefined4 *)((int)param_1 + 0xe8) = 0;
  *(undefined4 *)((int)param_1 + 0xec) = 0;
  *(undefined4 *)((int)param_1 + 0xf0) = 0;
  *(undefined4 *)((int)param_1 + 0xf4) = 0;
  do {
    puVar3[0xf] = 0x3f800000;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[7] = 0;
    puVar3[6] = 0;
    puVar3[9] = 1;
    puVar3[8] = 1;
    puVar3[0xd] = 0;
    puVar3[0xc] = 0;
    puVar3[0xb] = 0;
    puVar3[10] = 0;
    puVar3[0x10] = 0;
    puVar3 = puVar3 + 0xe;
    *puVar3 = 0x3f800000;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  *(undefined4 *)((int)param_1 + 0x1d8) = 0;
  *(undefined4 *)((int)param_1 + 0x1dc) = 0;
  puVar3 = (undefined4 *)((int)param_1 + 0xc0);
  *(undefined4 *)((int)param_1 + 0x1e0) = 0;
  *(undefined4 *)((int)param_1 + 0x1e4) = 0;
  *(undefined4 *)((int)param_1 + 0x1e8) = 0;
  *(undefined4 *)((int)param_1 + 0x1f0) = 0;
  lVar6 = 4;
  do {
    puVar3 = puVar3 + 0xe;
    *puVar3 = 0;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  memset(uVar1 - 0x5c,0,0x30);
  auStack_60[0] = 8;
  uStack_50 = 0xffffffff;
  uStack_44 = 0x34;
  fn_82BFE230(auStack_60,(void *)((int)param_1 + 0xe8));
  return param_1;
}
