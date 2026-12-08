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

extern int fn_82BE6268();
extern void fn_82BE6BD8();
extern int fn_82F67FE8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

undefined8 fn_82BF2298(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  if (0 < param_3) {
    piVar3 = (int *)(param_1 + 0x38);
    do {
      iVar2 = *piVar3;
      if ((iVar2 == 0) || (*(int *)(param_1 + 0x3c) == iVar2)) {
        iVar2 = fn_82F67FE8((char *)(iVar4 + param_2),0xffffffff820eb6bc,piVar3);
        if (iVar2 == -1) {
          return 0;
        }
        cVar1 = *(char *)(iVar4 + param_2);
        while ((cVar1 != '\n' && (iVar4 < param_3))) {
          iVar4 = iVar4 + 1;
          cVar1 = *(char *)(iVar4 + param_2);
        }
        iVar4 = iVar4 + 1;
        if (param_3 < iVar4) {
          return 0;
        }
        *(undefined4 *)(param_1 + 0x3c) = 0;
        *(int *)(param_1 + 0x40) = *piVar3 + *(int *)(param_1 + 0x40);
        if (*piVar3 == 0) {
          fn_82BE6BD8(*(void **)(param_1 + 4));
          *(undefined4 *)(param_1 + 0x30) = 0;
          *(undefined4 *)(param_1 + 8) = 0;
          memset(*(undefined4 *)(param_1 + 0x20),0,*(undefined4 *)(param_1 + 0x2c));
          *(undefined4 *)(param_1 + 0x28) = 0;
          *(undefined4 *)(param_1 + 0x34) = 0;
          *piVar3 = 0;
          *(undefined4 *)(param_1 + 0x3c) = 0;
          *(undefined4 *)(param_1 + 0x40) = 0;
          *(undefined4 *)(param_1 + 4) = 0;
          *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
          return 1;
        }
      }
      else {
        iVar2 = iVar2 - *(int *)(param_1 + 0x3c);
        if (param_3 - iVar4 < iVar2) {
          iVar2 = param_3 - iVar4;
        }
        fn_82BE6268(*(void **)(param_1 + 4),(void *)(iVar4 + param_2),iVar2);
        iVar4 = iVar2 + iVar4;
        iVar2 = *(int *)(param_1 + 0x3c) + iVar2;
        *(int *)(param_1 + 0x3c) = iVar2;
        if ((iVar2 == *piVar3) && (iVar4 = iVar4 + 2, param_3 < iVar4)) {
          return 0;
        }
      }
    } while (iVar4 < param_3);
  }
  return 0;
}
