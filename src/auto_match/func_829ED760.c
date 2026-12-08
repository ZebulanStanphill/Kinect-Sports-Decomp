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

extern unsigned int fn_829ECDB8();
extern int fn_829ECEE8();

/* WARNING: Inlined function: __savegprlr_26 */

int * fn_829ED760(undefined8 param_1,int *param_2,longlong param_3,ushort param_4,uint *param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  
  iVar4 = (int)param_3;
  if (iVar4 == 1) {
    *param_5 = (uint)(0.0 < (float)(longlong)*param_2);
    fn_829ECEE8(param_1,param_2,1);
    iVar4 = (*param_2 * 10000) / 0xffff;
    param_2[1] = iVar4;
    *param_2 = 10000 - iVar4;
  }
  else {
    if (param_4 == 0) {
      param_4 = 1;
    }
    iVar8 = 0;
    iVar7 = *param_2 / (int)(uint)param_4;
    *param_2 = iVar7;
    if (param_5 != (uint *)0x0) {
      *param_5 = 0;
    }
    uVar3 = 1;
    if (1 < iVar4) {
      lVar5 = param_3 + -1;
      piVar6 = param_2;
      do {
        piVar6 = piVar6 + 1;
        iVar1 = *piVar6 / (int)(uint)param_4;
        *piVar6 = iVar1;
        if ((iVar7 < iVar1) && (iVar7 = iVar1, param_5 != (uint *)0x0)) {
          *param_5 = uVar3;
        }
        uVar3 = uVar3 + 1;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    if (0 < iVar4) {
      puVar9 = (uint *)(param_2 + -1);
      lVar5 = param_3;
      do {
        uVar3 = fn_829ECDB8((void *)param_1,puVar9[1] - iVar7);
        lVar5 = lVar5 + -1;
        puVar9 = puVar9 + 1;
        *puVar9 = uVar3;
        iVar8 = uVar3 + iVar8;
      } while (lVar5 != 0);
      if (0 < iVar8) {
        piVar6 = param_2 + -1;
        do {
          piVar2 = piVar6 + 1;
          piVar6 = piVar6 + 1;
          *piVar6 = (*piVar2 * 10000) / iVar8;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
        return param_2;
      }
    }
    param_2 = (int *)0x0;
  }
  return param_2;
}
