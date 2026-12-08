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
extern int fn_82FA5190();
extern unsigned int * fn_83016C18();
extern int fn_830187E8();
extern int fn_83019328();
extern int fn_830195D8();
extern int fn_83019CF8();
extern void fn_83019FD0();
extern int fn_8301A128();
extern unsigned int lbl_831BC768;

/* WARNING: Inlined function: __savegprlr_18 */

int fn_83018DD8(int param_1,ulonglong param_2,int param_3,int param_4,int param_5,int param_6,
               void *param_7,uint param_8)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 in_stack_00000054;
  undefined4 in_stack_0000005c;
  int *piStack_80;
  undefined1 auStack_7c [4];
  
  iVar5 = param_1 + 0x720;
  RtlEnterCriticalSection(iVar5);
  iVar4 = 0x1f;
  if ((param_2 & 0xffffffff) != 0) {
    for (puVar1 = *(undefined4 **)(param_1 + 0x6a0); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      puVar2 = puVar1 + 1;
      if (((ulonglong)(uint)puVar1[1] == (param_2 & 0xffffffff)) && (puVar1[2] == param_4)) {
        if (puVar2 != (undefined4 *)0x0) {
          piVar3 = (int *)puVar1[5];
          goto joined_r0x83018ea0;
        }
        break;
      }
    }
    puVar2 = (undefined4 *)fn_83019CF8((void *)(param_1 + 0x6a0));
    if (puVar2 == (undefined4 *)0x0) {
      RtlLeaveCriticalSection(iVar5);
      return 0x34;
    }
    *puVar2 = (int)param_2;
    puVar2[1] = param_4;
    puVar2[3] = in_stack_0000005c;
    puVar2[2] = in_stack_00000054;
LAB_83018f1c:
    if ((param_7 != (void *)0x0) && (param_8 != 0)) {
      piVar3 = (int *)fn_83019328(puVar2 + 4);
      if (piVar3 == (int *)0x0) {
        iVar4 = 0x34;
      }
      else {
        piVar3[1] = param_3;
        *piVar3 = param_5;
        iVar4 = fn_830195D8(piVar3 + 2,param_7,param_8,param_6);
        if (iVar4 == 1) {
          iVar4 = fn_830187E8(param_1,param_2);
          RtlLeaveCriticalSection(iVar5);
          return iVar4;
        }
        puVar2[5] = puVar2[5] + -0x14;
      }
    }
    if (puVar2[5] == puVar2[4]) {
      fn_83019FD0((int)puVar2);
      fn_8301A128((void *)(param_1 + 0x6a0),puVar2);
    }
  }
  RtlLeaveCriticalSection(iVar5);
  return iVar4;
joined_r0x83018ea0:
  piStack_80 = piVar3;
  if (piVar3 == (int *)puVar1[6]) goto LAB_83018f1c;
  if (*piVar3 == param_5) {
    if ((void *)piVar3[2] != (void *)0x0) {
      fn_82FA5190(lbl_831BC768,(void *)piVar3[2]);
      piVar3[2] = 0;
    }
    piVar3[3] = 0;
    piVar3[4] = 0;
    fn_83016C18(auStack_7c,(int)(puVar1 + 5),&piStack_80);
    goto LAB_83018f1c;
  }
  piVar3 = piVar3 + 5;
  goto joined_r0x83018ea0;
}
