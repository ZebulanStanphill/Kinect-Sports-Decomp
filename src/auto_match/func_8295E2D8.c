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

extern int fn_829548C8();
extern int fn_8295D0A8();
extern int fn_82975B00();

int fn_8295E2D8(int *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uStack_30;
  uint uStack_2c;
  undefined4 auStack_28 [4];
  
  iVar3 = param_1[0x41];
  if ((param_1[0x1b] & 0x100U) == 0) {
    if (*(int *)(iVar3 + 4) == 4) goto LAB_8295e37c;
    uVar5 = 0xffffffff82038374;
  }
  else {
    uVar1 = *(uint *)(iVar3 + 4);
    uVar7 = 0;
    if (uVar1 != 0) {
      iVar6 = 0;
      do {
        if (*(uint *)(*(int *)(*(int *)(*(int *)(iVar3 + 8) + iVar6) * 4 + param_1[5]) + 0x10) !=
            uVar7) {
          uVar5 = 0xffffffff820383b4;
          goto LAB_8295e4c8;
        }
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + 4;
      } while (uVar7 < uVar1);
    }
    if (uVar1 == 3) {
LAB_8295e37c:
      iVar6 = *(int *)(**(int **)(iVar3 + 8) * 4 + param_1[5]);
      if (*(int *)(iVar6 + 4) == param_1[0x20]) {
        iVar3 = (**(code **)(*param_1 + 0x15c))(param_1,iVar6,&uStack_2c,&uStack_30);
        if (-1 < iVar3) {
          uVar8 = (ulonglong)uStack_30;
LAB_8295e3f8:
          uVar2 = (ulonglong)uStack_2c;
          iVar3 = fn_8295D0A8(param_1,0x41);
          if (iVar3 < 0) {
            return iVar3;
          }
          iVar3 = (**(code **)(*param_1 + 0x150))
                            (param_1,*(undefined4 *)
                                      (**(int **)(param_1[0x41] + 0x10) * 4 + param_1[5]),auStack_28
                            );
          if (iVar3 < 0) {
            return iVar3;
          }
          iVar3 = (**(code **)(*param_1 + 0x138))
                            (param_1,((uVar8 & 7) << 0x14 | 0x800000 | uVar8 & 0x18) << 8 |
                                     uVar2 & 0x7ff,0xf0000,auStack_28[0]);
          if (iVar3 < 0) {
            return iVar3;
          }
          iVar3 = (**(code **)(*param_1 + 0x134))(param_1);
          if (iVar3 < 0) {
            return iVar3;
          }
          iVar3 = fn_829548C8(param_1);
          if (iVar3 < 0) {
            return iVar3;
          }
          return 0;
        }
        uVar4 = 0;
        uVar5 = 0xffffffff82037a98;
        goto LAB_8295e4cc;
      }
      if (*(int *)(iVar6 + 4) == param_1[0x22]) {
        uVar8 = 0;
        uStack_30 = 0;
        uStack_2c = *(uint *)(iVar6 + 0xc);
        goto LAB_8295e3f8;
      }
      uVar5 = 0xffffffff82038340;
    }
    else {
      uVar5 = 0xffffffff820383d8;
    }
  }
LAB_8295e4c8:
  uVar4 = *(undefined4 *)(iVar3 + 0x3c);
LAB_8295e4cc:
  fn_82975B00(param_1,uVar4,0x1194,uVar5);
  return -0x7fffbffb;
}
