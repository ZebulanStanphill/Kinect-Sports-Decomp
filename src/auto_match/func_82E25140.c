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

extern long fn_82E24128();
extern int fn_82E24DB8();

/* WARNING: Inlined function: __savegprlr_29 */

int fn_82E25140(void *param_1)

{
  int iVar1;
  int *piVar2;
  uint uStack_50;
  uint uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [2];
  longlong lStack_38;
  ulonglong auStack_30 [2];
  
  piVar2 = (int *)0x0;
  uStack_4c = 0;
  lStack_38 = 0;
  uStack_50 = 0;
  uStack_44 = 0;
  auStack_40[0] = 0;
  piStack_48 = (int *)0x0;
  iVar1 = (**(code **)(**(int **)((int)param_1 + 0x108) + 0x14))
                    (*(int **)((int)param_1 + 0x108),0,&uStack_4c);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(**(int **)((int)param_1 + 0x104) + 0x10))
                      (*(int **)((int)param_1 + 0x104),&lStack_38);
    if (-1 < iVar1) {
      if (lStack_38 != 0) {
        auStack_30[0] = 0;
        iVar1 = fn_82E24128(param_1,*(void **)((int)param_1 + 0x104),
                            *(void **)((int)param_1 + 0x108),auStack_30);
        if (iVar1 < 0) goto LAB_82e252cc;
        if (auStack_30[0] != uStack_4c) {
          iVar1 = -0x7fff0001;
          goto LAB_82e252cc;
        }
      }
      iVar1 = fn_82E24DB8(uStack_4c,&piStack_48);
      piVar2 = piStack_48;
      if (-1 < iVar1) {
        iVar1 = (**(code **)(**(int **)((int)param_1 + 0x108) + 0x14))
                          (*(int **)((int)param_1 + 0x108),piStack_48,&uStack_4c);
        if (-1 < iVar1) {
          iVar1 = (**(code **)(**(int **)((int)param_1 + 0x104) + 0x1c))
                            (*(int **)((int)param_1 + 0x104),0);
          if (-1 < iVar1) {
            iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,&uStack_50,0,&uStack_44);
            if ((-1 < iVar1) &&
               (iVar1 = (**(code **)(**(int **)((int)param_1 + 0x104) + 0x30))
                                  (*(int **)((int)param_1 + 0x104),uStack_50,uStack_44,auStack_40),
               -1 < iVar1)) {
              iVar1 = (**(code **)(*piVar2 + 0x10))(piVar2);
              uStack_50 = iVar1 >> 0x1f & uStack_50;
            }
          }
        }
      }
    }
  }
LAB_82e252cc:
  if (uStack_50 != 0) {
    (**(code **)(*piVar2 + 0x10))(piVar2);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return iVar1;
}
