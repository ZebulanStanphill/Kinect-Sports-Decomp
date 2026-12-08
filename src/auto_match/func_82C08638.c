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

extern void fn_82C06C18();
extern int fn_82C08290();
extern long fn_82C10F40();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82C08638(int *param_1,ulonglong param_2,ulonglong param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uchar uVar5;
  int iStack_50;
  int iStack_4c;
  int aiStack_48 [4];
  
  iStack_4c = 0;
  iStack_50 = 0;
  aiStack_48[0] = 0;
  if ((((param_2 & 0xff) != (param_3 & 0xff)) &&
      (iVar3 = (**(code **)(*param_1 + 0x10))(*param_1,param_2,param_3), iVar3 >= 0)) &&
     (iVar3 = fn_82C10F40((void *)param_1[0x8e],(uchar)param_2,&iStack_4c), iVar3 >= 0)) {
    uVar5 = (uchar)param_3;
    iVar3 = fn_82C10F40((void *)param_1[0x8e],uVar5,&iStack_50);
    if (((((iVar3 == -0x7fafffea) || (iVar3 >= 0)) &&
         ((iStack_50 != 0 || (iVar3 = fn_82C08290(param_1,uVar5,param_4), iVar3 >= 0)))) &&
        ((iVar3 = fn_82C10F40((void *)param_1[0x8e],uVar5,&iStack_50), iVar3 >= 0 &&
         (uVar2 = *(uint *)(iStack_4c + 4), uVar2 != 2)))) &&
       ((uVar2 != 0 &&
        (((*(int *)(iStack_50 + 4) != 3 && (*(int *)(iStack_50 + 4) != 1)) && (uVar2 <= 3)))))) {
      if (uVar2 == 1) {
        *(undefined4 *)(iStack_4c + 4) = 2;
        *(undefined4 *)(iStack_4c + 0x10) = 1;
        *(uchar *)(iStack_4c + 0x14) = uVar5;
      }
      else {
        if (uVar2 == 2) {
          return;
        }
        if (uVar2 == 0) {
          return;
        }
        *(undefined4 *)(iStack_4c + 4) = 0;
        iVar3 = fn_82C10F40((void *)param_1[0x8e],*(uchar *)(iStack_4c + 0x14),aiStack_48);
        if (iVar3 < 0) {
          return;
        }
        *(undefined4 *)(aiStack_48[0] + 4) = 2;
        *(undefined4 *)(aiStack_48[0] + 0x10) = 1;
        *(uchar *)(aiStack_48[0] + 0x14) = uVar5;
        bVar1 = *(byte *)(iStack_4c + 0x14);
        *(undefined4 *)(iStack_4c + 0x10) = 0;
        *(undefined1 *)(iStack_4c + 0x14) = 0;
        *(undefined4 *)(iStack_4c + 0x18) = 0;
        piVar4 = param_1;
        fn_82C06C18((int)param_1,param_2);
        if ((int)piVar4 < 0) {
          return;
        }
        iStack_4c = 0;
        param_2 = (ulonglong)bVar1;
      }
      uVar2 = *(uint *)(iStack_50 + 4);
      if ((uVar2 <= 3) && (uVar2 != 1)) {
        if (uVar2 == 2) {
          piVar4 = param_1;
          fn_82C06C18((int)param_1,param_3);
          if ((int)piVar4 >= 0) {
            iStack_50 = 0;
            iVar3 = fn_82C08290(param_1,uVar5,param_4);
            if ((iVar3 >= 0) &&
               (iVar3 = fn_82C10F40((void *)param_1[0x8e],uVar5,&iStack_50), iVar3 >= 0)) {
              *(undefined4 *)(iStack_50 + 4) = 1;
              *(undefined4 *)(iStack_50 + 0x10) = 0;
              *(undefined1 *)(iStack_50 + 0x14) = 0;
              *(undefined4 *)(iStack_50 + 0x18) = 0;
            }
          }
        }
        else if (uVar2 == 0) {
          *(undefined4 *)(iStack_50 + 4) = 3;
          *(undefined4 *)(iStack_50 + 0x10) = 1;
          *(char *)(iStack_50 + 0x14) = (char)param_2;
        }
      }
    }
  }
  return;
}
