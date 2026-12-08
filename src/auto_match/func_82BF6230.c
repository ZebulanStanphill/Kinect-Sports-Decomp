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

extern void fn_82BA02A8();
extern unsigned int fn_82BE5240();
extern void fn_82BE56B0();
extern unsigned char fn_82BE5C30();
extern unsigned short fn_82BE5C78();
extern unsigned int fn_82BE5CC0();
extern __int64 fn_82BE5D08();
extern float fn_82BE5D50();
extern void fn_82BE5E88();
extern int fn_82BE5F40();
extern int fn_82BE6950();
extern int fn_82BF0C00();
extern int fn_82BF5E08();
extern unsigned int lbl_831751CC;

/* WARNING: Inlined function: __savegprlr_18 */

ulonglong fn_82BF6230(void *param_1)

{
  int iVar1;
  uint uVar3;
  byte bVar5;
  int iVar4;
  ulonglong uVar2;
  char cVar7;
  uint uVar6;
  ulonglong uVar8;
  ulonglong uVar9;
  double dVar10;
  double dVar11;
  float fVar12;
  undefined2 auStack_90 [2];
  int aiStack_8c [5];
  
  cVar7 = '\0';
  dVar10 = 0.5735759735107422;
  dVar11 = 1.0;
  uVar9 = 0;
  uVar8 = 0;
  uVar3 = fn_82BE5CC0(param_1);
  iVar1 = *(int *)((int)param_1 + 0x20);
  aiStack_8c[0] = 0;
  uVar6 = 0;
  auStack_90[0] = 0;
  do {
    if (uVar3 <= uVar6) {
      if (cVar7 == '\b') {
        uVar2 = 0x70;
        fn_82BE56B0();
        if ((uVar2 & 0xffffffff) == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = fn_82BF0C00(dVar10,dVar11);
        }
        if ((uVar2 & 0xffffffff) == 0) {
          *(undefined4 *)((int)param_1 + 0x10) = 0;
          fn_82BE5240(param_1,0x65,0xffffffff820ebb14);
        }
        if ((uVar9 & 0xffffffff) != 0) {
          (*(code *)lbl_831751CC)(uVar9);
        }
        if ((uVar8 & 0xffffffff) != 0) {
          (*(code *)lbl_831751CC)(uVar8);
        }
        if (aiStack_8c[0] != 0) {
          (*(code *)lbl_831751CC)();
        }
      }
      else {
LAB_82bf63e0:
        uVar2 = 0;
      }
      return uVar2;
    }
    bVar5 = fn_82BE5C30(param_1);
    if (bVar5 < 0x16) {
      if (bVar5 == 0x15) {
        fn_82BE5CC0(param_1);
        goto LAB_82bf62fc;
      }
      switch(bVar5) {
      case 2:
        fn_82BE5D08(param_1);
        break;
      default:
        goto switchD_82bf62ec_caseD_1;
      case 4:
        fn_82BE5E88(param_1,aiStack_8c,auStack_90);
        if (aiStack_8c[0] != 0) {
          fn_82BA02A8();
          break;
        }
        goto LAB_82bf6400;
      case 5:
        fn_82BE5CC0(param_1);
        break;
      case 6:
        fn_82BE5CC0(param_1);
        break;
      case 7:
        fn_82BE5CC0(param_1);
        break;
      case 8:
        fVar12 = fn_82BE5D50(param_1);
        dVar10 = (double)fVar12;
        goto LAB_82bf6400;
      case 9:
        fVar12 = fn_82BE5D50(param_1);
        dVar11 = (double)fVar12;
        goto LAB_82bf6400;
      case 10:
        fn_82BE5C78(param_1);
        goto LAB_82bf6400;
      case 0xb:
        fn_82BE5CC0(param_1);
        break;
      case 0xc:
        uVar9 = fn_82BE6950(param_1,bVar5);
      }
LAB_82bf62fc:
      cVar7 = cVar7 + '\x01';
    }
    else {
      if (bVar5 != 0xe5) {
switchD_82bf62ec_caseD_1:
        iVar4 = fn_82BE5F40(param_1);
        if (iVar4 != 0) goto LAB_82bf6400;
        goto LAB_82bf63e0;
      }
      iVar4 = fn_82BF5E08((int)param_1);
      uVar8 = (ulonglong)iVar4;
    }
LAB_82bf6400:
    uVar6 = *(int *)((int)param_1 + 0x20) - iVar1;
  } while( true );
}
