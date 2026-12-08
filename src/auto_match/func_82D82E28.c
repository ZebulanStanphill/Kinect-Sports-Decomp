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

extern void fn_82CE4118();
extern void fn_82D913E0();
extern void fn_82D9A260();
extern int fn_82DA6530();
extern int fn_82DA6A58();
extern int fn_82DA6BA8();
extern void fn_82DADC08();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82D82E28(void *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar4;
  longlong lVar3;
  undefined1 auStack_30 [4];
  int *piStack_2c;
  
  if ((ulonglong)*(uint *)((int)param_1 + 0x98) + (ulonglong)*(uint *)((int)param_1 + 0x94) == 0) {
    *(uint *)((int)param_1 + 0x94) = *(uint *)((int)param_1 + 0x94) + 1;
    fn_82DADC08(param_1,(int)param_2);
    fn_82D9A260(param_2);
    fn_82D913E0(param_1,param_2);
    iVar4 = 0;
    if (0 < *(int *)((int)param_1 + 0x118)) {
      piVar1 = *(int **)((int)param_1 + 0x114);
      do {
        if ((int *)*piVar1 == param_2) goto LAB_82d82ecc;
        iVar4 = iVar4 + 1;
        piVar1 = piVar1 + 1;
      } while (iVar4 < *(int *)((int)param_1 + 0x118));
    }
    iVar4 = -1;
LAB_82d82ecc:
    iVar2 = *(int *)((int)param_1 + 0x118) + -1;
    *(int *)((int)param_1 + 0x118) = iVar2;
    if (iVar2 != iVar4) {
      *(undefined4 *)(iVar4 * 4 + *(int *)((int)param_1 + 0x114)) =
           *(undefined4 *)(iVar2 * 4 + *(int *)((int)param_1 + 0x114));
    }
    param_2[2] = 0;
    if (*(short *)(param_2 + 1) == 0) {
      (**(code **)(*param_2 + 0x34))(param_2);
    }
    fn_82CE4118(param_2);
    lVar3 = (ulonglong)*(uint *)((int)param_1 + 0x94) - 1;
    *(int *)((int)param_1 + 0x94) = (int)lVar3;
    if ((lVar3 == 0) && (*(char *)((int)param_1 + 0x9c) == '\0')) {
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
    auStack_30[0] = 0xe;
    piStack_2c = param_2;
    fn_82DA6530(*(undefined4 *)((int)param_1 + 0x88),auStack_30);
  }
  return;
}
