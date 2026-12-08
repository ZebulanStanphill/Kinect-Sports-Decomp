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
extern int fn_82698C48();
extern unsigned char fn_82699B40();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82699FC8(int *param_1,int param_2,int *param_3)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int aiStack_40 [4];
  
  uVar1 = param_1[1];
  aiStack_40[0] = param_2;
  uVar4 = fn_82698C48(param_1,0,uVar1,aiStack_40,-0x7d9673d8);
  if (uVar4 < uVar1) {
    iVar5 = uVar4 * 4;
    pvVar2 = *(void **)(iVar5 + *param_1);
    if (pvVar2 != (void *)0x0) {
      *(int *)((int)pvVar2 + 4) = *(int *)((int)pvVar2 + 4) + 1;
    }
    if (*(int *)((int)pvVar2 + 0x14) == param_2) {
      param_1[3] = 0;
      if (*param_3 != 0x40000) {
        iVar3 = *(int *)(*param_1 + iVar5);
        while (*(int *)(iVar3 + 0x10) != *param_3) {
          uVar4 = uVar4 + 1;
          if ((uVar1 <= uVar4) || (*(int *)(*(int *)(*param_1 + iVar5 + 4) + 0x14) != param_2))
          goto LAB_8269a09c;
          iVar5 = uVar4 * 4;
          iVar3 = *(int *)(iVar5 + *param_1);
        }
      }
      fn_82699B40(param_1,uVar4);
    }
LAB_8269a09c:
    fn_8267C498(pvVar2);
  }
  return;
}
