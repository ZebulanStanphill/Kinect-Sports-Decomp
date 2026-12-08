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

extern void fn_82CE4040();
extern void fn_82D899D8();
extern int fn_82D8F4C8();
extern void fn_82D91018();
extern int fn_82DA6530();
extern int fn_82DA6A58();
extern int fn_82DA6BA8();
extern void fn_82DACA10();
extern void fn_82DAD7D0();
extern void fn_83080B30();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82D81078(void *param_1,undefined8 param_2,undefined8 param_3)

{
  ushort uVar1;
  undefined8 uVar2;
  void *pvVar3;
  int *piVar4;
  ushort uVar5;
  int iVar7;
  longlong lVar6;
  undefined1 auStack_40 [4];
  int *piStack_3c;
  undefined4 uStack_38;
  
  piVar4 = (int *)param_2;
  if (*(int *)((int)param_1 + 0x94) == 0) {
    uVar2 = param_2;
    fn_82D899D8(piVar4,param_1,(void *)piVar4[4]);
    pvVar3 = (void *)uVar2;
    if (piVar4[6] == 0) {
      pvVar3 = (void *)(**(code **)(*piVar4 + 0x10))(param_2);
      piVar4[6] = (int)pvVar3;
    }
    fn_83080B30(0.0,0.0,pvVar3);
    *(undefined2 *)((int)piVar4 + 0xea) = 0;
    *(undefined2 *)(piVar4 + 0x3b) = 0;
    iVar7 = *(int *)((int)param_1 + 0x108) + 1;
    *(undefined1 *)((int)param_1 + 0x9d) = 0;
    *(int *)((int)param_1 + 0x108) = iVar7;
    piVar4[0x35] = iVar7;
    fn_82CE4040(piVar4);
    fn_82D8F4C8(param_1,param_2,param_3);
    uVar5 = (ushort)*(byte *)((int)param_1 + 0x305);
    if ((*(byte *)((int)param_1 + 0x307) & 3) < (*(byte *)((int)piVar4 + 0xe9) & 3)) {
      uVar5 = ~uVar5;
    }
    if (*(byte *)((int)param_1 + 0x307) < *(byte *)((int)piVar4 + 0xe9)) {
      uVar1 = ~(ushort)*(byte *)((int)param_1 + 0x306) << 0xe;
    }
    else {
      uVar1 = (ushort)*(byte *)((int)param_1 + 0x306) << 0xe;
    }
    *(ushort *)((int)piVar4 + 0xea) = *(ushort *)((int)piVar4 + 0xea) & 0x3fff | uVar5 << 0xe;
    *(ushort *)(piVar4 + 0x3b) = *(ushort *)(piVar4 + 0x3b) & 0x3fff | uVar1;
    *(undefined1 *)((int)param_1 + 0x9d) = 1;
    *(int *)((int)param_1 + 0x94) = *(int *)((int)param_1 + 0x94) + 1;
    fn_82D91018(param_1,piVar4);
    fn_82DAD7D0(param_1,(int)piVar4);
    fn_82DACA10(piVar4);
    lVar6 = (ulonglong)*(uint *)((int)param_1 + 0x94) - 1;
    *(int *)((int)param_1 + 0x94) = (int)lVar6;
    if ((lVar6 == 0) && (*(char *)((int)param_1 + 0x9c) == '\0')) {
      if (*(int *)((int)param_1 + 0x8c) != 0) {
        *(undefined4 *)((int)param_1 + 0x8c) = 0;
        fn_82DA6BA8(*(undefined4 *)((int)param_1 + 0x88));
      }
      if ((*(int *)((int)param_1 + 0xa4) == 1) && (*(int *)((int)param_1 + 0x90) != 0)) {
        *(undefined4 *)((int)param_1 + 0x90) = 0;
        fn_82DA6A58(*(undefined4 *)((int)param_1 + 0x88));
      }
    }
  }
  else {
    uStack_38 = (undefined4)param_3;
    auStack_40[0] = 1;
    piStack_3c = piVar4;
    fn_82DA6530(*(undefined4 *)((int)param_1 + 0x88),auStack_40);
    param_2 = 0;
  }
  return param_2;
}
