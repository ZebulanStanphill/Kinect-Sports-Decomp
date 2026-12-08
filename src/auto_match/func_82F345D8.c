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

extern int fn_82E2D118();
extern unsigned int lbl_821537C8;
extern unsigned int lbl_821537D8;

/* WARNING: Inlined function: __savegprlr_29 */

int fn_82F345D8(int param_1,dword *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  dword *pdVar5;
  byte *pbVar6;
  int *apiStack_30 [4];
  
  apiStack_30[0] = (int *)0x0;
  if (param_2 == (dword *)0x0) {
    return -0x7fffbffd;
  }
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 8) == 0) {
      iVar3 = -0x3ff2c94a;
      goto LAB_82f34740;
    }
    iVar3 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xc) + 0x84))
                      ((int *)**(undefined4 **)(param_1 + 0xc),param_2);
    pbVar6 = &lbl_821537C8;
    pdVar5 = param_2;
    do {
      bVar1 = *pbVar6;
      bVar2 = *(byte *)pdVar5;
      if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
      pbVar6 = pbVar6 + 1;
      pdVar5 = (dword *)((int)pdVar5 + 1);
    } while (pbVar6 != &lbl_821537D8);
    if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) goto LAB_82f34740;
    pvVar4 = (void *)**(undefined4 **)(param_1 + 0xc);
  }
  else {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    iVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x84))(*(int **)(param_1 + 4),param_2);
    pbVar6 = &lbl_821537C8;
    pdVar5 = param_2;
    do {
      bVar1 = *pbVar6;
      bVar2 = *(byte *)pdVar5;
      if ((ulonglong)bVar1 - (ulonglong)bVar2 != 0) break;
      pbVar6 = pbVar6 + 1;
      pdVar5 = (dword *)((int)pdVar5 + 1);
    } while (pbVar6 != &lbl_821537D8);
    if ((int)((ulonglong)bVar1 - (ulonglong)bVar2) != 0) goto LAB_82f34740;
    pvVar4 = *(void **)(param_1 + 4);
  }
  iVar3 = fn_82E2D118(pvVar4,apiStack_30);
  if (-1 < iVar3) {
    iVar3 = (**(code **)(*apiStack_30[0] + 0x84))(apiStack_30[0],param_2);
  }
LAB_82f34740:
  if (apiStack_30[0] != (int *)0x0) {
    (**(code **)(*apiStack_30[0] + 8))(apiStack_30[0]);
  }
  return iVar3;
}
