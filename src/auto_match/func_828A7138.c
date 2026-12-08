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

extern int fn_828A6F90();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_828A7138(undefined4 *param_1,char param_2,undefined4 *param_3,char param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piStack_40;
  undefined1 auStack_3c [4];
  
  piStack_40 = (int *)*param_3;
  if (piStack_40 != (int *)**(undefined4 **)*param_1) {
    do {
      piVar5 = piStack_40;
      piVar2 = (int *)piStack_40[2];
      (**(code **)(*piVar2 + 8))(piVar2);
      if (param_2 != '\0') {
        iVar3 = piVar5[2];
        for (iVar7 = *(int *)(iVar3 + 0x10); iVar7 != *(int *)(iVar3 + 0x14); iVar7 = iVar7 + 8) {
          if ((*(int *)(iVar7 + 4) == 0) || (*(int *)(*(int *)(iVar7 + 4) + 4) == 0)) {
            bVar4 = true;
            goto LAB_828a71cc;
          }
        }
        bVar4 = false;
LAB_828a71cc:
        if (bVar4) {
          *(undefined1 *)(iVar3 + 4) = 0;
        }
      }
      cVar1 = *(char *)(piVar5[2] + 4);
      (**(code **)(*piVar2 + 0xc))(piVar2);
      if (cVar1 == '\0') {
        puVar6 = (undefined4 *)
                 fn_828A6F90(auStack_3c,*(undefined4 *)*param_1,(ulonglong)(uint)piVar5[2] + 100,
                             &piStack_40);
        piStack_40 = (int *)*puVar6;
      }
      else {
        piStack_40 = (int *)*piVar5;
        if (param_4 != '\0') break;
      }
    } while (piStack_40 != (int *)**(undefined4 **)*param_1);
  }
  param_1[2] = piStack_40;
  return;
}
