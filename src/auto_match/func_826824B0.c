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

extern void fn_8267BE38();
extern void fn_82681F28();
extern unsigned char fn_82682070();
extern int fn_82682298();

void fn_826824B0(int *param_1)

{
  int *piVar1;
  int iVar2;
  uchar uVar3;
  char cVar4;
  uint uVar5;
  ulonglong uVar6;
  int *apiStack_20 [4];
  
  if ((param_1[2] & 0xfffffffU) == 0) {
    return;
  }
  uVar6 = (ulonglong)(uint)param_1[2] - 1;
  param_1[2] = (uint)uVar6;
  if ((uVar6 & 0xfffffff) == 0) {
    (**(code **)*param_1)(param_1,0);
    uVar5 = param_1[2];
    param_1[2] = uVar5 & 0x8fffffff;
    if ((int)uVar5 < 0) {
      piVar1 = (int *)param_1[1];
      uVar5 = param_1[3];
      if (uVar5 + 1 == *piVar1) {
        fn_82681F28(piVar1,uVar5);
      }
      else {
        *(uint *)(*(int *)((uVar5 >> 8 & 0xfffffc) + piVar1[3]) + (uVar5 & 0x3ff) * 4) =
             piVar1[4] << 1 | 1;
        *(int *)(param_1[1] + 0x10) = param_1[3];
      }
    }
    (**(code **)(*param_1 + 4))(param_1);
    fn_8267BE38((uint)param_1);
    return;
  }
  if ((uVar6 & 0x70000000) == 0x30000000) {
    return;
  }
  uVar5 = (uint)uVar6 & 0x8fffffff;
  param_1[2] = uVar5 | 0x30000000;
  if ((uVar6 & 0x8fffffff) >> 0x1f == 0) {
    piVar1 = (int *)param_1[1];
    uVar5 = uVar5 | 0xb0000000;
    iVar2 = piVar1[4];
    if (iVar2 != -1) {
      param_1[2] = uVar5;
      param_1[3] = iVar2;
      uVar5 = piVar1[4];
      iVar2 = *(int *)(*(int *)((uVar5 >> 8 & 0xfffffc) + piVar1[3]) + (uVar5 & 0x3ff) * 4);
      *(int **)(*(int *)((uVar5 >> 8 & 0xfffffc) + piVar1[3]) + (uVar5 & 0x3ff) * 4) = param_1;
      *(int *)(param_1[1] + 0x10) = iVar2 >> 1;
      return;
    }
    iVar2 = *piVar1;
    param_1[2] = uVar5;
    param_1[3] = iVar2;
    *(byte *)(piVar1 + 6) = *(byte *)(piVar1 + 6) | 1;
    apiStack_20[0] = param_1;
    uVar3 = fn_82682070((void *)param_1[1],apiStack_20);
    *(byte *)(param_1[1] + 0x18) = *(byte *)(param_1[1] + 0x18) & 0xfe;
    if (uVar3 == '\0') {
      cVar4 = fn_82682298(param_1[1],0);
      *(byte *)(param_1[1] + 0x18) = *(byte *)(param_1[1] + 0x18) | 1;
      if ((cVar4 == '\0') ||
         (apiStack_20[0] = param_1, uVar3 = fn_82682070((void *)param_1[1],apiStack_20),
         uVar3 == '\0')) {
        param_1[3] = -1;
        param_1[2] = param_1[2] & 0xfffffff;
      }
      *(byte *)(param_1[1] + 0x18) = *(byte *)(param_1[1] + 0x18) & 0xfe;
      return;
    }
    return;
  }
  return;
}
