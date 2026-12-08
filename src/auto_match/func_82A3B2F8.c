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

extern unsigned int DAT_820894e1;
extern void fn_82A3AAB8();
extern int fn_82A3D828();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82A3B2F8(undefined8 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  byte *pbVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  char acStack_100 [32];
  short asStack_e0 [17];
  short sStack_be;
  short sStack_bc;
  short sStack_ba;
  ushort auStack_80 [24];
  
  memset(asStack_e0,0,0x60);
  uVar1 = *(undefined1 *)(param_2 + param_4);
  iVar10 = 0;
  *(undefined1 *)(param_2 + param_4) = 0x7b;
  if (0 < param_4) {
    do {
      cVar8 = *(char *)(iVar10 + param_2);
      iVar9 = 0;
      pcVar6 = (char *)(iVar10 + 1 + param_2);
      if (*pcVar6 == cVar8) {
        do {
          pcVar6 = pcVar6 + 1;
          iVar9 = iVar9 + 1;
        } while (*pcVar6 == cVar8);
        if (iVar9 < 4) goto LAB_82a3b400;
        if (cVar8 == '\0') {
          if (0x33 < iVar9) {
            iVar9 = 0x33;
          }
          if (iVar9 < 0x14) {
            sStack_be = sStack_be + 1;
          }
          else {
            sStack_bc = sStack_bc + 1;
          }
        }
        else {
          if (5 < iVar9) {
            iVar9 = 5;
          }
          asStack_e0
          [(byte)(&DAT_820894e1)
                 [(uint)*(byte *)(iVar10 + param_3) - (uint)*(byte *)(iVar10 + param_2)]] =
               asStack_e0
               [(byte)(&DAT_820894e1)
                      [(uint)*(byte *)(iVar10 + param_3) - (uint)*(byte *)(iVar10 + param_2)]] + 1;
          sStack_ba = sStack_ba + 1;
        }
        iVar10 = iVar9 + iVar10 + -1;
      }
      else {
LAB_82a3b400:
        asStack_e0
        [(byte)(&DAT_820894e1)
               [(uint)*(byte *)(iVar10 + param_3) - (uint)*(byte *)(iVar10 + param_2)]] =
             asStack_e0
             [(byte)(&DAT_820894e1)
                    [(uint)*(byte *)(iVar10 + param_3) - (uint)*(byte *)(iVar10 + param_2)]] + 1;
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_4);
  }
  fn_82A3D828(param_1,0x14,asStack_e0,acStack_100,auStack_80,1);
  iVar10 = 0;
  do {
    pvVar3 = (void *)param_1;
    fn_82A3AAB8(pvVar3,4,(int)acStack_100[iVar10]);
    iVar10 = iVar10 + 1;
  } while (iVar10 < 0x14);
  iVar10 = 0;
  if (0 < param_4) {
    do {
      iVar9 = 0;
      pbVar7 = (byte *)(iVar10 + 1 + param_2);
      bVar2 = *(byte *)(iVar10 + param_2);
      if (*pbVar7 == bVar2) {
        do {
          pbVar7 = pbVar7 + 1;
          iVar9 = iVar9 + 1;
        } while (*pbVar7 == bVar2);
        if (iVar9 < 4) goto LAB_82a3b4f8;
        if (bVar2 == 0) {
          if (0x33 < iVar9) {
            iVar9 = 0x33;
          }
          if (iVar9 < 0x14) {
            cVar8 = '\x11';
          }
          else {
            cVar8 = '\x12';
          }
        }
        else {
          if (5 < iVar9) {
            iVar9 = 5;
          }
          cVar8 = '\x13';
        }
      }
      else {
LAB_82a3b4f8:
        cVar8 = (&DAT_820894e1)[(uint)*(byte *)(iVar10 + param_3) - (uint)bVar2];
      }
      fn_82A3AAB8(pvVar3,(int)acStack_100[cVar8],(uint)auStack_80[cVar8]);
      if (cVar8 == '\x11') {
        uVar5 = iVar9 - 4;
        iVar4 = 4;
LAB_82a3b59c:
        fn_82A3AAB8(pvVar3,iVar4,uVar5);
        iVar10 = iVar9 + iVar10 + -1;
      }
      else {
        if (cVar8 == '\x12') {
          uVar5 = iVar9 - 0x14;
          iVar4 = 5;
          goto LAB_82a3b59c;
        }
        if (cVar8 == '\x13') {
          fn_82A3AAB8(pvVar3,1,iVar9 - 4);
          uVar5 = (uint)auStack_80
                        [(char)(&DAT_820894e1)
                               [(uint)*(byte *)(iVar10 + param_3) -
                                (uint)*(byte *)(iVar10 + param_2)]];
          iVar4 = (int)acStack_100
                       [(char)(&DAT_820894e1)
                              [(uint)*(byte *)(iVar10 + param_3) - (uint)*(byte *)(iVar10 + param_2)
                              ]];
          goto LAB_82a3b59c;
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_4);
  }
  *(undefined1 *)(param_2 + param_4) = uVar1;
  memcpy(param_3,param_2,param_4);
  return;
}
