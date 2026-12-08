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

extern int fn_82C27A68();
extern int fn_82C28FC8();
extern int fn_82C29268();
extern int fn_82C297F8();
extern int fn_82C29B90();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Type propagation algorithm not settling */

int fn_82C29D30(undefined8 param_1,longlong *param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  longlong lVar4;
  int iStack_40;
  int iStack_3c;
  int aiStack_38 [6];
  
  iStack_40 = 0;
  aiStack_38[0] = 0;
  aiStack_38[2] = 0;
  iStack_3c = 0;
  aiStack_38[1] = 0;
  iVar2 = fn_82C27A68(param_1,param_2,&iStack_40);
  if (-1 < iVar2) {
    if (iStack_40 == 0) {
      iVar2 = -0x7faffff7;
    }
    else {
      if (*(int *)((int)param_2 + 0x1c) != 0) {
        do {
          iVar2 = fn_82C29B90(param_1,param_2,aiStack_38 + 2,aiStack_38 + 1);
          if (iVar2 < 0) {
            return iVar2;
          }
        } while (iVar2 != 0x500001);
      }
      pvVar3 = (void *)param_1;
      iVar2 = fn_82C297F8(pvVar3,param_2[2],aiStack_38,&iStack_3c);
      if (-1 < iVar2) {
        if (iStack_3c == 0) {
          iVar2 = -0x7faffff8;
        }
        else {
          *(int *)(aiStack_38[0] + 4) = *(int *)(aiStack_38[0] + 4) + -1;
          uVar1 = *(uint *)(param_2 + 3);
          lVar4 = *param_2;
          iVar2 = fn_82C28FC8(pvVar3,param_2);
          if (-1 < iVar2) {
            iVar2 = fn_82C29268(pvVar3,(ulonglong)uVar1 + lVar4);
          }
        }
      }
    }
  }
  return iVar2;
}
