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

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_830096B0(int *param_1,int *param_2)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  
  if ((*(short *)(param_1 + 6) != 0) || (bVar1 = false, *(short *)((int)param_1 + 0x1a) != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    if (*(char *)((int)param_2 + 0x15) != '\0') {
      (**(code **)(*param_1 + 0xa0))(param_1,*param_2 == 2);
    }
    *(undefined1 *)(param_2 + 5) = 1;
    iVar3 = param_1[0x12];
    if (iVar3 != param_1[0x13]) {
      do {
        uVar2 = (**(code **)(**(int **)(iVar3 + 4) + 0x1c))(*(int **)(iVar3 + 4),param_2);
        if ((int)uVar2 != 1) {
          return uVar2;
        }
        iVar3 = iVar3 + 8;
      } while (iVar3 != param_1[0x13]);
      return uVar2;
    }
  }
  return 1;
}
