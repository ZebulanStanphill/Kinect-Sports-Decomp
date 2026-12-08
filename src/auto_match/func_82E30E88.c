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

extern unsigned char fn_82E2F4C8();
extern unsigned char fn_82E2F530();
extern int fn_82E5D7B8();
extern long fn_82E5DCA8();
extern int fn_82E5DFB8();

/* WARNING: Inlined function: __savegprlr_24 */

int fn_82E30E88(int param_1,int *param_2)

{
  uchar uVar2;
  int iVar1;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  int *piStack_60;
  uint uStack_5c;
  ulonglong auStack_58 [2];
  
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  auStack_58[0] = 0;
  iVar1 = 0;
  piStack_60 = (int *)0x0;
  uVar6 = 0;
  if (*(int *)(param_1 + 0x168) != 0) {
    do {
      piVar3 = piStack_60;
      uVar2 = fn_82E2F4C8((void *)(param_1 + 0x100),uVar6,&uStack_5c);
      uVar4 = -(uint)(uVar2 != '\0') & uStack_5c;
      if (uVar4 == 0) goto LAB_82e310d8;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        piStack_60 = (int *)0x0;
      }
      iVar1 = fn_82E5D7B8(uVar4,*(undefined4 *)(param_1 + 0x90),&piStack_60);
      piVar3 = piStack_60;
      if ((iVar1 < 0) ||
         (iVar1 = (**(code **)(*piStack_60 + 0x14))(piStack_60,0,auStack_58), piVar3 = piStack_60,
         iVar1 < 0)) goto LAB_82e310fc;
      if (0xffffffff < auStack_58[0]) goto LAB_82e310cc;
      uVar6 = uVar6 + 1;
      *param_2 = (int)auStack_58[0] + *param_2;
    } while (uVar6 < *(uint *)(param_1 + 0x168));
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0x1d4) != 0) {
    do {
      piVar3 = piStack_60;
      uVar2 = fn_82E2F530((void *)(param_1 + 0x16c),uVar6,&uStack_5c);
      pvVar5 = (void *)(-(uint)(uVar2 != '\0') & uStack_5c);
      if (pvVar5 == (void *)0x0) goto LAB_82e310d8;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        piStack_60 = (int *)0x0;
      }
      iVar1 = fn_82E5DCA8(pvVar5,*(void **)(param_1 + 0x90),&piStack_60);
      piVar3 = piStack_60;
      if ((iVar1 < 0) ||
         (iVar1 = (**(code **)(*piStack_60 + 0x14))(piStack_60,0,auStack_58), piVar3 = piStack_60,
         iVar1 < 0)) goto LAB_82e310fc;
      if (0xffffffff < auStack_58[0]) goto LAB_82e310cc;
      uVar6 = uVar6 + 1;
      *param_2 = (int)auStack_58[0] + *param_2;
    } while (uVar6 < *(uint *)(param_1 + 0x1d4));
  }
  piVar3 = piStack_60;
  if (*(int *)(param_1 + 0x1d8) != 0) {
    if (piStack_60 != (int *)0x0) {
      (**(code **)(*piStack_60 + 8))(piStack_60);
      piStack_60 = (int *)0x0;
    }
    iVar1 = fn_82E5DFB8(*(void **)(param_1 + 0x1d8),*(void **)(param_1 + 0x90),&piStack_60);
    piVar3 = piStack_60;
    if ((-1 < iVar1) &&
       (iVar1 = (**(code **)(*piStack_60 + 0x14))(piStack_60,0,auStack_58), piVar3 = piStack_60,
       -1 < iVar1)) {
      if (auStack_58[0] < 0x100000000) {
        *param_2 = (int)auStack_58[0] + *param_2;
      }
      else {
LAB_82e310cc:
        iVar1 = -0x7fff0001;
        piVar3 = piStack_60;
      }
    }
  }
LAB_82e310fc:
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  return iVar1;
LAB_82e310d8:
  iVar1 = -0x3ff2c945;
  goto LAB_82e310fc;
}
