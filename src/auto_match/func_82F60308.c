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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_82F60C60();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

longlong fn_82F60308(longlong param_1)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  
  RtlEnterCriticalSection(param_1 + 0xd4);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 4) == '\0') {
    lVar3 = -0x7ddbfbfc;
  }
  else {
    lVar3 = param_1 + 0x24;
    fn_82F60C60((int)lVar3);
    if (-1 < lVar3) {
      uVar4 = 0;
      if (*(int *)(iVar2 + 0xc) != 0) {
        iVar5 = 0;
        do {
          piVar1 = *(int **)(*(int *)(iVar2 + 0x1c) + iVar5);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(*(undefined4 *)(*(int *)(iVar2 + 0x1c) + iVar5));
          }
          uVar4 = uVar4 + 1;
          iVar5 = iVar5 + 4;
        } while (uVar4 < *(uint *)(iVar2 + 0xc));
      }
      memset(*(undefined4 *)(iVar2 + 0x1c),0,*(int *)(iVar2 + 8) << 2);
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
  }
  RtlLeaveCriticalSection(param_1 + 0xd4);
  return lVar3;
}
