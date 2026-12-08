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

extern int memcpy();

/* WARNING: Inlined function: __savegprlr_25 */

longlong fn_82E46D30(int *param_1,int *param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iStack_60;
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 auStack_4c [3];
  
  if (param_2 == (int *)0x0) {
    return -0x7ff8ffa9;
  }
  iStack_60 = 0;
  auStack_4c[0] = 0;
  lVar1 = (**(code **)(*param_2 + 0xc))(param_2,&iStack_60,0,auStack_4c);
  if (-1 < lVar1) {
    uStack_54 = 0;
    lVar1 = (**(code **)(*param_2 + 0x1c))(param_2,&uStack_54);
    if (-1 < lVar1) {
      uStack_58 = 0;
      lVar1 = (**(code **)(*param_1 + 0xb4))(param_1,&uStack_58);
      if (-1 < lVar1) {
        if (uStack_54 < uStack_58) {
          lVar1 = -0x3ff2c94f;
        }
        else {
          uVar2 = 0;
          if (param_1[0x19] != 0) {
            iVar3 = 0;
            do {
              piVar4 = (int *)(iVar3 + param_1[0x1d]);
              if ((piVar4 == (int *)0x0) || (*piVar4 == 0)) {
                lVar1 = -0x7fff0001;
                goto LAB_82e46eb4;
              }
              uStack_50 = 0;
              iStack_5c = 0;
              lVar1 = (**(code **)(*(int *)*piVar4 + 0xc))((int *)*piVar4,&uStack_50,0,&iStack_5c);
              if (lVar1 < 0) goto LAB_82e46eb4;
              memcpy(iStack_60,uStack_50,iStack_5c);
              iStack_60 = iStack_5c + iStack_60;
              (**(code **)(*(int *)*piVar4 + 0x10))();
              uVar2 = uVar2 + 1;
              iVar3 = iVar3 + 4;
            } while (uVar2 < (uint)param_1[0x19]);
          }
          lVar1 = (**(code **)(*param_2 + 0x18))(param_2,uStack_58);
          if (-1 < lVar1) goto LAB_82e46ecc;
        }
      }
    }
  }
LAB_82e46eb4:
  (**(code **)(*param_2 + 0x18))(param_2,0);
LAB_82e46ecc:
  (**(code **)(*param_2 + 0x10))(param_2);
  return lVar1;
}
