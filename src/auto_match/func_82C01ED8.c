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

extern int fn_82C08D70();
extern int fn_82C09238();
extern int fn_82C09348();
extern unsigned int fn_82C09700();

/* WARNING: Inlined function: __savegprlr_22 */

ulonglong fn_82C01ED8(int *param_1,uint param_2,uint *param_3)

{
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  longlong lVar1;
  uint *puVar5;
  ulonglong uVar6;
  int iStack_80;
  uint uStack_7c;
  undefined1 auStack_78 [4];
  int iStack_74;
  undefined1 auStack_70 [8];
  undefined8 auStack_68 [2];
  
  *param_3 = 0;
  uVar6 = 0;
  puVar2 = (undefined8 *)(**(code **)(*(int *)param_1[0xc] + 0x50))();
  iVar3 = (**(code **)(*param_1 + 0x74))(param_1);
  uVar4 = param_1[0x87];
  puVar5 = (uint *)(param_1 + 0x87);
  if (uVar4 != 0) {
    iStack_80 = 0;
    if (param_2 < uVar4) {
      uVar4 = param_2;
    }
    uStack_7c = fn_82C09238((void *)param_1[0x82],(void *)((int)puVar2 + *param_3 + iVar3),uVar4,
                            &iStack_80,auStack_68,auStack_78,2);
    uVar6 = (ulonglong)(int)uStack_7c;
    param_2 = param_2 - iStack_80;
    *puVar5 = *puVar5 - iStack_80;
    *param_3 = *param_3 + iStack_80;
    uVar4 = (**(code **)(*param_1 + 0x74))(param_1);
    if (7 < uVar4) {
      *(undefined8 *)(param_1 + 0x20) = auStack_68[0];
      *puVar2 = auStack_68[0];
    }
  }
  while ((((int)uVar6 == 0 && (param_2 != 0)) && (param_1[0x88] == 0))) {
    do {
      if (*puVar5 != 0) goto LAB_82c0206c;
      if (param_1[0x80] == 0) {
        uStack_7c = fn_82C09700(param_1[0x82],(ushort)param_1[0x7f]);
      }
      else if (param_1[0x7d] == 5) {
        param_1[0x7d] = 1;
        uStack_7c = fn_82C08D70((void *)param_1[0x82]);
      }
      uStack_7c = fn_82C09348((void *)param_1[0x82],auStack_70,puVar5,-1);
      uVar6 = (ulonglong)(int)uStack_7c;
    } while (uStack_7c == 0);
    if (uStack_7c == 0x21) {
      param_1[0x88] = 1;
    }
LAB_82c0206c:
    uVar4 = *puVar5;
    if (uVar4 == 0) break;
    iStack_80 = 0;
    if (param_2 < uVar4) {
      uVar4 = param_2;
    }
    uStack_7c = fn_82C09238((void *)param_1[0x82],(void *)((int)puVar2 + *param_3 + iVar3),uVar4,
                            &iStack_80,auStack_68,auStack_78,2);
    uVar6 = (ulonglong)(int)uStack_7c;
    param_2 = param_2 - iStack_80;
    *puVar5 = *puVar5 - iStack_80;
    *param_3 = *param_3 + iStack_80;
    uVar4 = (**(code **)(*param_1 + 0x74))(param_1);
    if (7 < uVar4) {
      *(undefined8 *)(param_1 + 0x20) = auStack_68[0];
      *puVar2 = auStack_68[0];
    }
  }
  uVar6 = -(ulonglong)(uVar6 != 0x21) & uVar6;
  uStack_7c = (uint)uVar6;
  uVar6 = -(ulonglong)(uVar6 != 0) & 0xffffffff8000ffff;
  iStack_74 = (int)uVar6;
  if ((-1 < iStack_74) && (*param_3 != 0)) {
    iVar3 = *(int *)param_1[0xc];
    lVar1 = (**(code **)(*param_1 + 0x74))(param_1);
    (**(code **)(iVar3 + 0x48))(param_1[0xc],lVar1 + (ulonglong)*param_3);
  }
  return uVar6;
}
