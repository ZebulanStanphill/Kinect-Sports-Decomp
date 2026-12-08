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

extern int fn_82C026A8();
extern int fn_82C12850();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_82C12A58(int param_1,undefined4 *param_2)

{
  longlong *plVar1;
  int iVar2;
  int iVar4;
  ulonglong uVar3;
  int *piVar5;
  int aiStack_40 [2];
  
  plVar1 = *(longlong **)(param_1 + 0x14);
  iVar4 = 0;
  aiStack_40[0] = 0;
  piVar5 = (int *)0x0;
  if ((*(int *)((int)plVar1 + 0x44) != 0) || (iVar4 = fn_82C12850(plVar1), -1 < iVar4)) {
    piVar5 = *(int **)((int)plVar1 + 0x44);
    *(undefined4 *)((int)plVar1 + 0x44) = *(undefined4 *)(piVar5[5] + 4);
  }
  if (-1 < iVar4) {
    aiStack_40[0] = *piVar5;
    uVar3 = fn_82C026A8(*(undefined4 *)(plVar1 + 7),*plVar1,*(undefined4 *)((int)plVar1 + 0x34),
                        aiStack_40,*(undefined4 *)((int)plVar1 + 0x3c));
    if ((uVar3 & 0xffffffff) == 0x80500000) {
      iVar4 = -0x7fb00000;
    }
    else {
      if (((uVar3 & 0xffffffff) != 0) && (aiStack_40[0] != 0)) {
        if (aiStack_40[0] != *piVar5) {
          memcpy(*piVar5,aiStack_40[0],uVar3);
        }
        piVar5[1] = (int)uVar3;
        *(longlong *)(piVar5 + 2) = *plVar1;
        *param_2 = piVar5;
        *plVar1 = (uVar3 & 0xffffffff) + *plVar1;
        return iVar4;
      }
      iVar4 = -0x7fafffff;
    }
  }
  if (piVar5 != (int *)0x0) {
    iVar2 = *(int *)(param_1 + 0x14);
    *(undefined4 *)(piVar5[5] + 4) = *(undefined4 *)(iVar2 + 0x44);
    *(int **)(iVar2 + 0x44) = piVar5;
  }
  return iVar4;
}
