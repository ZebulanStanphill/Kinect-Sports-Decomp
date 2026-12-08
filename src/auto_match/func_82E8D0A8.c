typedef unsigned int uint;
typedef int (*code)();
extern void fn_82E83AC0(int, int);
extern void fn_82E85268(int, int *, int *, int, int);
extern void fn_82E85448(int, int, int);
extern void fn_82E859B0(int);
extern void fn_82E86EF8(int, int);
extern void fn_82E89640(int, int);
extern int fn_82EF6A40(int, int);
extern void fn_82F00430(int);
extern void fn_82F0F9A0(int, int);
extern void fn_82F1DDA0(int, int);
extern uint fn_82F65350(void);
#define F(o) (*(int *)(param_1 + (o)))
void fn_82E8D0A8(int param_1, int param_2)
{
  int iVar1, iVar6, u;
  int a, b;
  int uVar2;
  short sVar4;
  int ia[2];
  uint i;
  uint ci;
  fn_82F00430(param_1);
  fn_82E83AC0(param_1, F(0x2a4));
  fn_82F1DDA0(param_1, F(0x588));
  uVar2 = fn_82EF6A40(param_1, F(0x588));
  F(0x51a4) = uVar2;
  if (F(0x7b38) != 0 || F(0x6d54) == 0) {
    fn_82E859B0(param_1);
  }
  if (F(0xa58) == 0) {
    F(0xa1c) = F(0xa20);
  }
  if (F(0xa3c) != -1) {
    F(0xa1c) = F(0xa3c);
  }
  if (F(0xa04) != 0) {
    if (F(0x1a80) != 0) {
      F(0xa1c) = fn_82F65350() & 3;
    }
    iVar1 = F(0xa40);
    if (F(0xa1c) > iVar1) {
      F(0xa1c) = iVar1;
    }
    u = F(0xa1c);
    if (F(0x7b38) != 0) {
      if (F(0x6de4) == 0) iVar6 = F(0xa48);
      else iVar6 = F(0xa4c);
    } else {
      iVar6 = F(0xa44);
    }
    if (u < iVar6) {
      F(0xa1c) = iVar6;
    }
    if (F(0xa1c) > iVar1) {
      F(0xa1c) = iVar1;
    }
    fn_82E86EF8(param_1, F(0xa1c));
  }
  ia[0] = 0;
  ia[1] = 0;
  fn_82E85268(param_1, &ia[0], &ia[1], F(0x1acc), F(0x84c));
  fn_82E85448(param_1, ia[0], ia[1] == 7);
  F(0x6d6c) = 1;
  if (F(0x6d54) == 0) {
    if (F(0x618) != 0) iVar1 = F(0x634);
    else iVar1 = F(0x638);
    F(0x200c) = iVar1;
  }
  F(0x4c00) = (*(code *)(param_1 + 0x1b90))(param_1);
  if (F(0x69c) >= 0 && F(0x6a0) >= 0) {
    if (F(0x6d64) != 0) sVar4 = 0;
    else sVar4 = (((F(0x6de4) != 0) ? -1 : 0) & 0xfffe) + 1;
    ci = 0;
    if (((uint)F(0x2d0) << 1) != 0) {
      do {
        short *arr;
        iVar1 = ((F(0x69c) * F(0x2d0)) * 4 + ci) * 2;
        if (*(unsigned short *)(iVar1 + F(0x9f4)) != 0x4000) *(short *)(iVar1 + F(0x9f4)) = sVar4;
        iVar1 = (((F(0x69c) * 2 + 1) * F(0x2d0)) * 2 + ci) * 2;
        if (*(unsigned short *)(iVar1 + F(0x9f4)) != 0x4000) *(short *)(iVar1 + F(0x9f4)) = sVar4;
        iVar1 = ((F(0x6a0) * F(0x2d0)) * 4 + ci) * 2;
        if (*(unsigned short *)(iVar1 + F(0x9f4)) != 0x4000) *(short *)(iVar1 + F(0x9f4)) = sVar4;
        iVar1 = (((F(0x6a0) * 2 + 1) * F(0x2d0)) * 2 + ci) * 2;
        if (*(unsigned short *)(iVar1 + F(0x9f4)) != 0x4000) *(short *)(iVar1 + F(0x9f4)) = sVar4;
        ci++;
      } while (ci < ((uint)F(0x2d0) << 1));
    }
  }
  if (F(0x1be4) == 0 || param_2 == 0) {
    fn_82F0F9A0(param_1, 1);
    fn_82E89640(param_1, F(0x2a4));
  }
  fn_82F00430(param_1);
}
