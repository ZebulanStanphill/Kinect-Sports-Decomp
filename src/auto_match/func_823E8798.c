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

extern unsigned int fn_822ABA88();
extern int fn_822ACB68();
extern void fn_822AF138();
extern int fn_823D2A18();
extern int fn_82526C70();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_823E8798(int *param_1,int *param_2,int *param_3,int param_4)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined1 auStack_f0 [136];
  
  iVar6 = 0;
  do {
    if (iVar6 == 0) {
      uVar5 = param_1[0x10];
      piVar7 = param_1;
    }
    else {
      uVar5 = param_1[0x11];
      piVar7 = param_1 + 8;
    }
    piVar1 = *(int **)(*param_2 + iVar6 * 4);
    fn_822AF138(*(void **)(iVar6 * 4 + *param_3),0xf);
    iVar3 = fn_823D2A18(*piVar7);
    fn_82526C70(auStack_f0,0x80,0xffffffff821b6ba4,iVar3);
    fn_822ACB68(*(void **)(*(int *)(piVar1[4] * 4 + *piVar1) + 0x48),auStack_f0);
    uVar8 = 0;
    pvVar2 = *(void **)(piVar1[4] * 4 + *piVar1);
    if (*(int *)((int)pvVar2 + 8) != 0) {
      do {
        piVar7 = piVar7 + 1;
        uVar4 = fn_822ABA88(pvVar2,uVar8);
        *(int *)((iVar6 * 7 + uVar8) * 0x30 + param_4 + 0x20) = *piVar7;
        if (uVar5 == uVar8) {
          iVar3 = 0x13;
          if (param_1[0x12] == iVar6) {
            iVar3 = 0x1f;
          }
        }
        else {
          iVar3 = (-(uint)(*(int *)(uVar4 + 0x1ec) != 0) & 0xfffffff2) + 0x16;
        }
        fn_822AF138(*(void **)(uVar4 + 0x110),iVar3);
        uVar8 = uVar8 + 1;
        pvVar2 = *(void **)(piVar1[4] * 4 + *piVar1);
      } while (uVar8 < *(uint *)((int)pvVar2 + 8));
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  return;
}
