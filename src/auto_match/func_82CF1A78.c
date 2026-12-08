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

extern void fn_82CE5410();
extern unsigned char fn_82CF0AA8();
extern int fn_82CF16D0();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_82CF1A78(double param_1,void *param_2,int param_3,ulonglong param_4,ulonglong param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uchar uVar6;
  ulonglong uVar4;
  int iVar5;
  int iVar7;
  int iVar8;
  double dVar9;
  int aiStack_80 [6];
  
  if (6 < (int)param_4) {
    param_4 = 6;
  }
  iVar7 = 0;
  aiStack_80[0] = 0;
  if (0 < *(int *)(param_3 + 0x34)) {
    iVar2 = (int)((param_4 & 0xffffffff) << 2);
    dVar9 = (double)(float)(1.0 - param_1);
    iVar8 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_3 + 0x30) + iVar8);
      uVar6 = fn_82CF0AA8(param_2,*(void **)(iVar1 + 0x4c),aiStack_80);
      iVar3 = aiStack_80[0];
      iVar5 = (int)(char)uVar6;
      if (uVar6 == '\0') {
        fn_82CE5410();
        uVar4 = (**(code **)(**(int **)(iVar5 + 0x10) + 4))(*(int **)(iVar5 + 0x10),0x58);
        if ((uVar4 & 0xffffffff) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = fn_82CF16D0(uVar4,param_2,*(undefined4 *)(iVar1 + 0x4c),
                              *(undefined4 *)(iVar1 + 0x54));
        }
      }
      else {
        iVar5 = *(int *)(*(int *)((int)param_2 + 0x30) + aiStack_80[0] * 4);
      }
      *(float *)(iVar2 + iVar5) =
           (float)((double)*(float *)((int)((param_5 & 0xffffffff) << 2) + iVar1) * dVar9 +
                  (double)*(float *)(iVar2 + iVar5));
      *(undefined2 *)((int)((param_4 + 0x10 & 0xffffffff) << 1) + iVar5) =
           *(undefined2 *)((int)((param_5 + 0x10 & 0xffffffff) << 1) + iVar1);
      fn_82CF1A78(param_1,iVar5,iVar1,param_4,param_5);
      if (iVar3 < *(int *)(param_3 + 0x34) + -1) {
        aiStack_80[0] = iVar3 + 1;
      }
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + 4;
    } while (iVar7 < *(int *)(param_3 + 0x34));
  }
  return;
}
