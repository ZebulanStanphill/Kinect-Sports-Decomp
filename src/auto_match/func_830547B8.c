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
extern int fn_83054288();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_830547B8(int param_1,int param_2,undefined8 param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_40;
  int iStack_3c;
  undefined1 auStack_38 [16];
  
  if ((*(uint *)(param_2 + 0x30) & 0xe0000000) == 0x40000000) {
    iVar3 = *(int *)(param_1 + 0xac);
    iVar1 = 0;
    while (iVar2 = iVar3, iVar2 != 0) {
      if (iVar2 == param_2) {
        if (iVar2 == *(int *)(param_1 + 0xac)) {
          *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(iVar2 + 0xc);
        }
        else {
          *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0xc);
        }
        break;
      }
      iVar1 = iVar2;
      iVar3 = *(int *)(iVar2 + 0xc);
    }
  }
  else {
    if (param_4 == '\0') {
      iVar1 = *(int *)(param_1 + 0xa0);
      if (iVar1 != param_2) {
        iStack_3c = 0;
        iStack_40 = iVar1;
        if (iVar1 != 0) {
          do {
            iStack_40 = iVar1;
            if (iStack_40 == param_2) {
              fn_83054288(auStack_38,param_1 + 0xa0,&iStack_40);
              goto LAB_830548d4;
            }
            iVar1 = *(int *)(iStack_40 + 0xc);
            iStack_3c = iStack_40;
          } while (*(int *)(iStack_40 + 0xc) != 0);
          iStack_40 = 0;
        }
        goto LAB_830548d4;
      }
    }
    iVar1 = *(int *)(param_1 + 0xa0);
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0xc) == 0) {
        *(undefined4 *)(param_1 + 0xa0) = 0;
        *(undefined4 *)(param_1 + 0xa4) = 0;
        *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -1;
      }
      else {
        *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(iVar1 + 0xc);
        *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + -1;
      }
    }
  }
LAB_830548d4:
  iVar1 = *(int *)(param_1 + 0x60);
  iVar3 = iVar1 + 0x10;
  RtlEnterCriticalSection(iVar3);
  if (*(int *)(iVar1 + 0x98) == 0) {
    *(int *)(iVar1 + 0x98) = param_2;
    *(undefined4 *)(param_2 + 0xc) = 0;
    RtlLeaveCriticalSection(iVar3);
  }
  else {
    *(int *)(param_2 + 0xc) = *(int *)(iVar1 + 0x98);
    *(int *)(iVar1 + 0x98) = param_2;
    RtlLeaveCriticalSection(iVar3);
  }
  return;
}
