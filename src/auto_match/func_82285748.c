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
extern int fn_8225F670();
extern int fn_8225FDE0();
extern int fn_8226D2A8();
extern int fn_8226D388();
extern int fn_82273D38();
extern int fn_822769E8();
extern void fn_82279CA0();
extern int fn_8228C370();
extern int fn_82290F40();
extern int fn_82520158();
extern int fn_82528BF8();
extern void fn_8265C9E0();
extern void fn_82E1CAD0();
extern void fn_82E1CB08();
extern void fn_82E1CB88();
extern void fn_82E1CC60();
extern void fn_82E1CCA8();
extern void fn_82F63108();
extern unsigned int lbl_82196582;
extern unsigned int lbl_821A8D8C;
extern unsigned int lbl_821A8DB4;
extern unsigned int lbl_821A8DCC;
extern unsigned int lbl_821A8DE4;
extern unsigned int lbl_821A8DFC;
extern unsigned int lbl_83265988;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82285748(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *pvVar5;
  longlong lVar6;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  ulonglong uVar7;
  byte bVar11;
  byte *pbVar12;
  double dVar13;
  undefined1 auStack_3280 [16];
  undefined *puStack_3270;
  int iStack_326c;
  undefined **ppuStack_3260;
  undefined *puStack_3250;
  int iStack_324c;
  undefined **ppuStack_3240;
  int iStack_3230;
  void *pvStack_322c;
  undefined1 auStack_3208 [2048];
  undefined1 auStack_2a08 [2184];
  int iStack_2180;
  void *pvStack_217c;
  undefined1 auStack_2158 [2048];
  undefined1 auStack_1958 [2184];
  int iStack_10d0;
  void *pvStack_10cc;
  undefined1 auStack_10a8 [2048];
  undefined1 auStack_8a8 [2184];
  
  pbVar12 = &lbl_82196582;
  if (param_2 == 0) {
    fn_82279CA0(param_1,1);
    fn_82520158(0xffffffff821a8cac,auStack_3280,0);
    fn_8226D2A8(&iStack_10d0);
    lVar6 = 0x180;
    fn_8265C9E0(0x180);
    if (lVar6 == 0) {
      lVar6 = 0;
    }
    else {
      puVar3 = (undefined4 *)lVar6;
      puVar3[1] = 1;
      *puVar3 = &lbl_821A8D8C;
      puVar3[2] = 1;
      if (lVar6 + 0x10 != 0) {
        ppuStack_3260 = &puStack_3270;
        puStack_3270 = &lbl_821A8DCC;
        iStack_326c = param_1;
        fn_8228C370(lVar6 + 0x10,auStack_3280,&puStack_3270);
      }
    }
    pvVar5 = pvStack_10cc;
    pvVar4 = (void *)lVar6;
    iStack_10d0 = (int)pvVar4 + 0x10;
    bVar1 = pvStack_10cc != (void *)0x0;
    pvStack_10cc = pvVar4;
    if (bVar1) {
      fn_822315A0(pvVar5);
    }
    fn_82528BF8(DAT_8327672c,"tutorialmenu_title",auStack_10a8,0x400,0,1);
    fn_82528BF8(DAT_8327672c,"tutorialmenu_desc",auStack_8a8,0x400,0,1);
    uVar8 = fn_8226D388(&iStack_10d0);
    *(undefined4 *)(param_1 + 0x148) = uVar8;
    pvVar4 = pvStack_10cc;
    pbVar12 = (byte *)"Tutorials";
  }
  else {
    if (param_2 == 1) {
      iVar2 = *(int *)(*(int *)(lbl_83265988 + 0xf0) + 8);
      if ((*(byte *)(iVar2 + 8) & 0x10) == 0) {
        bVar11 = *(byte *)(iVar2 + 8) | 0x10;
      }
      else {
        bVar11 = *(byte *)(iVar2 + 8) & 0xef;
      }
      *(byte *)(iVar2 + 8) = bVar11;
      pbVar12 = (byte *)"Use Clothing";
      if (*(int *)(param_1 + 0x160) != 0) {
        if (*(int *)(param_1 + 0x160) == 0) {
                    /* WARNING: Subroutine does not return */
          fn_82F63108();
        }
        (**(code **)(**(int **)(param_1 + 0x160) + 4))();
      }
      goto LAB_82285b90;
    }
    if (param_2 < 3) {
      fn_82279CA0(param_1,1);
      fn_82520158(0xffffffff821a8d38,auStack_3280,0);
      fn_8226D2A8(&iStack_3230);
      lVar6 = 0x188;
      fn_8265C9E0(0x188);
      if (lVar6 == 0) {
        lVar6 = 0;
      }
      else {
        puVar3 = (undefined4 *)lVar6;
        puVar3[1] = 1;
        *puVar3 = &lbl_821A8D8C;
        puVar3[2] = 1;
        if (lVar6 + 0x10 != 0) {
          ppuStack_3260 = &puStack_3270;
          puStack_3270 = &lbl_821A8DFC;
          iStack_326c = param_1;
          fn_82290F40(lVar6 + 0x10,auStack_3280,&puStack_3270);
        }
      }
      pvVar5 = pvStack_322c;
      pvVar4 = (void *)lVar6;
      iStack_3230 = (int)pvVar4 + 0x10;
      bVar1 = pvStack_322c != (void *)0x0;
      pvStack_322c = pvVar4;
      if (bVar1) {
        fn_822315A0(pvVar5);
      }
      fn_82528BF8(DAT_8327672c,"voice_title",auStack_3208,0x400,0,1);
      fn_82528BF8(DAT_8327672c,"voice_desc",auStack_2a08,0x400,0,1);
      uVar8 = fn_8226D388(&iStack_3230);
      *(undefined4 *)(param_1 + 0x144) = uVar8;
      pvVar4 = pvStack_322c;
      pbVar12 = (byte *)"Voice Options";
    }
    else {
      if (param_2 == 3) {
        fn_82279CA0(param_1,1);
        fn_82520158(0xffffffff821a8d6c,auStack_3280,0);
        uVar7 = 0x48;
        fn_8265C9E0(0x48);
        if ((uVar7 & 0xffffffff) == 0) {
          uVar8 = 0;
        }
        else {
          ppuStack_3240 = &puStack_3250;
          puStack_3250 = &lbl_821A8DB4;
          iStack_324c = param_1;
          uVar8 = fn_822769E8();
        }
        *(undefined4 *)(param_1 + 0x168) = uVar8;
        pbVar12 = (byte *)"Credits";
        goto LAB_82285b90;
      }
      if (4 < param_2) goto LAB_82285b90;
      fn_82279CA0(param_1,1);
      fn_82520158(0xffffffff821a8cf0,auStack_3280,0);
      fn_8226D2A8(&iStack_2180);
      lVar6 = 0x178;
      fn_8265C9E0(0x178);
      if (lVar6 == 0) {
        lVar6 = 0;
      }
      else {
        puVar3 = (undefined4 *)lVar6;
        puVar3[1] = 1;
        *puVar3 = &lbl_821A8D8C;
        puVar3[2] = 1;
        if (lVar6 + 0x10 != 0) {
          ppuStack_3260 = &puStack_3270;
          puStack_3270 = &lbl_821A8DE4;
          iStack_326c = param_1;
          fn_82273D38(lVar6 + 0x10,auStack_3280,&puStack_3270);
        }
      }
      pvVar5 = pvStack_217c;
      pvVar4 = (void *)lVar6;
      iStack_2180 = (int)pvVar4 + 0x10;
      bVar1 = pvStack_217c != (void *)0x0;
      pvStack_217c = pvVar4;
      if (bVar1) {
        fn_822315A0(pvVar5);
      }
      fn_82528BF8(DAT_8327672c,"cinematicsmenu_title",auStack_2158,0x400,0,1);
      fn_82528BF8(DAT_8327672c,"cinematicsmenu_desc",auStack_1958,0x400,0,1);
      uVar8 = fn_8226D388(&iStack_2180);
      *(undefined4 *)(param_1 + 0x14c) = uVar8;
      pvVar4 = pvStack_217c;
      pbVar12 = (byte *)"Cinematics";
    }
  }
  if (pvVar4 != (void *)0x0) {
    fn_822315A0(pvVar4);
  }
LAB_82285b90:
  dVar13 = (double)*(float *)(param_1 + 0x174);
  iVar2 = *(int *)(param_1 + 0x178);
  pcVar9 = (char *)fn_8225F670();
  if ((*pcVar9 != '\0') && (iVar10 = fn_8225FDE0(0x67,1), iVar10 == 0)) {
    uVar7 = 0x67;
    fn_82E1CAD0(0x67);
    if ((uVar7 & 0xff) != 0) {
      fn_82E1CC60(-0x7de585fc,(float)dVar13);
      fn_82E1CB08("OptionSelected",pbVar12,(void *)0x0);
      fn_82E1CB88(-0x7de585d8,iVar2);
      fn_82E1CCA8();
    }
  }
  *(int *)(param_1 + 0x178) = *(int *)(param_1 + 0x178) + 1;
  return;
}
