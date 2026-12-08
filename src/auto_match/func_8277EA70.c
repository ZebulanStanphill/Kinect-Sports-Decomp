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

extern void fn_8277E680();
extern void fn_8277E700();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_8277EA70(int param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,
                undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uStack_a0;
  uint uStack_9c;
  float fStack_98;
  undefined4 uStack_94;
  int aiStack_90 [5];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  uVar1 = *(uint *)(param_1 + 0x50);
  uVar7 = 0;
  if (param_3 != 0) {
    uStack_94 = 0;
    do {
      uVar8 = param_2 + param_4;
      pfVar3 = (float *)(*(int *)((uVar8 >> 8 & 0xfffffc) + *(int *)(param_1 + 0x3c)) +
                        (uVar8 * 8 & 0x1ff8));
      pfVar5 = (float *)(*(int *)((param_2 >> 8 & 0xfffffc) + *(int *)(param_1 + 0x3c)) +
                        (param_2 & 0x3ff) * 8);
      fStack_98 = (*pfVar3 - *pfVar5) / (pfVar3[1] - pfVar5[1]);
      uStack_a0 = param_2;
      uStack_9c = uVar8;
      fn_8277E680((int *)(param_1 + 0x50),&uStack_a0);
      if (uVar7 != 0) {
        iVar2 = *(int *)(param_1 + 0x50);
        uVar6 = iVar2 - 2;
        uVar4 = iVar2 - 1;
        *(uint *)(*(int *)((uVar6 >> 8 & 0xfffffc) + *(int *)(param_1 + 0x5c)) +
                  (uVar6 * 0x10 & 0x3ff0) + 0xc) =
             *(int *)((uVar4 >> 8 & 0xfffffc) + *(int *)(param_1 + 0x5c)) + (uVar4 * 0x10 & 0x3ff0);
      }
      uVar7 = uVar7 + 1;
      param_2 = uVar8;
    } while (uVar7 < param_3);
  }
  uStack_74 = 0;
  uStack_70 = 0;
  aiStack_90[0] =
       *(int *)((uVar1 >> 8 & 0xfffffc) + *(int *)(param_1 + 0x5c)) + (uVar1 & 0x3ff) * 0x10;
  aiStack_90[1] = 0;
  aiStack_90[3] = 0;
  uStack_6c = 0;
  aiStack_90[2] = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_5c = 0;
  uStack_60 = 0xffffffff;
  aiStack_90[4] = param_4;
  uStack_7c = param_5;
  uStack_78 = param_6;
  fn_8277E700((void *)(param_1 + 0x60),aiStack_90);
  return;
}
