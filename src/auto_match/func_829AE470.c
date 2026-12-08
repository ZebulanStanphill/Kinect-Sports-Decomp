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

extern unsigned int DAT_82052408;
extern unsigned int DAT_82052410;
extern unsigned int DAT_82052418;
extern unsigned int DAT_82052420;
extern unsigned int DAT_82052428;
extern unsigned int DAT_82052430;
extern void fn_829AB0F0();
extern int fn_829AB1D8();
extern void fn_829AB2C8();
extern unsigned int fn_829B9AF0();
extern void fn_829B9C58();
extern void fn_829B9F20();
extern void fn_829BA0D8();
extern void fn_829BA158();
extern void fn_829BA2F8();
extern void fn_829BA468();
extern void fn_829BA6A0();
extern unsigned int lbl_82052438;
extern int png_crc_read();
extern int png_read_data();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_829AE470(ulonglong param_1,longlong param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  longlong lVar6;
  byte *pbVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 auStack_40 [16];
  
  pvVar1 = (void *)param_1;
  uVar10 = (ulonglong)*(byte *)((int)pvVar1 + 0x61c);
  if (uVar10 < 8) {
    lVar9 = -uVar10 + 8;
    png_read_data(param_1,uVar10 + param_2 + 0x20,lVar9);
    *(undefined1 *)((int)pvVar1 + 0x61c) = 8;
    iVar2 = fn_829AB1D8(param_2 + 0x20,uVar10,lVar9);
    if (iVar2 != 0) {
      if (uVar10 < 4) {
        iVar2 = fn_829AB1D8(param_2 + 0x20,uVar10,-uVar10 + 4);
        if (iVar2 == 0) goto LAB_829ae4f4;
        pcVar4 = "Not a PNG file";
      }
      else {
LAB_829ae4f4:
        pcVar4 = "PNG file corrupted by ASCII conversion";
      }
      fn_829AB0F0(pvVar1,pcVar4);
    }
  }
  lVar9 = param_1 + 0x60c;
LAB_829ae510:
  png_read_data(param_1,auStack_40,4);
  uVar3 = fn_829B9AF0(param_1,auStack_40);
  fn_829AB2C8((int)pvVar1);
  png_crc_read(param_1,lVar9,4);
  pbVar7 = &DAT_82052408;
  lVar8 = lVar9;
  do {
    lVar6 = (ulonglong)*(byte *)lVar8 - (ulonglong)*pbVar7;
    if (lVar6 != 0) break;
    lVar8 = lVar8 + 1;
    pbVar7 = pbVar7 + 1;
  } while ((int)lVar8 != (int)pvVar1 + 0x610);
  uVar5 = (uint)param_2;
  if ((int)lVar6 == 0) {
    fn_829B9C58((int)pvVar1,uVar5,uVar3);
    goto LAB_829ae510;
  }
  pbVar7 = &DAT_82052420;
  lVar8 = lVar9;
  do {
    lVar6 = (ulonglong)*(byte *)lVar8 - (ulonglong)*pbVar7;
    if (lVar6 != 0) break;
    lVar8 = lVar8 + 1;
    pbVar7 = pbVar7 + 1;
  } while ((int)lVar8 != (int)pvVar1 + 0x610);
  if ((int)lVar6 == 0) {
    fn_829B9F20((int)pvVar1,uVar5,uVar3);
    goto LAB_829ae510;
  }
  pbVar7 = &DAT_82052418;
  lVar8 = lVar9;
  do {
    lVar6 = (ulonglong)*(byte *)lVar8 - (ulonglong)*pbVar7;
    if (lVar6 != 0) break;
    lVar8 = lVar8 + 1;
    pbVar7 = pbVar7 + 1;
  } while ((int)lVar8 != (int)pvVar1 + 0x610);
  if ((int)lVar6 == 0) {
    fn_829BA0D8((int)pvVar1,uVar5,uVar3);
    goto LAB_829ae510;
  }
  pbVar7 = &DAT_82052410;
  lVar8 = lVar9;
  do {
    lVar6 = (ulonglong)*(byte *)lVar8 - (ulonglong)*pbVar7;
    if (lVar6 != 0) break;
    lVar8 = lVar8 + 1;
    pbVar7 = pbVar7 + 1;
  } while ((int)lVar8 != (int)pvVar1 + 0x610);
  if ((int)lVar6 != 0) {
    pbVar7 = &DAT_82052428;
    lVar8 = lVar9;
    do {
      lVar6 = (ulonglong)*(byte *)lVar8 - (ulonglong)*pbVar7;
      if (lVar6 != 0) break;
      lVar8 = lVar8 + 1;
      pbVar7 = pbVar7 + 1;
    } while ((int)lVar8 != (int)pvVar1 + 0x610);
    if ((int)lVar6 == 0) {
      fn_829BA158((int)pvVar1,uVar5,uVar3);
    }
    else {
      pbVar7 = &DAT_82052430;
      lVar8 = lVar9;
      do {
        lVar6 = (ulonglong)*(byte *)lVar8 - (ulonglong)*pbVar7;
        if (lVar6 != 0) break;
        lVar8 = lVar8 + 1;
        pbVar7 = pbVar7 + 1;
      } while ((int)lVar8 != (int)pvVar1 + 0x610);
      if ((int)lVar6 == 0) {
        fn_829BA2F8((int)pvVar1,uVar5,uVar3);
      }
      else {
        lVar8 = lVar9;
        pbVar7 = &lbl_82052438;
        do {
          lVar6 = (ulonglong)*(byte *)lVar8 - (ulonglong)*pbVar7;
          if (lVar6 != 0) break;
          lVar8 = lVar8 + 1;
          pbVar7 = pbVar7 + 1;
        } while ((int)lVar8 != (int)pvVar1 + 0x610);
        if ((int)lVar6 == 0) {
          fn_829BA468((int)pvVar1,uVar5,uVar3);
        }
        else {
          fn_829BA6A0((int)pvVar1,uVar5,(longlong)(int)uVar3);
        }
      }
    }
    goto LAB_829ae510;
  }
  if ((*(uint *)((int)pvVar1 + 0x558) & 1) == 0) {
    pcVar4 = "Missing IHDR before IDAT";
  }
  else {
    if ((*(char *)((int)pvVar1 + 0x616) != '\x03') || ((*(uint *)((int)pvVar1 + 0x558) & 2) != 0))
    goto LAB_829ae770;
    pcVar4 = "Missing PLTE before IDAT";
  }
  fn_829AB0F0(pvVar1,pcVar4);
LAB_829ae770:
  *(uint *)((int)pvVar1 + 0x5fc) = uVar3;
  *(uint *)((int)pvVar1 + 0x558) = *(uint *)((int)pvVar1 + 0x558) | 4;
  return;
}
