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

extern int fn_8275D3A8();

void fn_8275E198(int *param_1,float *param_2,char param_3)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0x20) == -0x7c) {
    param_2[2] = (float)(longlong)(*(int *)(iVar1 + 100) + *(int *)(iVar1 + 0x2c));
    param_2[3] = (float)(longlong)(*(int *)(*param_1 + 0x68) + *(int *)(*param_1 + 0x30));
    iVar1 = *param_1;
    if (param_3 == '\0') {
      if ((*(byte *)(iVar1 + 0x70) & 0x80) != 0) {
        param_2[2] = *(float *)(iVar1 + 0x6c) * param_2[2];
        param_2[3] = *(float *)(*param_1 + 0x6c) * param_2[3];
      }
      uVar2 = 0;
    }
    else {
      *param_2 = (float)(longlong)*(int *)(iVar1 + 100) * 0.5 +
                 (float)(longlong)*(int *)(iVar1 + 0x2c);
      param_2[1] = (float)(longlong)*(int *)(*param_1 + 0x68) * 0.5 +
                   (float)(longlong)*(int *)(*param_1 + 0x30);
      if ((*(byte *)(*param_1 + 0x70) & 0x80) != 0) {
        *param_2 = *(float *)(*param_1 + 0x6c) * *param_2;
        param_2[1] = *(float *)(*param_1 + 0x6c) * param_2[1];
        param_2[2] = *(float *)(*param_1 + 0x6c) * param_2[2];
        param_2[3] = *(float *)(*param_1 + 0x6c) * param_2[3];
      }
      uVar2 = 1;
    }
    *(undefined1 *)(param_2 + 4) = uVar2;
    iVar1 = *param_1;
    *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 100) + *(int *)(iVar1 + 0x2c);
    iVar1 = *param_1;
    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x68) + *(int *)(iVar1 + 0x30);
  }
  else if (*(char *)(iVar1 + 0x20) == -0x7b) {
    *param_2 = (float)(longlong)(*(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x2c));
    param_2[1] = (float)(longlong)(*(int *)(*param_1 + 0x60) + *(int *)(*param_1 + 0x30));
    iVar1 = *param_1;
    *(int *)(iVar1 + 0x2c) =
         *(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x54) + *(int *)(iVar1 + 0x2c);
    iVar1 = *param_1;
    *(int *)(iVar1 + 0x30) =
         *(int *)(iVar1 + 0x60) + *(int *)(iVar1 + 0x58) + *(int *)(iVar1 + 0x30);
    param_2[2] = (float)(longlong)*(int *)(*param_1 + 0x2c);
    param_2[3] = (float)(longlong)*(int *)(*param_1 + 0x30);
    if ((*(byte *)(*param_1 + 0x70) & 0x80) != 0) {
      *param_2 = *(float *)(*param_1 + 0x6c) * *param_2;
      param_2[1] = *(float *)(*param_1 + 0x6c) * param_2[1];
      param_2[2] = *(float *)(*param_1 + 0x6c) * param_2[2];
      param_2[3] = *(float *)(*param_1 + 0x6c) * param_2[3];
    }
    *(undefined1 *)(param_2 + 4) = 1;
  }
  param_1[1] = param_1[1] + 1;
  fn_8275D3A8(*param_1);
  return;
}
