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

extern unsigned int fn_828176F0();
extern unsigned int fn_82817868();
extern unsigned int fn_82817870();
extern int fn_8284FD98();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_825B0BD0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *apvStack_30 [2];
  ulonglong uStack_28;
  
  fn_828176F0(*(void **)(param_1 + 0x124),".data",apvStack_30);
  if ((apvStack_30[0] != (void *)0x0) && (uVar3 = fn_82817868(apvStack_30[0]), uVar3 != 0)) {
    iVar4 = fn_8284FD98(param_1);
    *(uint *)(param_2 + 0x20) = iVar4 + (uVar3 + 0xf & 0xfffffff0) + *(int *)(param_2 + 0x20);
    fn_828176F0(*(void **)(param_1 + 0x124),".gpu",apvStack_30);
    if (apvStack_30[0] != (void *)0x0) {
      uVar3 = fn_82817868(apvStack_30[0]);
      uVar5 = fn_82817870((int)apvStack_30[0]);
      if (uVar3 != 0) {
        uVar1 = uVar5 - 1;
        uStack_28 = (ulonglong)(*(uint *)(param_2 + 0x34) - uVar5);
        uVar2 = *(uint *)(param_2 + 0x34);
        if ((double)uStack_28 < 0.0) {
          uVar2 = uVar5;
        }
        *(uint *)(param_2 + 0x1c) =
             (uVar1 - (uVar1 + uVar3 & uVar1)) + uVar3 + *(int *)(param_2 + 0x1c);
        *(int *)(param_2 + 0x34) = (int)(longlong)(double)uVar2;
      }
    }
    fn_828176F0(*(void **)(param_1 + 0x124),".gpucached",apvStack_30);
    if (apvStack_30[0] != (void *)0x0) {
      uVar3 = fn_82817868(apvStack_30[0]);
      uVar5 = fn_82817870((int)apvStack_30[0]);
      if (uVar3 != 0) {
        uVar1 = uVar5 - 1;
        *(uint *)(param_2 + 0x18) =
             (*(int *)(param_2 + 0x18) - (uVar1 + uVar3 & uVar1)) + uVar1 + uVar3;
        uVar3 = *(uint *)(param_2 + 0x30);
        if ((double)(*(uint *)(param_2 + 0x30) - uVar5) < 0.0) {
          uVar3 = uVar5;
        }
        *(int *)(param_2 + 0x30) = (int)(longlong)(double)uVar3;
      }
    }
  }
  return;
}
