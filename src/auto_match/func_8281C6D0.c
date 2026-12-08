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

extern int fn_82814668();
extern int fn_82814728();
extern void fn_82814B70();
extern void fn_82814BF0();
extern void fn_82814C50();
extern int fn_82814E30();
extern void fn_82817160();
extern int fn_8281C540();
extern int fn_8281C5B0();
extern void fn_8281C620();
extern unsigned char fn_8281FDF0();
extern int fn_82821728();
extern int fn_828220E0();
extern void fn_82822210();

/* WARNING: Inlined function: __savegprlr_27 */

int fn_8281C6D0(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uchar uVar3;
  int iStack_40;
  undefined4 auStack_3c [3];
  
  if ((param_3 == 0) || (*param_1 != 0)) {
    if (*param_1 != 1) {
      if (*param_1 == 4) {
        param_1[1] = 4;
        (*(code *)param_1[5])(param_1[3],param_1[6],1);
      }
      goto LAB_8281c978;
    }
    *param_1 = 3;
    param_1[1] = 3;
  }
  else {
    *param_1 = 1;
    iStack_40 = param_3;
    auStack_3c[0] = param_2;
    do {
      if (iStack_40 == 0) {
        *param_1 = 0;
      }
      uVar1 = param_1[2];
      if (uVar1 < 8) {
        if (uVar1 == 1) {
          fn_8281C620((int)param_1,auStack_3c,&iStack_40);
          if (param_1[9] == 0) {
            *(uint *)(param_1[3] + 0x10) = *(uint *)(param_1[3] + 0x10) | 4;
            param_1[2] = 2;
LAB_8281c7c8:
            *param_1 = 1;
          }
        }
        else if (uVar1 == 2) {
          iVar2 = fn_828220E0(param_1[3]);
          if (iVar2 != 0) {
            param_1[1] = 1;
            goto LAB_8281c77c;
          }
          *(uint *)(param_1[3] + 0x10) = *(uint *)(param_1[3] + 0x10) | 8;
          iVar2 = fn_82814E30((void *)param_1[3]);
          if (iVar2 != 0) goto LAB_8281c778;
          param_1[2] = 3;
        }
        else if (uVar1 == 3) {
          iVar2 = fn_8281C540(param_1);
          if (iVar2 == 0) {
            iVar2 = 4;
LAB_8281c838:
            *param_1 = 1;
LAB_8281c83c:
            param_1[2] = iVar2;
          }
          else {
LAB_8281c820:
            fn_8281C620((int)param_1,auStack_3c,&iStack_40);
          }
        }
        else {
          if (uVar1 == 4) {
            *(uint *)(param_1[3] + 0x10) = *(uint *)(param_1[3] + 0x10) | 0x20;
            fn_82821728(param_1[3],1,0);
            param_1[2] = 5;
            goto LAB_8281c7c8;
          }
          if (uVar1 == 5) {
            *(uint *)(param_1[3] + 0x10) = *(uint *)(param_1[3] + 0x10) | 0x20;
            iVar2 = fn_82814728((void *)param_1[3],'\x01');
            if (iVar2 != 0) {
LAB_8281c778:
              param_1[1] = 2;
              goto LAB_8281c77c;
            }
            iVar2 = 6;
            goto LAB_8281c83c;
          }
          if (uVar1 == 6) {
            iVar2 = fn_8281C5B0(param_1);
            if (iVar2 != 0) goto LAB_8281c820;
            iVar2 = 7;
            goto LAB_8281c838;
          }
          if (uVar1 == 0) {
            iVar2 = fn_82814668("stream",param_1[5],param_1[6],param_1 + 3,0x2000,1);
            if (iVar2 != 0) goto LAB_8281c778;
            param_1[2] = 1;
          }
          else {
            fn_82814B70(param_1[3]);
            fn_82821728(param_1[3],1,1);
            fn_82814C50((void *)param_1[3]);
            fn_82822210((ulonglong)(uint)param_1[3]);
            uVar3 = fn_8281FDF0((void *)param_1[3],".instance");
            if (uVar3 == '\0') {
              fn_82814BF0((void *)param_1[3]);
            }
            *(uint *)(param_1[3] + 0x10) = *(uint *)(param_1[3] + 0x10) | 1;
            fn_82817160(param_1[3]);
            *param_1 = 2;
            if ((code *)param_1[5] != (code *)0x0) {
              (*(code *)param_1[5])(param_1[3],param_1[6],0);
            }
          }
        }
      }
      else {
LAB_8281c77c:
        *param_1 = 3;
      }
    } while (*param_1 == 1);
LAB_8281c978:
    if ((*param_1 == 0) || (*param_1 == 2)) goto LAB_8281c990;
  }
  *param_1 = 3;
LAB_8281c990:
  return *param_1;
}
