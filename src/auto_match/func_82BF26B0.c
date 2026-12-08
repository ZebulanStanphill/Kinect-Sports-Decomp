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

extern unsigned int DAT_00000006;
extern void fn_82BE6638();
extern int fn_82BF2110();
extern int fn_82BF2298();
extern int fn_82BF23F8();
extern int fn_82BF2608();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_82BF26B0(void *param_1,ulonglong param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  iVar1 = 0;
  if (((((param_2 & 0xffffffff) == 0) || (iVar3 = (int)param_3, iVar3 < 0)) ||
      ((iVar2 = *(int *)((int)param_1 + 0x28) + iVar3, *(int *)((int)param_1 + 0x2c) < iVar2 &&
       (iVar2 = fn_82BF2608(param_1,iVar2), iVar2 != 0)))) || (*(int *)((int)param_1 + 0x24) == 0))
  {
LAB_82bf283c:
    iVar1 = 1;
  }
  else {
    memcpy(*(int *)((int)param_1 + 0x24),param_2,param_3);
    lVar4 = 0;
    param_3 = (ulonglong)*(uint *)((int)param_1 + 0x28) + param_3;
    lVar5 = 0;
    *(int *)((int)param_1 + 0x28) = (int)param_3;
    *(int *)((int)param_1 + 0x24) = *(int *)((int)param_1 + 0x24) + iVar3;
    if (0 < param_3) {
      do {
        iVar3 = (int)lVar5;
        if (lVar4 == 0) {
          if (*(char *)(*(int *)((int)param_1 + 0x20) + iVar3) != '\r') goto LAB_82bf27b0;
          lVar4 = 1;
        }
        else {
          if (lVar4 == 1) {
            if (*(char *)(*(int *)((int)param_1 + 0x20) + iVar3) == '\n') {
              lVar4 = 2;
              goto LAB_82bf27b4;
            }
          }
          else if (lVar4 == 2) {
            if (*(char *)(*(int *)((int)param_1 + 0x20) + iVar3) == '\r') {
              lVar4 = 3;
              goto LAB_82bf27b4;
            }
          }
          else if ((lVar4 == 3) && (*(char *)(*(int *)((int)param_1 + 0x20) + iVar3) == '\n')) {
            lVar5 = lVar5 + 1;
            *(int *)((int)param_1 + 0x28) = (int)lVar5;
            *(undefined4 *)((int)param_1 + 0x30) = 1;
            if (0 < lVar5) {
              *(undefined1 *)(*(int *)((int)param_1 + 0x20) + (int)lVar5 + -1) = 0;
            }
            iVar1 = fn_82BF2110(param_1);
            if (iVar1 != 0) {
              if (*(int *)((int)param_1 + 0x34) != 0) {
                iVar1 = fn_82BF2298(param_1,(ulonglong)*(uint *)((int)param_1 + 0x20) + lVar5,
                                    param_3 - lVar5);
                return iVar1;
              }
              iVar1 = fn_82BF23F8(param_1);
              return iVar1;
            }
            fn_82BE6638(*(void **)((int)param_1 + 4),&DAT_00000006);
            *(undefined4 *)((int)param_1 + 0x30) = 0;
            *(undefined4 *)((int)param_1 + 8) = 0;
            memset(*(undefined4 *)((int)param_1 + 0x20),0,*(undefined4 *)((int)param_1 + 0x2c));
            *(undefined4 *)((int)param_1 + 0x28) = 0;
            *(undefined4 *)((int)param_1 + 0x34) = 0;
            *(undefined4 *)((int)param_1 + 0x38) = 0;
            *(undefined4 *)((int)param_1 + 0x3c) = 0;
            *(undefined4 *)((int)param_1 + 0x40) = 0;
            *(undefined4 *)((int)param_1 + 4) = 0;
            *(undefined4 *)((int)param_1 + 0x24) = *(undefined4 *)((int)param_1 + 0x20);
            goto LAB_82bf283c;
          }
LAB_82bf27b0:
          lVar4 = 0;
        }
LAB_82bf27b4:
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < *(int *)((int)param_1 + 0x28));
    }
  }
  return iVar1;
}
