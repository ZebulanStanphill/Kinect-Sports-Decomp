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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_829D37C8();
extern int fn_829D76B8();
extern int fn_82A1DDC0();
extern unsigned int fn_82A1F2F8();
extern unsigned int lbl_832179FC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_829D8F08(int *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  int *piVar13;
  undefined4 uStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  
  iVar11 = lbl_832179FC + 0x24980;
  RtlEnterCriticalSection(iVar11);
  iVar8 = lbl_832179FC;
  if (*(char *)(lbl_832179FC + 0x24974) == '\0') {
    pcVar9 = (char *)(lbl_832179FC + 0x24976);
    if (*pcVar9 != '\0') {
      *param_1 = 7;
      *pcVar9 = '\0';
      goto LAB_829d92b4;
    }
    piVar13 = (int *)(lbl_832179FC + 0x950);
    lVar12 = 2;
    do {
      if (*piVar13 != 0) {
        iVar10 = piVar13[0x16];
        if (iVar10 == 1) {
          uVar5 = 0;
          piVar7 = (int *)(iVar8 + 0x8bc);
          do {
            if (*piVar7 == piVar13[7]) {
              iVar10 = uVar5 * 0x58 + iVar8 + 0x8a0;
              goto LAB_829d9010;
            }
            uVar5 = uVar5 + 1;
            piVar7 = piVar7 + 0x16;
          } while (uVar5 < 2);
          iVar10 = 0;
LAB_829d9010:
          if (iVar10 == 0) {
            fn_829D76B8(piVar13,0,0xffffffff800700aa);
          }
          else if (piVar13[5] != 0) {
            uStack_70 = 1;
            uStack_68 = 0x800700aafffffffb;
            uStack_60 = 0;
            iStack_6c = piVar13[7];
            fn_829D37C8(piVar13[5],piVar13[6],&uStack_70);
          }
          memset(piVar13,0,0x60);
        }
        else if (1 < iVar10) {
          if (iVar10 < 4) {
            uVar6 = 0xffffffff80004004;
          }
          else {
            if (iVar10 != 4) goto LAB_829d9088;
            uVar6 = 0xffffffff83010008;
          }
          fn_829D76B8(piVar13,0,uVar6);
        }
      }
LAB_829d9088:
      iVar10 = lbl_832179FC;
      lVar12 = lVar12 + -1;
      piVar13 = piVar13 + 0x18;
    } while (lVar12 != 0);
    bVar3 = false;
    piVar13 = (int *)0x0;
    piVar7 = (int *)0x0;
    if (param_1[7] != 0) {
      uVar5 = 0;
      piVar7 = (int *)(iVar8 + 0x8bc);
      do {
        if (*piVar7 == param_1[7]) {
          piVar7 = (int *)(uVar5 * 0x58 + iVar8 + 0x8a0);
          goto LAB_829d90d4;
        }
        uVar5 = uVar5 + 1;
        piVar7 = piVar7 + 0x16;
      } while (uVar5 < 2);
      piVar7 = (int *)0x0;
LAB_829d90d4:
      if ((piVar7 != (int *)0x0) &&
         (uVar5 = fn_82A1F2F8(), uVar5 - param_1[0x16] < *(uint *)(iVar10 + 0x8f044))) {
        bVar3 = true;
        piVar13 = piVar7;
      }
    }
    if (!bVar3) {
      uVar5 = 0;
      piVar4 = (int *)(iVar8 + 0x8a0);
      do {
        piVar13 = piVar4;
        if ((*piVar13 != 0) && (piVar13 != piVar7)) {
          iVar10 = piVar13[0x13] * 0x150 + iVar8;
          if ((*(int *)(iVar10 + 0x208) != 2) ||
             (bVar2 = true, piVar13[7] != *(int *)(iVar10 + 0x204))) {
            bVar2 = false;
          }
          if (bVar2) {
            uVar5 = fn_82A1F2F8();
            param_1[0x16] = uVar5;
            bVar3 = true;
            break;
          }
          fn_829D76B8(piVar13,0,0xffffffff83010008);
        }
        uVar5 = uVar5 + 1;
        piVar4 = piVar13 + 0x16;
      } while (uVar5 < 2);
    }
    if ((!bVar3) && (piVar7 != (int *)0x0)) {
      bVar3 = true;
      piVar13 = piVar7;
    }
    if (bVar3) {
      *param_1 = *piVar13;
      param_1[5] = piVar13[4];
      param_1[2] = piVar13[1];
      param_1[1] = piVar13[2];
      param_1[0x10] = 0;
      param_1[7] = piVar13[7];
      param_1[6] = -1;
      param_1[4] = piVar13[9];
      param_1[10] = 0;
      param_1[0xb] = 0;
      *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(piVar13 + 10);
      param_1[0xc] = piVar13[0xc];
      param_1[0x17] = piVar13[0xe];
      param_1[0x15] = piVar13[0xd];
      param_1[3] = piVar13[0x13];
      param_1[0x40] = 0;
      param_1[8] = piVar13[8];
      if (piVar13[0x10] != 2) {
        param_1[0x1a] = 1;
      }
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      fn_82A1DDC0(param_1 + 0x1f,param_1[4] * 0x11fb0 + iVar8 + 0x12938,0x84);
      goto LAB_829d92b4;
    }
    cVar1 = *(char *)(iVar8 + 0x24975);
    param_1[1] = 0;
    if (cVar1 == '\0') {
      *param_1 = 0;
      goto LAB_829d92b4;
    }
    iVar8 = 3;
  }
  else {
    iVar8 = 5;
  }
  *param_1 = iVar8;
LAB_829d92b4:
  RtlLeaveCriticalSection(iVar11);
  return;
}
