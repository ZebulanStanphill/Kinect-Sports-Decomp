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

extern void fn_8267C4F0();
extern void fn_82722928();
extern void fn_82722980();
extern int fn_8279A690();

/* WARNING: Inlined function: __savegprlr_28 */

ulonglong fn_82722B00(int *param_1)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  ushort uVar6;
  ulonglong uVar7;
  
  uVar7 = (ulonglong)*(uint *)(param_1[0x28] + 0x114);
  if (uVar7 == 0) {
    pvVar1 = (void *)fn_8279A690((void *)param_1[0x28]);
    uVar7 = (ulonglong)(int)pvVar1;
    if ((*(ushort *)(param_1[0x27] + 0x50) >> 3 & 1) != 0) {
      *(ushort *)((int)pvVar1 + 0x68) = *(ushort *)((int)pvVar1 + 0x68) | 1;
    }
    if ((*(ushort *)(param_1[0x27] + 0x50) >> 5 & 1) != 0) {
      *(ushort *)((int)pvVar1 + 0x68) = *(ushort *)((int)pvVar1 + 0x68) | 2;
    }
    iVar2 = (**(code **)(*param_1 + 0x40))(param_1);
    piVar3 = (int *)(*(code *)**(undefined4 **)(iVar2 + 8))();
    pvVar4 = (void *)(**(code **)(*piVar3 + 0xc))(piVar3,0x18);
    fn_82722928(pvVar1,pvVar4);
    iVar2 = (**(code **)(*param_1 + 0x40))(param_1);
    piVar3 = (int *)(*(code *)**(undefined4 **)(iVar2 + 8))();
    pvVar5 = (void *)(**(code **)(*piVar3 + 0xc))(piVar3,0x19);
    fn_82722980(pvVar1,pvVar5);
    if ((*(byte *)(param_1 + 0x32) & 1) == 0) {
      uVar6 = *(ushort *)((int)pvVar1 + 0x68) & 0xfffb;
    }
    else {
      uVar6 = *(ushort *)((int)pvVar1 + 0x68) | 4;
    }
    *(ushort *)((int)pvVar1 + 0x68) = uVar6;
    if (pvVar5 != (void *)0x0) {
      fn_8267C4F0(pvVar5);
    }
    if (pvVar4 != (void *)0x0) {
      fn_8267C4F0(pvVar4);
    }
  }
  return uVar7;
}
