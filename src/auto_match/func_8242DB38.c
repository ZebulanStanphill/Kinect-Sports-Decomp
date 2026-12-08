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

extern unsigned __int64 fn_82297428();
extern void fn_82297DB0();
extern void fn_822A1BC8();
extern void fn_82357460();
extern int fn_82358FD8();
extern int fn_82526C70();
extern void fn_8265CA20();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8242DB38(void *param_1)

{
  unsigned int stack0x00000000 = 0;

  bool bVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar8;
  ulonglong uVar6;
  ulonglong uVar7;
  void *pvVar9;
  ulonglong uVar10;
  void *pvStack_480;
  void *pvStack_47c;
  undefined4 uStack_478;
  undefined1 auStack_470 [32];
  undefined1 auStack_450 [32];
  undefined1 auStack_430 [512];
  undefined2 auStack_230 [260];
  
  uVar7 = ZEXT48(&stack0x00000000);
  pvStack_480 = (void *)0x0;
  pvStack_47c = (void *)0x0;
  uStack_478 = 0;
  uVar10 = 1;
  memcpy(uVar7 - 0x330,0xffffffff821b2330,0xd);
  memset(uVar7 - 0x323,0,0xf3);
  auStack_430[0] = 0;
  memset(uVar7 - 0x42f,0,0xff);
  auStack_230[0] = 0;
  memset(uVar7 - 0x22e,0,0x1fe);
  iVar2 = *(int *)(*(int *)((int)param_1 + 0x174) + 0x5c);
  piVar3 = *(int **)(iVar2 + 0x1c4);
  if (*(int *)(iVar2 + 0x1c8) - (int)piVar3 >> 2 != 0) {
    iVar2 = *(int *)(*(int *)(*piVar3 + 0x40) + 0x114);
    do {
      fn_82526C70(uVar7 - 0x430,0x100,0xffffffff821aa664,uVar7 - 0x330,uVar10);
      iVar8 = fn_82358FD8(param_1,(int)auStack_230,0x100,(int)auStack_430);
      if (iVar8 == 0) break;
      if ((iVar2 == 1) || (iVar2 == 2)) {
        if (((uVar10 & 0xffffffff) != 1) && ((uVar10 & 0xffffffff) != 2)) {
          bVar1 = (uVar10 & 0xffffffff) == 3;
          goto LAB_8242dc98;
        }
LAB_8242dca4:
        uVar6 = fn_82297428(uVar7 - 0x450,uVar7 - 0x230);
        fn_82357460(&pvStack_480,(void *)uVar6);
        fn_82297DB0(auStack_450,'\x01',0);
      }
      else {
        if (iVar2 == 3) {
          if (((uVar10 & 0xffffffff) != 7) && ((uVar10 & 0xffffffff) != 8)) {
            bVar1 = (uVar10 & 0xffffffff) == 9;
            goto LAB_8242dc98;
          }
          goto LAB_8242dca4;
        }
        if (iVar2 == 4) {
          if ((uVar10 & 0xffffffff) != 10) {
            bVar1 = (uVar10 & 0xffffffff) == 0xb;
            goto LAB_8242dc98;
          }
          goto LAB_8242dca4;
        }
        if (((iVar2 != 5) || ((uVar10 & 0xffffffff) == 4)) || ((uVar10 & 0xffffffff) == 5))
        goto LAB_8242dca4;
        bVar1 = (uVar10 & 0xffffffff) == 6;
LAB_8242dc98:
        if ((bVar1) || ((uVar10 & 0xffffffff) == 0xc)) goto LAB_8242dca4;
      }
      uVar10 = uVar10 + 1;
    } while ((uVar10 & 0xffffffff) < 0x15);
    pvVar9 = pvStack_47c;
    pvVar4 = pvStack_480;
    if (((int)pvStack_47c - (int)pvStack_480) / 0x1c == 0) {
      uVar7 = fn_82297428(uVar7 - 0x470,0xffffffff821b2340);
      fn_82357460(&pvStack_480,(void *)uVar7);
      fn_82297DB0(auStack_470,'\x01',0);
      fn_822A1BC8(&pvStack_480);
      pvVar9 = pvStack_47c;
      pvVar4 = pvStack_480;
    }
    else {
      fn_822A1BC8(&pvStack_480);
    }
    pvVar5 = pvVar4;
    if (pvVar4 != (void *)0x0) {
      for (; pvVar5 != pvVar9; pvVar5 = (void *)((int)pvVar5 + 0x1c)) {
        fn_82297DB0(pvVar5,'\x01',0);
      }
      fn_8265CA20((int)pvVar4);
    }
  }
  return;
}
