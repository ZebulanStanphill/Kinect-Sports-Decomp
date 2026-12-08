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

extern void fn_82C2B590();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82A6C148(int param_1)

{
  ushort uVar1;
  void *pvVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *(ushort *)(param_1 + 0x22);
  if (*(int *)(param_1 + 0x224) != 0) {
    lVar3 = 1;
    if (uVar1 != 0) {
      iVar5 = 4;
      do {
        if ((6 < (int)lVar3) && (0 < (int)lVar3)) {
          iVar6 = 0;
          lVar4 = lVar3;
          do {
            pvVar2 = *(void **)(*(int *)(iVar5 + *(int *)(param_1 + 0x224)) + iVar6);
            if (pvVar2 != (void *)0x0) {
              fn_82C2B590(pvVar2);
              *(undefined4 *)(*(int *)(iVar5 + *(int *)(param_1 + 0x224)) + iVar6) = 0;
            }
            lVar4 = lVar4 + -1;
            iVar6 = iVar6 + 4;
          } while (lVar4 != 0);
        }
        pvVar2 = *(void **)(iVar5 + *(int *)(param_1 + 0x224));
        if (pvVar2 != (void *)0x0) {
          fn_82C2B590(pvVar2);
          *(undefined4 *)(iVar5 + *(int *)(param_1 + 0x224)) = 0;
        }
        lVar3 = lVar3 + 1;
        iVar5 = iVar5 + 4;
      } while ((int)lVar3 <= (int)(uint)uVar1);
    }
    if (*(void **)(param_1 + 0x224) != (void *)0x0) {
      fn_82C2B590(*(void **)(param_1 + 0x224));
      *(undefined4 *)(param_1 + 0x224) = 0;
    }
  }
  return;
}
