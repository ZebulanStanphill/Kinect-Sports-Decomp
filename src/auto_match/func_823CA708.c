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

extern int fn_82359558();
extern float lbl_832976CC;

void fn_823CA708(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  
  iVar2 = *(int *)(param_1 + 0x290);
  if (param_2 == iVar2) {
    return;
  }
  if ((iVar2 == 5) || (iVar2 == 0x11)) {
    *(undefined4 *)(param_1 + 0x368) = 1;
  }
  *(int *)(param_1 + 0x290) = param_2;
  *(undefined4 *)(param_1 + 0x364) = 0;
  dVar3 = 0.0;
  switch(param_2) {
  case 0:
  case 5:
  case 0x10:
  case 0x11:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x1a:
    goto switchD_823ca780_caseD_0;
  case 2:
    iVar2 = *(int *)(param_1 + 0x260);
    if (iVar2 < 1) {
      iVar2 = 1;
    }
    *(int *)(param_1 + 0x260) = iVar2;
    uVar1 = fn_82359558(*(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x2b0) = uVar1;
    break;
  case 3:
  case 9:
    if ((*(int *)(param_1 + 0x2b4) != 0) && (iVar2 = *(int *)(param_1 + 0x360), iVar2 != 0)) {
      *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(*(int *)(param_1 + 0x2b4) + 0xc);
      *(undefined1 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x20) = 0x3e99999a;
    }
    goto switchD_823ca780_caseD_0;
  case 4:
    *(undefined4 *)(param_1 + 0x2a0) = *(undefined4 *)(param_1 + 0x2a4);
    break;
  case 0xd:
    *(undefined4 *)(param_1 + 0x264) = 0;
    break;
  case 0x14:
    *(undefined4 *)(param_1 + 0x2ac) = 0;
    break;
  case 0x19:
    iVar2 = *(int *)(param_1 + 0x260);
    if (iVar2 < 2) {
      iVar2 = 2;
    }
    goto LAB_823ca79c;
  case 0x1d:
    if (lbl_832976CC == 0.0) break;
    iVar2 = (int)lbl_832976CC;
    if ((int)lbl_832976CC <= *(int *)(param_1 + 0x260)) {
      iVar2 = *(int *)(param_1 + 0x260);
    }
LAB_823ca79c:
    *(int *)(param_1 + 0x260) = iVar2;
  }
  *(float *)(param_1 + 0x29c) = (float)dVar3;
  return;
switchD_823ca780_caseD_0:
  iVar2 = *(int *)(param_1 + 0x260);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  goto LAB_823ca79c;
}
