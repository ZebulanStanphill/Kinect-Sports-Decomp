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

extern void fn_82925600();
extern void fn_82B8FD40();

void fn_8292DE88(void *param_1,int param_2,int param_3,float *param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  
  uVar4 = *(int *)((int)param_1 + 0x60) * param_2 + *(int *)((int)param_1 + 100) * param_3 +
          *(int *)((int)param_1 + 0x20);
  uVar2 = *(int *)((int)param_1 + 0x74) + uVar4;
  if (uVar4 < uVar2) {
    puVar5 = (ushort *)(uVar4 - 6);
    iVar3 = ((uVar2 - uVar4) - 1) / 6 + 1;
    do {
      *param_4 = (float)puVar5[5] * 1.5259022e-05;
      param_4[1] = (float)puVar5[4] * 1.5259022e-05;
      puVar5 = puVar5 + 3;
      uVar1 = *puVar5;
      param_4[3] = 1.0;
      param_4[2] = (float)uVar1 * 1.5259022e-05;
      param_4 = param_4 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (*(int *)((int)param_1 + 0x18) != 0) {
    fn_82B8FD40(param_1,param_4 + *(int *)((int)param_1 + 0x68) * -4);
  }
  if (*(int *)((int)param_1 + 0x10) != 0) {
    fn_82925600(param_1,param_4 + *(int *)((int)param_1 + 0x68) * -4);
  }
  return;
}
