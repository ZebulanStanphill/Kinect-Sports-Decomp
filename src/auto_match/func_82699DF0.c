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

extern void fn_8267C498();
extern int fn_82698C48();
extern void fn_82698CC0();
extern void fn_82699C58();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82699DF0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  ulonglong uVar5;
  int *piVar6;
  int aiStack_40 [4];
  
  iVar1 = param_2[0x10];
  uVar2 = param_1[1];
  aiStack_40[0] = iVar1;
  uVar4 = fn_82698C48(param_1,0,uVar2,aiStack_40,-0x7d9673d8);
  if ((uVar4 < uVar2) &&
     (piVar6 = (int *)(uVar4 * 4 + *param_1),
     *(int *)(*(int *)(uVar4 * 4 + *param_1) + 0x14) == iVar1)) {
    param_1[3] = 0;
    piVar3 = (int *)*piVar6;
    if (piVar3 != (int *)0x0) {
      piVar3[1] = piVar3[1] + 1;
    }
    param_3[5] = iVar1;
    (**(code **)(*param_3 + 100))(param_3);
    *(byte *)(*piVar6 + 0x66) = *(byte *)(*piVar6 + 0x66) & 0xbf;
    fn_82698CC0(piVar6,(uint)param_3);
    piVar6 = param_2 + 1;
    if ((*(byte *)((int)param_2 + 0x4b) & 8) == 0) {
      piVar6 = piVar3 + 9;
    }
    memcpy(param_3 + 9,piVar6,0x20);
    (**(code **)(*param_3 + 4))(param_3);
    piVar6 = param_2 + 9;
    if ((*(byte *)((int)param_2 + 0x4b) & 4) == 0) {
      piVar6 = piVar3 + 0x11;
    }
    param_3[0x11] = *piVar6;
    param_3[0x12] = piVar6[1];
    param_3[0x13] = piVar6[2];
    param_3[0x14] = piVar6[3];
    param_3[0x15] = piVar6[4];
    param_3[0x16] = piVar6[5];
    if ((*(byte *)((int)param_2 + 0x4b) & 0x80) == 0) {
      uVar5 = (**(code **)(*piVar3 + 0xc))(piVar3);
    }
    else {
      uVar5 = (ulonglong)*(byte *)((int)param_2 + 0x4a);
    }
    (**(code **)(*param_3 + 0x18))(param_3,uVar5);
    param_3[7] = param_2[0xf];
    *(undefined2 *)(param_3 + 0x19) = *(undefined2 *)(param_2 + 0x12);
    if (*param_2 != 0) {
      (**(code **)(*param_3 + 0x1c))(param_3);
    }
    (**(code **)(*piVar3 + 0x74))(piVar3);
    fn_8267C498(piVar3);
    return;
  }
  fn_82699C58(param_1,param_2,param_3,1);
  return;
}
