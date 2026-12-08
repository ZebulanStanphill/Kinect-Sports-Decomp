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

extern int fn_82C1EC50();
extern int fn_82C1EE20();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_82C24BE8(void *param_1,void *param_2,ulonglong *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 auStack_38 [4];
  
  auStack_38[0] = 0;
  uStack_3c = 0;
  if (param_1 == (void *)0x0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    piVar1 = *(int **)((int)param_1 + 0x1c);
    uStack_40 = 0x18;
    iVar2 = (**(code **)(*piVar1 + 0xc))(*piVar1,0x18);
    if ((((-1 < iVar2) &&
         (iVar2 = fn_82C1EE20(param_1,param_2,auStack_38,&uStack_3c,&uStack_40), -1 < iVar2)) &&
        (iVar2 = fn_82C1EC50(param_1,param_3,auStack_38,&uStack_3c,&uStack_40), -1 < iVar2)) &&
       ((*param_3 < 0x18 ||
        ((ulonglong)*(uint *)(piVar1[1] + 4) < (*(longlong *)(piVar1 + 2) + *param_3) - 0x18)))) {
      iVar2 = -0x7faffff4;
    }
  }
  return iVar2;
}
