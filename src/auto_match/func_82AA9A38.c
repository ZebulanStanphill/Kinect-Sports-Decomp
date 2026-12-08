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

extern void fn_82AA9058();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_82AA9A38(void *param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                int param_7,int param_8)

{
  int *piVar1;
  ulonglong uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  ulonglong uVar11;
  int in_stack_00000054;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_68 [16];
  
  uVar2 = (ulonglong)*(uint *)((int)param_1 + 0x24);
  iVar6 = 0x8000 >> (0x10U - param_8 & 0x3f);
  iVar7 = iVar6 + -1;
  iVar6 = -iVar6;
  if (in_stack_00000054 == 0) {
    iVar9 = 1;
  }
  else {
    uVar2 = (ulonglong)((int)*(uint *)((int)param_1 + 0x24) >> 1);
    iVar9 = 2;
  }
  iVar8 = 0;
  if (*(short *)((int)param_1 + 0x34) != 0) {
    piVar10 = (int *)(param_4 * 4 + param_3);
    do {
      fn_82AA9058(param_1,iVar8,&iStack_70,auStack_68,&iStack_6c);
      iVar4 = param_7;
      if (iStack_70 == 0) {
        iVar4 = param_6;
      }
      if (iStack_6c != 0) {
        iVar4 = 1;
      }
      if (iVar4 == 0) {
        if (0 < (int)uVar2) {
          puVar3 = (undefined2 *)(*param_5 + -2);
          uVar11 = uVar2;
          piVar1 = piVar10;
          do {
            iVar4 = *piVar1 + 8 >> 4;
            iVar5 = iVar7;
            if ((iVar4 <= iVar7) && (iVar5 = iVar4, iVar4 < iVar6)) {
              iVar5 = iVar6;
            }
            piVar1 = piVar1 + iVar9;
            puVar3 = puVar3 + 1;
            *puVar3 = (short)iVar5;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      else if (0 < (int)uVar2) {
        puVar3 = (undefined2 *)(*param_5 + -2);
        piVar1 = piVar10 + -iVar9;
        uVar11 = uVar2;
        do {
          piVar1 = piVar1 + iVar9;
          puVar3 = puVar3 + 1;
          *puVar3 = (short)*piVar1;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      iVar8 = iVar8 + 1;
      piVar10 = piVar10 + param_2;
      param_5 = param_5 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)((int)param_1 + 0x34));
  }
  return;
}
