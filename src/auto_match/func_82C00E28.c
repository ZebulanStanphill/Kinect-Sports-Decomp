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

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82C00E28(int *param_1,undefined4 *param_2,int *param_3)

{
  undefined8 uVar1;
  undefined2 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined2 auStack_50 [2];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  
  puVar2 = auStack_50;
  lVar4 = 8;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  uVar1 = (**(code **)(*param_1 + 0x2c))(param_1);
  param_1[0xa5] = param_2[1];
  if (-1 < (int)uVar1) {
    if (param_3 == (int *)0x0) {
      uVar1 = 0xffffffff80070057;
    }
    else {
      (**(code **)(*param_3 + 4))(param_3);
      param_1[0xa4] = (int)param_3;
      uStack_40 = 0;
      param_1[0xa3] = 1;
      uStack_4c = 0xac44;
      uStack_44 = 0x40010;
      uStack_48 = 0x2b110;
      iVar3 = param_2[2];
      if (iVar3 == 0) {
        iVar3 = 0x10;
      }
      param_1[0x9f] = iVar3;
      uVar1 = (**(code **)(*param_3 + 0x20))
                        (0x3ff0000000000000,param_3,param_1 + 0xe,auStack_50,
                         4U - ((param_1[0xa5] != 0) + '\x04') & 0x10 | 2,*(code **)(*param_3 + 0x20)
                         ,0xffffffff83175b58,0,0);
      if ((-1 < (int)uVar1) &&
         (uVar1 = (**(code **)(*param_1 + 0x38))(param_1,*param_2), -1 < (int)uVar1)) {
        return uVar1;
      }
    }
  }
  (**(code **)(*param_1 + 0x2c))(param_1);
  return uVar1;
}
