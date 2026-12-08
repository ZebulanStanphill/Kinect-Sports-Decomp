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

extern void fn_83029A58();
extern int fn_8302A198();

void fn_8302A230(void *param_1)

{
  ushort uVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  uVar1 = *(ushort *)((int)param_1 + 0x18);
  if ((int)(uint)uVar1 < (*(int **)((int)param_1 + 0x10))[1]) {
    iVar4 = **(int **)((int)param_1 + 0x10);
    iVar6 = (uint)uVar1 * 0x10 + iVar4;
    *(ushort *)((int)param_1 + 0x18) = uVar1 + 1;
    *(undefined4 *)((int)param_1 + 0x4c) = *(undefined4 *)((uint)uVar1 * 0x10 + iVar4);
    *(undefined4 *)((int)param_1 + 0x50) = *(undefined4 *)(iVar6 + 4);
    *(undefined4 *)((int)param_1 + 0x54) = *(undefined4 *)(iVar6 + 8);
    fn_83029A58(param_1,(void *)((int)param_1 + 0x4c));
    uVar5 = (*(int *)(iVar6 + 0xc) + 0x14U) / 0x15;
    if (uVar5 == 0) {
      uVar5 = 1;
    }
    *(uint *)((int)param_1 + 0x3c) = uVar5;
  }
  bVar3 = true;
  if ((*(int *)(*(int *)((int)param_1 + 0x10) + 4) <= (int)(uint)*(ushort *)((int)param_1 + 0x18))
     && (iVar4 = fn_8302A198(param_1), iVar4 != 1)) {
    bVar3 = false;
    *(undefined4 *)((int)param_1 + 4) = 0;
  }
  if (bVar3) {
    iVar4 = (uint)*(ushort *)((int)param_1 + 0x18) * 0x10;
    iVar6 = iVar4 + **(int **)((int)param_1 + 0x10);
    fStack_28 = *(float *)(iVar4 + **(int **)((int)param_1 + 0x10));
    fStack_24 = *(float *)(iVar6 + 4);
    fStack_20 = *(float *)(iVar6 + 8);
    fn_83029A58(param_1,&fStack_28);
    uVar5 = *(uint *)((int)param_1 + 0x38);
    *(float *)((int)param_1 + 0x58) = fStack_28 - *(float *)((int)param_1 + 0x4c);
    *(float *)((int)param_1 + 0x60) = fStack_20 - *(float *)((int)param_1 + 0x54);
    *(uint *)((int)param_1 + 0x38) = *(uint *)((int)param_1 + 0x3c) + uVar5;
    *(uint *)((int)param_1 + 0x34) = uVar5;
    fVar2 = 1.0 / (float)*(uint *)((int)param_1 + 0x3c);
    *(float *)((int)param_1 + 0x40) = fVar2;
    *(float *)((int)param_1 + 0x5c) = fStack_24 - *(float *)((int)param_1 + 0x50);
    *(float *)((int)param_1 + 0x44) = -((float)uVar5 * fVar2);
  }
  return;
}
