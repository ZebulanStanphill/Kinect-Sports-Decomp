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

extern void fn_82248B90();
extern int fn_8288F948();
extern unsigned int fn_828A12E8();
extern void fn_828B5ED8();
extern unsigned int lbl_82025010;

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 * fn_828B6158(undefined4 *param_1,short param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  int iStack_2c;
  
  *param_1 = &lbl_82025010;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(short *)(param_1 + 5) = param_2;
  uVar2 = fn_828A12E8(param_3);
  iVar3 = fn_8288F948(uVar2,0x8000);
  iStack_2c = **(int **)(iVar3 + 4);
  if ((int *)iStack_2c != *(int **)(iVar3 + 4)) {
    do {
      iVar1 = *(int *)(iStack_2c + 0x14);
      if (*(short *)(iVar1 + 0x14) == param_2) {
        uStack_30 = *(undefined2 *)(iVar1 + 0x16);
        uStack_2e = *(undefined2 *)(iVar1 + 0x18);
        fn_828B5ED8(param_1 + 1,&uStack_30);
      }
      fn_82248B90(&iStack_2c);
    } while (iStack_2c != *(int *)(iVar3 + 4));
  }
  return param_1;
}
