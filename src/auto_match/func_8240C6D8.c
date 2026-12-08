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

extern int fn_822BEA00();
extern void fn_824556F0();
extern int fn_82508078();
extern int fn_82535298();
extern void fn_82536288();
extern int fn_8254EDB0();
extern unsigned int lbl_821B80B4;
extern unsigned int lbl_821BA6C0;

void fn_8240C6D8(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  ulonglong uVar7;
  undefined4 auStack_20 [2];
  
  *(undefined4 *)(*(int *)(param_1[0xd] + 0xf4) + 0x510) = 0;
  if ((param_1[0x10] == 0) || (param_1[0x10] == 1)) {
    uVar7 = (((ulonglong)(uint)param_1[0x38] - 1 & 0xffffffff) >> 0x1f) - 1 &
            (ulonglong)(uint)param_1[0x38] - 1;
    if (1 < (int)uVar7) {
      uVar7 = 2;
    }
    fn_82508078(*(void **)param_1[9],
                (int)(&lbl_821BA6C0)[*(int *)(&lbl_821B80B4 + (int)((uVar7 & 0xffffffff) << 2))],0);
    if ((param_1[0x38] != param_1[0x39]) && (param_1[0x10] == 0)) {
      auStack_20[0] = *(undefined4 *)(param_1[0xc] + 4);
      auStack_20[0] =
           fn_82535298(auStack_20,**(undefined4 **)(param_1[0xc] + 0xc),0xffffffff83296bc0,
                       0xffffffff83296bd0);
      fn_82536288(auStack_20);
    }
    iVar3 = param_1[0xb];
    fn_824556F0(iVar3,(void *)(iVar3 + 8));
    fn_8254EDB0((double)*(float *)(iVar3 + 0x68),(double)*(float *)(iVar3 + 0x6c),
                *(undefined4 *)(iVar3 + 0x7c),*(undefined4 *)(iVar3 + 0x2c));
    iVar4 = *(int *)(iVar3 + 0x7c);
    uVar1 = *(undefined4 *)(iVar3 + 0x5c);
    uVar5 = *(undefined4 *)(iVar3 + 0x54);
    uVar2 = *(undefined4 *)(iVar3 + 0x58);
    if (*(int *)(iVar4 + 4) != 0) {
      *(undefined4 *)(iVar4 + 0x1dc) = *(undefined4 *)(iVar3 + 0x6c);
      *(undefined4 *)(iVar4 + 0x1d0) = uVar2;
      *(undefined4 *)(iVar4 + 0x1d8) = uVar1;
      *(undefined4 *)(iVar4 + 0x1cc) = uVar5;
      *(undefined4 *)(iVar4 + 0x1d4) = 1;
      *(undefined4 *)(iVar4 + 0x1e0) = 0x3f800000;
    }
  }
  piVar6 = (int *)(**(code **)(*param_1 + 8))(param_1);
  (**(code **)(*piVar6 + 4))();
  fn_822BEA00();
  piVar6 = (int *)(**(code **)(*param_1 + 8))(param_1);
  (**(code **)(*piVar6 + 8))();
  fn_822BEA00();
  return;
}
