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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_83016CE8();
extern int fn_830197E8();
extern void fn_83019FD0();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_83018588(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  undefined8 uStack_50;
  int *piStack_48;
  int *piStack_44;
  
  RtlEnterCriticalSection(param_1 + 0x720);
  if (param_2 != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x6a0);
    puVar2 = (undefined4 *)0x0;
    while (puVar1 = puVar3, puVar1 != (undefined4 *)0x0) {
      if (puVar1[3] == param_2) {
        fn_83019FD0((int)(puVar1 + 1));
        puStack_60 = (undefined4 *)*puVar1;
        if (puVar1 == *(undefined4 **)(param_1 + 0x6a0)) {
          *(undefined4 **)(param_1 + 0x6a0) = puStack_60;
        }
        else {
          *puVar2 = puStack_60;
        }
        if (puVar1 == *(undefined4 **)(param_1 + 0x6a4)) {
          *(undefined4 **)(param_1 + 0x6a4) = puVar2;
        }
        uStack_50 = CONCAT44(puStack_60,puVar2);
        *puVar1 = *(undefined4 *)(param_1 + 0x6a8);
        *(undefined4 **)(param_1 + 0x6a8) = puVar1;
        *(int *)(param_1 + 0x6b4) = *(int *)(param_1 + 0x6b4) + -1;
        puVar3 = puStack_60;
        puStack_5c = puVar2;
      }
      else {
        puVar3 = (undefined4 *)*puVar1;
        puVar2 = puVar1;
      }
    }
    fn_83016CE8(&uStack_50,(void *)(param_1 + 0x310));
    if (piStack_48 != (int *)0x0) {
      uVar6 = (*((unsigned int *)(&(uStack_50)) + 1));
      iVar5 = (*((unsigned int *)(&(uStack_50)) + 0));
      piVar7 = piStack_48;
      do {
        while (piStack_48 = piVar7, piStack_48[2] != param_2) {
          piVar7 = (int *)*piStack_48;
          piStack_44 = piStack_48;
          if (piVar7 == (int *)0x0) {
            do {
              uVar6 = uVar6 + 1;
              if (0xc0 < uVar6) {
                uStack_50 = CONCAT44((*((unsigned int *)(&(uStack_50)) + 0)),uVar6);
                goto LAB_83018708;
              }
              piStack_44 = (int *)0x0;
              piVar7 = *(int **)(uVar6 * 4 + iVar5);
            } while (piVar7 == (int *)0x0);
            uStack_50 = CONCAT44((*((unsigned int *)(&(uStack_50)) + 0)),uVar6);
          }
        }
        piVar4 = (int *)fn_830197E8(&puStack_60,(void *)(param_1 + 0x310));
        iVar5 = *piVar4;
        uVar6 = piVar4[1];
        uStack_50 = *(undefined8 *)piVar4;
        piVar7 = (int *)piVar4[2];
        piStack_44 = (int *)piVar4[3];
LAB_83018708:
        piStack_48 = piVar7;
      } while (piVar7 != (int *)0x0);
    }
    fn_83016CE8(&uStack_50,(void *)(param_1 + 4));
    if (piStack_48 != (int *)0x0) {
      uVar6 = (*((unsigned int *)(&(uStack_50)) + 1));
      iVar5 = (*((unsigned int *)(&(uStack_50)) + 0));
      piVar7 = piStack_48;
      do {
        while (piStack_48 = piVar7, piStack_48[2] != param_2) {
          piVar7 = (int *)*piStack_48;
          piStack_44 = piStack_48;
          if (piVar7 == (int *)0x0) {
            do {
              uVar6 = uVar6 + 1;
              if (0xc0 < uVar6) {
                uStack_50 = CONCAT44((*((unsigned int *)(&(uStack_50)) + 0)),uVar6);
                goto LAB_830187cc;
              }
              piStack_44 = (int *)0x0;
              piVar7 = *(int **)(uVar6 * 4 + iVar5);
            } while (piVar7 == (int *)0x0);
            uStack_50 = CONCAT44((*((unsigned int *)(&(uStack_50)) + 0)),uVar6);
          }
        }
        piVar4 = (int *)fn_830197E8(&puStack_60,(void *)(param_1 + 4));
        iVar5 = *piVar4;
        uVar6 = piVar4[1];
        uStack_50 = *(undefined8 *)piVar4;
        piVar7 = (int *)piVar4[2];
        piStack_44 = (int *)piVar4[3];
LAB_830187cc:
        piStack_48 = piVar7;
      } while (piVar7 != (int *)0x0);
    }
  }
  RtlLeaveCriticalSection(param_1 + 0x720);
  return;
}
