typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_82E8E7A8();
extern int fn_82E8EF60();
extern int fn_82E93918();
extern double lbl_820FBB20;
extern double lbl_8215F6E0;


void fn_82E97450(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar4;
  uint uVar3;
  int iVar5;
  int lVar6;
  int lVar7;
  int a_, b_, lim_, v_;
  double dVar8;
  double dVar9;
  
  lVar6 = 0;
  lVar7 = param_2;
  if ((int)param_2 + *(int *)(param_1 + 0x1ec8) > (int)param_3) {
    dVar8 = lbl_8215F6E0;
    dVar9 = lbl_820FBB20;
    do {
      iVar4 = *(int *)(param_1 + 0x1ee8) + 0xe;
      if (0x1e < iVar4) {
        iVar4 = 0x1e;
      }
      if (*(int *)(param_1 + 0x2a0) >= iVar4) {
        return;
      }
      fn_82E8EF60(param_1,1);
      iVar4 = *(int *)(param_1 + 0x2a0) + param_4;
      *(int *)(param_1 + 0x2a0) = iVar4;
      if ((*(int *)(param_1 + 0x7808) == 0) &&
         ((((*(int *)(param_1 + 0x7800) != 0 || (*(int *)(param_1 + 0x7804) != 0)) &&
           (*(int *)(param_1 + 0x76c8) != 0)) && (*(int *)(param_1 + 0x1dac) == 5)))) {
        if ((0x18 < iVar4) && ((*(int *)(param_1 + 0x7820) < 8 || (*(int *)(param_1 + 0x7824) < 8)))
           ) {
          *(int *)(param_1 + 0x2a0) = iVar4 - param_4;
          fn_82E93918(param_1,lVar7,param_2,param_3,lVar6);
          lVar6 = lVar6 + 1;
        }
        if ((*(int *)(param_1 + 0x7820) < 7) && (iVar4 = *(int *)(param_1 + 0x2a0), iVar4 < 0x1b)) {
          if ((*(int *)(param_1 + 0x7820) >= 5) || (iVar4 >= 0x18)) {
            uVar1 = (int)((double)(int)*(int *)(param_1 + 0x1f10) * dVar9);
            if (*(int *)(param_1 + 0x1f44) < (int)uVar1) {
              *(uint *)(param_1 + 0x1f44) = uVar1;
              *(int *)(param_1 + 0x2a0) = iVar4 + -4;
              param_3 = (uint)uVar1;
            }
          }
        }
        else {
          uVar1 = (int)((double)(int)*(int *)(param_1 + 0x1f10) * dVar8);
          if (*(int *)(param_1 + 0x1f44) < (int)uVar1) {
            *(uint *)(param_1 + 0x1f44) = uVar1;
            *(int *)(param_1 + 0x2a0) = *(int *)(param_1 + 0x2a0) + -6;
            param_3 = (uint)uVar1;
          }
        }
      }
      a_ = *(int *)(param_1 + 0x2a0);
      b_ = *(int *)(param_1 + 0x1efc);
      if (a_ > b_) b_ = a_;
      *(int *)(param_1 + 0x2a0) = b_;
      v_ = *(int *)(param_1 + 0x1ee8) + 0xe;
      lim_ = 0x1e;
      if (v_ <= 0x1e) lim_ = v_;
      if (lim_ <= b_) { b_ = 0x1e; if (v_ <= 0x1e) b_ = v_; }
      *(int *)(param_1 + 0x2a0) = b_;
      uVar2 = b_;
      fn_82E8E7A8(param_1,*(undefined4 *)(param_1 + 0xaf0),uVar2,*(undefined4 *)(param_1 + 0x590),
                    1,param_5,param_6,param_7,*(undefined4 *)(param_1 + 0x618));
      lVar7 = (((0x27 - (uint)*(uint *)(*(int *)(param_1 + 0x1ebc) + 0x10) & 0xffffffff) >> 3)
               + (uint)*(uint *)(*(int *)(param_1 + 0x1ebc) + 4) & 0x1fffffff) << 3;
    } while ((int)lVar7 + *(int *)(param_1 + 0x1ec8) > (int)param_3);
  }
  return;
}

