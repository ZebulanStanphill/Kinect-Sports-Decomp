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

extern int __u64tod();
extern int fn_8269D300();
extern int fn_8272C1E0();
extern void fn_8272C480();
extern void fn_8272F9D8();
extern int fn_827A4360();

void fn_8272FC48(int *param_1,char param_2)

{
  int iVar1;
  ulonglong uVar2;
  void *pvVar3;
  uint uVar4;
  ushort uVar5;
  double dVar6;
  
  uVar2 = (**(code **)(*param_1 + 0xa8))();
  if (((uVar2 & 3) != 0) && (iVar1 = param_1[0x28], iVar1 != 0)) {
    *(byte *)(iVar1 + 0x13f) = *(byte *)(iVar1 + 0x13f) | 2;
    fn_8272C480((int)(param_1 + 0x36));
    (**(code **)(*param_1 + 0x1ac))
              (param_1,((ulonglong)(uint)param_1[0x33] & 0xfffffffc) + 8,
               *(ushort *)(param_1 + 0x32) >> 0xc & 1,1);
  }
  param_1[0x23] = param_1[0x23] & 0xfffcffff;
  if ((*(ushort *)(param_1 + 0x32) >> 0xe & 1) != 0) {
    *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xbfff;
    pvVar3 = (void *)(**(code **)(*param_1 + 0x40))(param_1);
    fn_8272F9D8(param_1,pvVar3);
  }
  if (param_2 == '\0') {
    uVar5 = *(ushort *)(param_1 + 0x32) & 0xffbf;
  }
  else {
    fn_8272C1E0(param_1);
    uVar5 = *(ushort *)(param_1 + 0x32) | 0x40;
  }
  *(ushort *)(param_1 + 0x32) = uVar5;
  if (*(int *)(param_1[0x28] + 0x114) != 0) {
    pvVar3 = (void *)(**(code **)(*param_1 + 0x40))(param_1);
    iVar1 = *(int *)(param_1[0x28] + 0x114);
    uVar4 = fn_8269D300(pvVar3,param_1);
    if (((uVar4 & 0xff) != 0) || ((*(ushort *)(iVar1 + 0x68) >> 5 & 1) != 0)) {
      dVar6 = (double)__u64tod(*(undefined8 *)((int)pvVar3 + 0x130));
      fn_827A4360(dVar6 * 0.001,iVar1);
      if ((*(ushort *)(iVar1 + 0x68) & 1) == 0) {
        *(uint *)((int)pvVar3 + 0xb00) = *(uint *)((int)pvVar3 + 0xb00) | 0x400;
      }
    }
  }
  return;
}
