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

extern int fn_82D7C6F8();

/* WARNING: Inlined function: __savegprlr_26 */

byte * fn_82D70990(undefined4 *param_1,byte *param_2,undefined8 param_3)

{
  unsigned int stack0x00000000 = 0;

  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  bool bVar4;
  ulonglong uVar5;
  char *pcVar6;
  longlong lVar7;
  undefined4 uStack_54c;
  
  uVar5 = ZEXT48(&stack0x00000000);
  iVar1 = *(int *)(param_1[4] + 0xc);
  uStack_54c = (undefined4)*(undefined8 *)(param_2 + 4);
  pcVar6 = (char *)(**(code **)(*(int *)(iVar1 + 0xc) + 4))
                             (uVar5 - 0x55f,iVar1 + 0xc,param_1[4],*param_1,param_1[1],param_1[3],
                              uStack_54c);
  if (*pcVar6 == '\0') {
    (**(code **)((uint)param_2[1] * 0x50 + *(int *)param_1[4] + 0x16b4))
              (param_2,param_3,param_1[5],param_1[6]);
  }
  else {
    pcVar2 = *(code **)((uint)param_2[1] * 0x50 + *(int *)param_1[4] + 0x16c8);
    if (pcVar2 != (code *)0x0) {
      (**(code **)(*(int *)param_1[3] + 0x14))((int *)param_1[3],uStack_54c,uVar5 - 0x500);
      lVar7 = uVar5 - 0x550;
      uVar3 = *param_1;
      if ((*param_2 & 8) != 0) {
        lVar7 = fn_82D7C6F8(uVar5 - 0x550,uVar5 - 0x540,uVar5 - 0x300,4,uVar5 - 0x560);
      }
      if (((*param_2 & 7) == 3) || (bVar4 = false, (*param_2 & 7) == 5)) {
        bVar4 = true;
      }
      if (!bVar4) {
        (*pcVar2)(param_2,param_3,uVar3,lVar7,param_1[4],param_1[5],param_1[6]);
        return param_2 + param_2[3];
      }
      (*pcVar2)(param_2,param_3,lVar7,uVar3,param_1[4],param_1[5],param_1[6]);
    }
    param_2 = param_2 + param_2[3];
  }
  return param_2;
}
