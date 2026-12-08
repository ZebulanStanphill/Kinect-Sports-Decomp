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
extern void fn_829D3F68();
extern int fn_829D53F0();
extern double fn_829DCD48();
extern double fn_829DCE78();
extern unsigned int lbl_832179FC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_21 */

undefined8 fn_829D5F60(uint param_1,uint param_2,int param_3,float *param_4,undefined4 *param_5)

{
  unsigned int stack0x00000000 = 0;

  uint uVar1;
  uint *puVar2;
  bool bVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar7;
  undefined8 uVar6;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  longlong lVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  uint auStack_11ec [3];
  undefined1 auStack_11e0 [2016];
  undefined1 auStack_a00 [2464];
  
  uVar5 = ZEXT48(&stack0x00000000);
  auStack_11ec[0] = 0;
  memset(uVar5 - 0xa00,0,0x990);
  uVar7 = fn_829D53F0(param_1,param_2,(void *)0x0,auStack_11ec,auStack_a00);
  uVar4 = auStack_11ec[0];
  if ((uVar7 & 0xff) == 0) {
LAB_829d5fc8:
    uVar6 = 0;
  }
  else {
    lVar12 = uVar5 - 0xa00;
    uVar7 = 0;
    dVar15 = 3.4028234663852886e+38;
    *param_4 = 3.4028235e+38;
    *param_5 = 0xffffffff;
    if (auStack_11ec[0] != 0) {
      do {
        puVar2 = (uint *)lVar12;
        if ((puVar2[2] != 0xffffffff) && (puVar2[3] != 0xffffffff)) {
          uVar1 = *puVar2;
          uVar11 = 0;
          if (uVar1 != 0) {
            do {
              fn_829D3F68(uVar11,puVar2,auStack_11e0);
              if (7 < *(uint *)(param_3 + 0x18)) {
                iVar13 = lbl_832179FC + 0x24980;
                RtlEnterCriticalSection(iVar13);
                iVar9 = *(int *)(param_3 + 0xc) * 0x150 + lbl_832179FC;
                if ((*(int *)(iVar9 + 0x208) != 2) ||
                   (bVar3 = true, *(int *)(param_3 + 0x1c) != *(int *)(iVar9 + 0x204))) {
                  bVar3 = false;
                }
                if (bVar3) {
                  uVar8 = 0;
                  piVar10 = (int *)(lbl_832179FC + 0x96c);
                  do {
                    if (*piVar10 == *(int *)(param_3 + 0x1c)) {
                      bVar3 = true;
                      goto LAB_829d60ec;
                    }
                    uVar8 = uVar8 + 1;
                    piVar10 = piVar10 + 0x18;
                  } while (uVar8 < 2);
                  bVar3 = false;
LAB_829d60ec:
                  if (!bVar3) {
                    dVar14 = fn_829DCD48(*(int *)(param_3 + 0x10) * 0x11fb0 + lbl_832179FC + 0x8c90,
                                         uVar5 - 0x11e0,uVar5 - 0x11f0);
                    RtlLeaveCriticalSection(iVar13);
                    goto LAB_829d6128;
                  }
                }
                RtlLeaveCriticalSection(iVar13);
                goto LAB_829d5fc8;
              }
              dVar14 = fn_829DCE78(uVar5 - 0x11e0,
                                   *(uint *)(param_3 + 0x18) * 0xd4d0 + lbl_832179FC + 0x281d0,
                                   uVar5 - 0x11f0);
LAB_829d6128:
              if (dVar14 < (double)*param_4) {
                *param_4 = (float)dVar14;
                *param_5 = 0;
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < uVar1);
          }
        }
        uVar7 = uVar7 + 1;
        lVar12 = lVar12 + 0x18;
      } while (uVar7 < uVar4);
    }
    uVar6 = 1;
    if ((double)*param_4 == dVar15) {
      uVar6 = 0;
    }
  }
  return uVar6;
}
