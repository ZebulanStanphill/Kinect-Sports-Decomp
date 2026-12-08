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

extern int fn_824B1410();
extern int fn_824B1880();
extern int fn_82F4EBC0();
extern double fn_82F4ED08();

void fn_824B1290(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_r0;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  double dVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [16];
  float fStack_30;
  int iStack_2c;
  
  (**(code **)*param_2)(param_2,auStack_48,&uStack_4c);
  (**(code **)(*param_2 + 4))(param_2,uStack_4c,&iStack_50);
  puVar1 = (undefined4 *)
           (*(int *)(*(int *)(param_1 + 0x3c) + 0x20) * 0x40 + *(int *)(iStack_50 + 0x40) &
           0xfffffff0);
  uVar7 = puVar1[1];
  uVar8 = puVar1[2];
  uVar9 = puVar1[3];
  puVar2 = (undefined4 *)((uint)(auStack_40 + in_r0) & 0xfffffff0);
  *puVar2 = *puVar1;
  puVar2[1] = uVar7;
  puVar2[2] = uVar8;
  puVar2[3] = uVar9;
  iVar3 = fn_82F4EBC0(0);
  dVar6 = fn_82F4ED08(iVar3);
  iVar3 = *(int *)(param_1 + 0x3c);
  fStack_30 = (float)dVar6;
  iStack_2c = *(int *)(iStack_50 + 0x48);
  if (*(int *)(iVar3 + 0x14) != 0) {
    iVar5 = *(int *)(iVar3 + 0x14) + -1;
    if (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 0xc) >> 5 <= iVar5) {
      iVar5 = iVar5 - (*(int *)(iVar3 + 8) - *(int *)(iVar3 + 4) >> 5);
    }
    if (*(int *)(iVar5 * 0x20 + *(int *)(iVar3 + 0xc) + 0x14) == iStack_2c) goto LAB_824b137c;
  }
  fn_824B1880(iVar3 + 4,auStack_40);
LAB_824b137c:
  iVar3 = *(int *)(param_1 + 0x3c);
  uVar4 = fn_824B1410(param_1);
  *(undefined1 *)(iVar3 + 0x1c) = uVar4;
  return;
}
