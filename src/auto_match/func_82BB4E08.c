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

/* WARNING: Inlined function: __savegprlr_29 */

longlong fn_82BB4E08(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*(int *)(param_1 + 0xc) <= *(int *)(param_2 + 0xc)) {
    if (*(int *)(param_1 + 0xc) < *(int *)(param_2 + 0xc)) {
      return -1;
    }
    cVar2 = (**(code **)(**(int **)(param_1 + 0x28) + 0x18))();
    cVar3 = (**(code **)(**(int **)(param_2 + 0x28) + 0x18))(*(int **)(param_2 + 0x28));
    if (cVar2 != cVar3) {
      return (-(ulonglong)(cVar2 != '\0') & 2) - 1;
    }
    iVar4 = *(int *)(param_1 + 0x14);
    iVar1 = *(int *)(param_1 + 0x18);
    iVar5 = iVar1;
    if (iVar1 < iVar4) {
      iVar5 = iVar4;
      iVar4 = iVar1;
    }
    iVar1 = *(int *)(param_2 + 0x14);
    iVar6 = *(int *)(param_2 + 0x18);
    iVar7 = iVar1;
    if (iVar6 < iVar1) {
      iVar7 = iVar6;
      iVar6 = iVar1;
    }
    if (iVar5 <= iVar6) {
      if (iVar5 < iVar6) {
        return -1;
      }
      if (iVar4 <= iVar7) {
        if (iVar4 < iVar7) {
          return -1;
        }
        if (*(float *)(param_1 + 0x10) <= *(float *)(param_2 + 0x10)) {
          if (*(float *)(param_2 + 0x10) <= *(float *)(param_1 + 0x10)) {
            return 0;
          }
          return -1;
        }
      }
    }
  }
  return 1;
}
