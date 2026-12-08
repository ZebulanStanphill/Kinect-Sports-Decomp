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

extern unsigned __int64 fn_82E5C7D8();
extern long fn_82F3C458();
extern long fn_82F3C5E8();
extern long fn_82F3C768();
extern unsigned int lbl_831B9FF0;
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

ulonglong fn_82F3CCA8(void *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined **ppuVar5;
  int *piStack_240;
  ushort auStack_23c [2];
  uint uStack_238;
  uint uStack_234;
  int aiStack_230 [128];
  
  piStack_240 = (int *)0x0;
  uVar2 = (**(code **)(**(int **)((int)param_1 + 0x54) + 0xc))
                    (*(int **)((int)param_1 + 0x54),0xffffffff82154b18,&uStack_238);
  uVar1 = uStack_238;
  if (-1 < (longlong)uVar2) {
    if (uStack_238 < 0x80) {
      memset(aiStack_230,0,0x200);
      uVar4 = 0;
      if (uVar1 != 0) {
        do {
          uVar2 = (**(code **)(**(int **)((int)param_1 + 0x54) + 0x10))
                            (*(int **)((int)param_1 + 0x54),0xffffffff82154b18,uVar4,&piStack_240);
          if (((longlong)uVar2 < 0) ||
             (uVar2 = fn_82E5C7D8((int)piStack_240,auStack_23c), (longlong)uVar2 < 0))
          goto LAB_82f3ce7c;
          if (0x7f < auStack_23c[0]) goto LAB_82f3ccf8;
          if (aiStack_230[auStack_23c[0]] != 0) {
            uVar2 = 0xffffffffc00d3e8c;
            break;
          }
          aiStack_230[auStack_23c[0]] = 1;
          if (piStack_240 != (int *)0x0) {
            (**(code **)(*piStack_240 + 8))(piStack_240);
            piStack_240 = (int *)0x0;
          }
          uVar4 = uVar4 + 1;
        } while ((uVar4 & 0xffffffff) < (ulonglong)uStack_238);
      }
      if (-1 < (int)uVar2) {
        uVar4 = 0;
        ppuVar5 = &lbl_831B9FF0;
        do {
          uVar2 = (**(code **)(**(int **)((int)param_1 + 0x54) + 0xc))
                            (*(int **)((int)param_1 + 0x54),*ppuVar5,&uStack_234);
          if ((longlong)uVar2 < 0) goto LAB_82f3ce7c;
          if (1 < uStack_234) {
            uVar2 = 0xffffffffc00d3e8c;
            break;
          }
          uVar4 = uVar4 + 4;
          ppuVar5 = ppuVar5 + 1;
        } while ((uVar4 & 0xffffffff) < 0x3c);
        if (-1 < (int)uVar2) {
          iVar3 = fn_82F3C458(param_1,aiStack_230);
          uVar2 = (ulonglong)iVar3;
          if (-1 < (longlong)uVar2) {
            iVar3 = fn_82F3C5E8(param_1,aiStack_230);
            uVar2 = (ulonglong)iVar3;
            if (-1 < (longlong)uVar2) {
              iVar3 = fn_82F3C768(param_1,0x82154a68,aiStack_230);
              uVar2 = (ulonglong)iVar3;
            }
          }
        }
      }
    }
    else {
LAB_82f3ccf8:
      uVar2 = 0xffffffffc00d3e8c;
    }
  }
LAB_82f3ce7c:
  if (piStack_240 != (int *)0x0) {
    (**(code **)(*piStack_240 + 8))(piStack_240);
  }
  return uVar2;
}
