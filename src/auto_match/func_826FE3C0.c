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
extern void fn_8267C498();
extern __int64 fn_826933E8();
extern int fn_826A8E58();
extern void fn_827741E8();
extern void fn_8278C110();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_826FE3C0(int param_1,ulonglong param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  ulonglong uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  int iStack_24;
  
  uVar6 = *(uint *)(param_1 + 0xb00) >> 0x14 & 1;
  if (((uVar6 == 0) || ((param_2 & 0xff) == 0)) && ((uVar6 != 0 || ((param_2 & 0xff) != 0)))) {
    if ((param_2 & 0xff) == 0) {
      uVar6 = *(uint *)(param_1 + 0xb00) & 0xffefffff;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0xb00) | 0x100000;
    }
    *(uint *)(param_1 + 0xb00) = uVar6;
    if ((param_2 & 0xff) == 0) {
      uVar4 = fn_826933E8();
      *(ulonglong *)(param_1 + 0xaa8) =
           (uVar4 / 1000 - *(longlong *)(param_1 + 0xab0)) + *(longlong *)(param_1 + 0xaa8);
    }
    else {
      uVar4 = fn_826933E8();
      *(ulonglong *)(param_1 + 0xab0) = uVar4 / 1000;
    }
    piVar3 = *(int **)(param_1 + 0xaf4);
    while (piVar3 != (int *)0x0) {
      piVar1 = (int *)piVar3[0x1c];
      (**(code **)(*piVar3 + 0xdc))(piVar3,param_2);
      piVar3 = piVar1;
    }
    if ((*(int **)(param_1 + 0x104) != (int *)0x0) && (**(int **)(param_1 + 0x104) != 0)) {
      fn_8278C110(&piStack_28,(void *)(param_1 + 0x104));
      uStack_30 = 0;
      uStack_2c = 0;
      cVar5 = fn_826A8E58(&piStack_28,&uStack_30);
      if (cVar5 == '\0') {
        uStack_30 = 0;
        uStack_2c = 0;
        do {
          iVar7 = iStack_24 * 0xc + *piStack_28;
          iVar2 = *(int *)(iVar7 + 0x10);
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
          piVar3 = *(int **)(iVar7 + 0x10);
          (**(code **)(*piVar3 + 0x10))(piVar3,param_2);
          fn_8267C498(piVar3);
          fn_827741E8(&piStack_28);
          cVar5 = fn_826A8E58(&piStack_28,&uStack_30);
        } while (cVar5 == '\0');
      }
      fn_8267BE38(0);
    }
  }
  return;
}
