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

extern int fn_828F0170();
extern int fn_82964588();
extern int fn_82964628();
extern int stricmp();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82903A60(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  uint uVar7;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  
  pdVar4 = *(double **)(*param_1 + 0x40);
  do {
    if (pdVar4 == (double *)0x0) {
      return 0;
    }
    uVar1 = *(undefined4 *)((int)pdVar4 + 4);
    pdVar5 = (double *)0x0;
    pdVar6 = (double *)0x0;
    do {
      iVar2 = stricmp(uVar1,*(undefined4 *)((int)pdVar4 + 4));
      if (iVar2 != 0) break;
      iVar2 = fn_828F0170(*(void **)pdVar4,0,auStack_40);
      if (-1 < iVar2) {
        if (param_1[4] == uStack_3c) {
          if (pdVar5 == (double *)0x0) {
            pdVar5 = pdVar4;
          }
        }
        else if (((param_1[4] & 0xffff0000U) == uStack_3c) && (pdVar6 == (double *)0x0)) {
          pdVar6 = pdVar4;
        }
      }
      pdVar4 = *(double **)(pdVar4 + 5);
    } while (pdVar4 != (double *)0x0);
    if ((pdVar5 != (double *)0x0) || (pdVar5 = pdVar6, pdVar6 != (double *)0x0)) {
      iVar2 = fn_82964588(param_1[2],*(int *)((int)pdVar5 + 4),0xb51,1,4);
      if (iVar2 == -1) {
        return 0xffffffff8007000e;
      }
      uVar7 = 0;
      do {
        pdVar5 = pdVar5 + 1;
        iVar3 = fn_82964628(param_1[2],iVar2,0,uVar7,*pdVar5);
        if (iVar3 == -1) {
          return 0xffffffff8007000e;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < 4);
    }
  } while( true );
}
