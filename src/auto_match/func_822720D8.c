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

extern unsigned int DAT_8326b394;
extern void fn_82271780();
extern void fn_82271B78();
extern void fn_82272938();
extern int fn_82279C58();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_822720D8(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  undefined1 auStack_50 [16];
  
  iVar7 = param_1[0x28];
  if (param_1[0x26] != 0) {
    piVar6 = (int *)param_1[0x2a];
    param_1[3] = 1;
    param_1[0x2d] = param_1[0x2e];
    piVar1 = piVar6;
    do {
      if (piVar1 == (int *)*piVar6) {
        piVar1 = (int *)piVar6[1];
        break;
      }
      piVar1 = (int *)piVar1[1];
    } while (piVar1[2] != param_1[0x2e]);
    if (piVar1[3] != 0) {
      uVar2 = piVar1[0xc];
      iVar3 = param_1[0x2f];
      pvVar5 = (void *)fn_82279C58(auStack_50);
      fn_82271B78(param_1,pvVar5,iVar3,1,uVar2);
    }
    param_1[0x31] = 1;
    param_1[0x34] = 1;
    param_1[0x30] = 1;
    if (((void *)piVar1[0x42f] == (void *)0x0) || (piVar1[0xc] == 0)) {
      if (*param_1 != 0) {
        if (param_1[0x36] != 0) {
          param_1[0x36] = 0;
          *(undefined4 *)(*param_1 + 0x1a4) = DAT_8326b394;
        }
        param_1[0x37] = 0;
      }
    }
    else {
      fn_82272938(param_1,(void *)piVar1[0x42f],piVar1[2]);
    }
  }
  fn_82271780(param_1,param_1[0x2d]);
  piVar6 = (int *)param_1[0x2a];
  if (*(int *)(piVar6[1] + 8) == param_1[0x2d]) {
    if (*(int *)(piVar6[1] + 0x10b4) == 0) {
      return iVar7;
    }
    piVar1 = (int *)*piVar6;
    bVar4 = false;
    if (piVar6 != piVar1) {
      do {
        piVar6 = (int *)piVar6[1];
        if (piVar6[0x42d] == 0) {
          bVar4 = true;
        }
      } while (piVar6 != piVar1);
      if (bVar4) {
        iVar7 = 5;
        goto LAB_8227224c;
      }
    }
    iVar7 = 3;
  }
  else {
    iVar7 = 4;
LAB_8227224c:
    param_1[0x25] = 1;
  }
  return iVar7;
}
