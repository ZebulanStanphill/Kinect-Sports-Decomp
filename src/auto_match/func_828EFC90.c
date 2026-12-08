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

extern unsigned int DAT_83214558;
extern int fn_828EF460();
extern int fn_828EFBE8();
extern unsigned int fn_82A1C098();
extern unsigned int fn_82A1E740();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_828EFC90(int *param_1)

{
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar1;
  longlong lVar5;
  undefined1 auStack_80 [16];
  undefined1 uStack_70;
  undefined1 auStack_6f [36];
  undefined1 auStack_4b [27];
  
  if ((param_1[2] == 1) && (param_1[5] != 0x3e5)) {
    uVar2 = fn_82A1E740(param_1 + 5,(void *)0x0,0);
    if (uVar2 == 0) {
      param_1[2] = 2;
      iVar4 = DAT_83214558;
      if (*(char *)(param_1 + 0x10e) != '\0') {
        piVar3 = (int *)fn_828EF460(auStack_80,0xffffffff83214554,(int)param_1 + 0x439);
        if (*piVar3 == iVar4) {
          uStack_70 = 0;
          iVar4 = (**(code **)(*param_1 + 0xc))(param_1);
          if (iVar4 != 0) {
            uStack_70 = 1;
            uVar1 = (**(code **)(*param_1 + 0x28))(param_1,0);
            memcpy(auStack_4b,uVar1,0x10);
            uVar1 = (**(code **)(*param_1 + 0x2c))(param_1,0);
            memcpy(auStack_6f,uVar1,0x24);
          }
          uVar1 = fn_828EFBE8(0xffffffff83214554,(int)param_1 + 0x439);
          memcpy(uVar1,&uStack_70,0x35);
        }
        piVar3 = param_1 + 0x10e;
        lVar5 = 8;
        do {
          piVar3 = (int *)((int)piVar3 + 1);
          *(undefined1 *)piVar3 = 0;
          lVar5 = lVar5 + -1;
        } while (lVar5 != 0);
        *(undefined1 *)(param_1 + 0x10e) = 0;
      }
      if (*(char *)((int)param_1 + 0x441) != '\0') {
        (**(code **)(*param_1 + 0x58))(param_1);
        param_1[2] = 0;
        *(undefined1 *)((int)param_1 + 0x441) = 0;
      }
      (**(code **)(*param_1 + 0x5c))(param_1);
    }
    else {
      fn_82A1C098(param_1 + 5);
      (**(code **)(*param_1 + 0x58))(param_1);
      param_1[2] = 0;
      *(undefined1 *)((int)param_1 + 0x441) = 0;
    }
  }
  return;
}
