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

extern void fn_828123C0();
extern void fn_828132A8();
extern int fn_82813AE0();
extern int fn_82A1BB18();
extern unsigned int fn_82A1E300();
extern unsigned int lbl_8320A3F0;
extern unsigned int lbl_8320A3F4;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82812488(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  char in_RESERVE;
  byte bVar10;
  void *apvStack_40 [4];
  
  lVar7 = 0;
  lVar9 = (ulonglong)*(uint *)(param_1 + 0xd0) - 1;
  if (-1 < lVar9) {
    lVar8 = lVar9 * 0x30;
    do {
      uVar2 = *(uint *)(param_1 + 0xcc);
      iVar4 = fn_82A1BB18();
      if (*(int *)((int)lVar8 + uVar2) == iVar4) {
        lVar7 = lVar9 * 0x30 + (ulonglong)uVar2;
        break;
      }
      lVar9 = lVar9 + -1;
      lVar8 = lVar8 + -0x30;
    } while (-1 < lVar9);
  }
  lVar8 = lVar7 + 0xc;
  lVar9 = lVar8;
  do {
    pcVar6 = (char *)lVar9;
    lVar9 = lVar9 + 1;
  } while (*pcVar6 != '\0');
  bVar1 = ((lVar9 - lVar8) - 1U & 0xffffffff) == 0;
  bVar10 = bVar1 << 1;
  if (!bVar1) {
    fn_828123C0((void *)lVar8);
  }
  puVar3 = *(undefined4 **)((int)lVar7 + 8);
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)();
  }
  *(undefined1 *)((int)lVar7 + 0x2c) = 1;
LAB_82812534:
  while (lbl_8320A3F0 != 0) {
    if (2 < lbl_8320A3F0) goto code_r0x82812548;
    do {
      if (in_RESERVE != '\0') {
        lbl_8320A3F4 = storeWordConditionalIndexed((ulonglong)lbl_8320A3F4 + 1,0,0xffffffff8320a3f4)
        ;
        bVar10 = 2;
      }
    } while (!(bool)(bVar10 >> 1 & 1));
    if (lbl_8320A3F0 == 1) {
      do {
        cVar5 = fn_82813AE0(param_1 + 8,apvStack_40);
        if ((cVar5 == '\0') && (cVar5 = fn_82813AE0(param_1 + 0x48,apvStack_40), cVar5 == '\0')) {
          cVar5 = fn_82813AE0(param_1 + 0x88,apvStack_40);
          if (cVar5 != '\0') {
            *(undefined1 *)((int)apvStack_40[0] + 0x15) = 0;
            goto LAB_82812600;
          }
          fn_82A1E300();
        }
        else {
LAB_82812600:
          fn_828132A8(apvStack_40[0]);
        }
        bVar1 = *(char *)(param_1 + 0x78) == '\0';
        if (!bVar1) {
          do {
            if (in_RESERVE != '\0') {
              lbl_8320A3F4 = storeWordConditionalIndexed
                                       ((ulonglong)lbl_8320A3F4 - 1,0,0xffffffff8320a3f4);
              bVar1 = true;
            }
          } while (!bVar1);
          return 0;
        }
      } while (lbl_8320A3F0 == 1);
    }
    if (lbl_8320A3F0 == 2) {
      do {
        cVar5 = fn_82813AE0(param_1 + 8,apvStack_40);
        if ((cVar5 == '\0') && (cVar5 = fn_82813AE0(param_1 + 0x48,apvStack_40), cVar5 == '\0')) {
          fn_82A1E300();
        }
        else {
          fn_828132A8(apvStack_40[0]);
        }
        bVar1 = *(char *)(param_1 + 0x78) == '\0';
        if (!bVar1) {
          do {
            if (in_RESERVE != '\0') {
              lbl_8320A3F4 = storeWordConditionalIndexed
                                       ((ulonglong)lbl_8320A3F4 - 1,0,0xffffffff8320a3f4);
              bVar1 = true;
            }
          } while (!bVar1);
          return 0;
        }
      } while (lbl_8320A3F0 == 2);
    }
    while ((cVar5 = fn_82813AE0(param_1 + 8,apvStack_40), cVar5 != '\0' ||
           (cVar5 = fn_82813AE0(param_1 + 0x48,apvStack_40), cVar5 != '\0'))) {
      fn_828132A8(apvStack_40[0]);
      bVar1 = *(char *)(param_1 + 0x78) == '\0';
      if (!bVar1) {
        do {
          if (in_RESERVE != '\0') {
            lbl_8320A3F4 = storeWordConditionalIndexed
                                     ((ulonglong)lbl_8320A3F4 - 1,0,0xffffffff8320a3f4);
            bVar1 = true;
          }
        } while (!bVar1);
        return 0;
      }
    }
    if (in_RESERVE != '\0') {
      lbl_8320A3F4 = storeWordConditionalIndexed((ulonglong)lbl_8320A3F4 - 1,0,0xffffffff8320a3f4);
    }
    bVar10 = 2;
  }
  goto LAB_8281254c;
code_r0x82812548:
  if (lbl_8320A3F0 == 3) {
LAB_8281254c:
    while ((lbl_8320A3F0 == 0 || (lbl_8320A3F0 == 3))) {
      fn_82A1E300();
      bVar1 = *(char *)(param_1 + 0x78) == '\0';
      bVar10 = bVar1 << 1;
      if (!bVar1) {
        return 0;
      }
    }
  }
  goto LAB_82812534;
}
