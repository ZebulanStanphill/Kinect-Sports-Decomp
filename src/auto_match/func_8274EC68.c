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

extern void fn_82681898();
extern int fn_826959C8();
extern void fn_8269A1F0();
extern void fn_826A7380();
extern void fn_826D6630();
extern void fn_82713EE8();
extern unsigned int lbl_820063E0;
extern unsigned int lbl_820063E8;
extern unsigned int lbl_8201271C;
extern unsigned int lbl_82013864;
extern unsigned int lbl_820138B0;
extern unsigned int lbl_820138B8;
extern unsigned int lbl_82013900;
extern unsigned int lbl_82013908;
extern unsigned int lbl_82013914;
extern unsigned int lbl_821CDAE4;

void fn_8274EC68(void *param_1,ulonglong param_2,undefined4 *param_3,undefined1 *param_4)

{
  byte bVar1;
  undefined8 uVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  short sVar7;
  byte *pbVar6;
  byte bVar8;
  double dVar9;
  
  pcVar3 = "alpha";
  pbVar6 = *(byte **)*param_3;
  pbVar5 = pbVar6;
  do {
    bVar8 = *pbVar5;
    bVar1 = *pcVar3;
    if (bVar8 == 0) break;
    pbVar5 = pbVar5 + 1;
    pcVar3 = pcVar3 + 1;
  } while (bVar8 == bVar1);
  if (bVar8 == bVar1) {
    if (*(byte *)((int)param_1 + 0x28) == 0) {
      dVar9 = 0.0;
    }
    else {
      dVar9 = (double)((float)*(byte *)((int)param_1 + 0x28) * 0.003921569);
    }
  }
  else {
    pbVar4 = &lbl_82013914;
    pbVar5 = pbVar6;
    do {
      bVar8 = *pbVar5;
      bVar1 = *pbVar4;
      if (bVar8 == 0) break;
      pbVar5 = pbVar5 + 1;
      pbVar4 = pbVar4 + 1;
    } while (bVar8 == bVar1);
    if (bVar8 == bVar1) {
      sVar7 = *(short *)((int)param_1 + 0x24) / 10;
LAB_8274ed50:
      fn_8269A1F0(param_4,(int)sVar7);
      return;
    }
    pbVar4 = &lbl_820063E8;
    pbVar5 = pbVar6;
    do {
      bVar8 = *pbVar5;
      bVar1 = *pbVar4;
      if (bVar8 == 0) break;
      pbVar5 = pbVar5 + 1;
      pbVar4 = pbVar4 + 1;
    } while (bVar8 == bVar1);
    if (bVar8 == bVar1) {
      bVar8 = *(byte *)((int)param_1 + 0x21);
    }
    else {
      pbVar4 = &lbl_820063E0;
      pbVar5 = pbVar6;
      do {
        bVar8 = *pbVar5;
        bVar1 = *pbVar4;
        if (bVar8 == 0) break;
        pbVar5 = pbVar5 + 1;
        pbVar4 = pbVar4 + 1;
      } while (bVar8 == bVar1);
      if (bVar8 == bVar1) {
        bVar8 = *(byte *)((int)param_1 + 0x22);
      }
      else {
        pbVar4 = &lbl_821CDAE4;
        pbVar5 = pbVar6;
        do {
          bVar8 = *pbVar5;
          bVar1 = *pbVar4;
          if (bVar8 == 0) break;
          pbVar5 = pbVar5 + 1;
          pbVar4 = pbVar4 + 1;
        } while (bVar8 == bVar1);
        if (bVar8 == bVar1) {
          fn_8269A1F0(param_4,*(uint *)((int)param_1 + 0x28) & 0xffffff);
          return;
        }
        pbVar4 = &lbl_8201271C;
        pbVar5 = pbVar6;
        do {
          bVar8 = *pbVar5;
          bVar1 = *pbVar4;
          if (bVar8 == 0) break;
          pbVar5 = pbVar5 + 1;
          pbVar4 = pbVar4 + 1;
        } while (bVar8 == bVar1);
        if (bVar8 == bVar1) {
          sVar7 = *(short *)((int)param_1 + 0x26) / 0x14;
          goto LAB_8274ed50;
        }
        pbVar4 = &lbl_82013908;
        pbVar5 = pbVar6;
        do {
          bVar8 = *pbVar5;
          bVar1 = *pbVar4;
          if (bVar8 == 0) break;
          pbVar5 = pbVar5 + 1;
          pbVar4 = pbVar4 + 1;
        } while (bVar8 == bVar1);
        if (bVar8 == bVar1) {
          bVar8 = *(byte *)((int)param_1 + 0x20) >> 6;
LAB_8274eed8:
          fn_826959C8(param_4);
          param_4[4] = bVar8 & 1;
          *param_4 = 2;
          return;
        }
        pbVar4 = &lbl_82013900;
        pbVar5 = pbVar6;
        do {
          bVar8 = *pbVar5;
          bVar1 = *pbVar4;
          if (bVar8 == 0) break;
          pbVar5 = pbVar5 + 1;
          pbVar4 = pbVar4 + 1;
        } while (bVar8 == bVar1);
        if (bVar8 == bVar1) {
          fn_826A7380((void *)param_2);
          if ((param_2 & 0xffffffff) == 0) {
            return;
          }
          uVar2 = 0xffffffff820138c4;
LAB_8274ef44:
          fn_826D6630(param_2 + 0xc,uVar2);
          return;
        }
        pbVar4 = &lbl_820138B8;
        pbVar5 = pbVar6;
        do {
          bVar8 = *pbVar5;
          bVar1 = *pbVar4;
          if (bVar8 == 0) break;
          pbVar5 = pbVar5 + 1;
          pbVar4 = pbVar4 + 1;
        } while (bVar8 == bVar1);
        if (bVar8 == bVar1) {
          bVar8 = *(byte *)((int)param_1 + 0x20) >> 5;
          goto LAB_8274eed8;
        }
        pbVar4 = &lbl_820138B0;
        pbVar5 = pbVar6;
        do {
          bVar8 = *pbVar5;
          bVar1 = *pbVar4;
          if (bVar8 == 0) break;
          pbVar5 = pbVar5 + 1;
          pbVar4 = pbVar4 + 1;
        } while (bVar8 == bVar1);
        if (bVar8 == bVar1) {
          fn_826A7380((void *)param_2);
          if ((param_2 & 0xffffffff) == 0) {
            return;
          }
          uVar2 = 0xffffffff82013870;
          goto LAB_8274ef44;
        }
        pbVar5 = &lbl_82013864;
        do {
          bVar8 = *pbVar6;
          bVar1 = *pbVar5;
          if (bVar8 == 0) break;
          pbVar6 = pbVar6 + 1;
          pbVar5 = pbVar5 + 1;
        } while (bVar8 == bVar1);
        if (bVar8 != bVar1) {
          fn_82713EE8(param_1,param_2);
          return;
        }
        bVar8 = *(byte *)((int)param_1 + 0x23);
      }
    }
    dVar9 = (double)((float)bVar8 * 0.0625);
  }
  fn_82681898(param_4,dVar9);
  return;
}
