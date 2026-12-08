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

extern int fn_82CEAC20();
extern int fn_82CFBBF0();
extern int fn_83082610();

/* WARNING: Inlined function: __savegprlr_26 */

undefined4 fn_82E14300(int *param_1,undefined8 param_2,int param_3)

{
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar1;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar6 = 0;
  iVar4 = 0;
  do {
    if ((param_3 == 0) || (param_1[1] <= (int)uVar6)) break;
    uVar6 = uVar6 + 1;
    iVar3 = iVar4 + *param_1;
    iVar4 = iVar4 + 0xc;
  } while (*(int *)(iVar3 + 8) != param_3);
  if ((int)uVar6 < param_1[1]) {
    lVar7 = (uVar6 + (uVar6 & 0x7fffffff) * 2 & 0x3fffffff) << 2;
    do {
      iVar4 = (int)lVar7 + *param_1;
      pvVar2 = (void *)(iVar4 + 8);
      iVar3 = fn_83082610(pvVar2);
      if (iVar3 == 0) {
        uVar5 = *(uint *)(iVar4 + 4) & 0xfffffffe;
      }
      else {
        iVar4 = fn_83082610(pvVar2);
        uVar5 = fn_82CEAC20(iVar4);
      }
      if (uVar5 != 0) {
        iVar4 = (int)lVar7 + *param_1;
        pvVar2 = (void *)(iVar4 + 8);
        iVar3 = fn_83082610(pvVar2);
        if (iVar3 == 0) {
          uVar1 = (ulonglong)*(uint *)(iVar4 + 4) & 0xfffffffe;
        }
        else {
          iVar4 = fn_83082610(pvVar2);
          uVar1 = fn_82CEAC20(iVar4);
        }
        iVar4 = fn_82CFBBF0(param_2,uVar1);
        if (iVar4 == 0) {
          return *(undefined4 *)
                  ((int)((uVar6 + (uVar6 & 0x7fffffff) * 2 & 0xffffffff) << 2) + *param_1 + 8);
        }
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 0xc;
    } while ((int)uVar6 < param_1[1]);
  }
  return 0;
}
