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

extern void fn_8267C498();
extern int fn_8269CEE0();
extern int fn_82700E40();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82700F80(int param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *apvStack_30 [4];
  
  if (*(char *)(param_2 + 7) == '\0') {
    *(undefined2 *)(param_2 + 6) = *(undefined2 *)(param_1 + 0xae0);
    iVar4 = *(int *)(param_1 + 0xaf0);
    iVar1 = *(int *)(param_1 + 0xaec);
    iVar2 = *(int *)(param_1 + 0xae8);
    param_2[2] = *(int *)(param_1 + 0xae4);
    param_2[3] = iVar2;
    param_2[4] = iVar1;
    param_2[5] = iVar4;
    *(char *)((int)param_2 + 0x1b) = (char)param_3;
    *(undefined1 *)((int)param_2 + 0x1a) = 0;
    fn_82700E40(param_1,param_3);
    param_2[1] = -1;
    fn_8269CEE0(apvStack_30,param_1 + 0xad8);
    if (apvStack_30[0] != (void *)0x0) {
      *(int *)((int)apvStack_30[0] + 4) = *(int *)((int)apvStack_30[0] + 4) + 1;
    }
    if ((void *)*param_2 != (void *)0x0) {
      fn_8267C498((void *)*param_2);
    }
    *param_2 = (int)apvStack_30[0];
    if (apvStack_30[0] != (void *)0x0) {
      fn_8267C498(apvStack_30[0]);
      if (*param_2 != 0) {
        uVar3 = 0;
        if (*(uint *)(param_1 + 0xad0) != 0) {
          iVar4 = 0;
          do {
            if (*(int *)(iVar4 + *(int *)(param_1 + 0xacc)) == *param_2) {
              param_2[1] = uVar3;
              break;
            }
            uVar3 = uVar3 + 1;
            iVar4 = iVar4 + 4;
          } while (uVar3 < *(uint *)(param_1 + 0xad0));
        }
      }
    }
    *(undefined1 *)(param_2 + 7) = 1;
  }
  return;
}
