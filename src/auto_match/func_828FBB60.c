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

extern unsigned int fn_828F9E30();
extern unsigned int fn_828FA0E0();
extern int fn_828FA220();
extern int fn_828FA3B0();
extern int fn_828FA428();
extern int fn_828FB0B0();
extern int fn_828FB1A0();
extern int fn_828FB270();
extern int fn_828FB560();
extern int fn_828FB6C0();
extern unsigned int fn_828FB8D0();
extern int fn_828FB948();
extern int isalpha();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_828FBB60(int *param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar4;
  uint uVar5;
  longlong lVar3;
  undefined4 uVar6;
  int *piVar7;
  
  param_1[10] = param_2;
  uVar5 = 0;
  param_3[4] = param_1[6];
  param_3[5] = param_1[7];
  iVar4 = fn_828FB6C0(param_1);
  if (iVar4 == 0) {
    param_3[4] = param_1[6];
    param_3[5] = param_1[7];
    pcVar2 = (char *)*param_1;
    if (pcVar2 < (char *)param_1[1]) {
      cVar1 = *pcVar2;
      if (((('/' < cVar1) && (cVar1 < ':')) || (cVar1 == '.')) &&
         ((param_1[0xd] == 0 || ((param_1[10] & 4U) != 0)))) {
        piVar7 = param_3 + 2;
        uVar5 = fn_828F9E30(param_1,pcVar2,piVar7);
        if (uVar5 == 0) {
          lVar3 = fn_828FB0B0(param_1,*param_1,piVar7);
          if (lVar3 == 0) {
            lVar3 = fn_828FB1A0(param_1,*param_1,piVar7);
            if (lVar3 == 0) {
              lVar3 = fn_828FB270(param_1,*param_1,piVar7);
              if (lVar3 != 0) {
                *param_3 = 3;
                iVar4 = fn_828FA428(param_1,(void *)(*param_1 + (int)lVar3),param_3);
                uVar5 = iVar4 + (int)lVar3;
                goto LAB_828fbe0c;
              }
              goto LAB_828fbdf0;
            }
            *param_3 = 4;
            if (*piVar7 == 0) {
              uVar6 = 3;
              goto LAB_828fbc84;
            }
          }
          else {
            uVar6 = 4;
LAB_828fbc84:
            *param_3 = uVar6;
          }
          uVar5 = (uint)lVar3;
          iVar4 = fn_828FA428(param_1,(void *)(*param_1 + uVar5),param_3);
        }
        else {
          *param_3 = 5;
          iVar4 = fn_828FA3B0(param_1,(void *)(*param_1 + uVar5),param_3);
        }
        uVar5 = iVar4 + uVar5;
        goto LAB_828fbe0c;
      }
      if (cVar1 == '\'') {
        uVar5 = fn_828FB8D0(param_1,pcVar2);
        if (uVar5 != 0) {
          uVar6 = 4;
          goto LAB_828fbe08;
        }
      }
      else if (cVar1 == '\"') {
        uVar5 = fn_828FB948(param_1,pcVar2,param_3 + 2);
        if (uVar5 != 0) {
          uVar6 = 10;
          goto LAB_828fbe08;
        }
      }
      else if (((param_1[10] & 4U) == 0) || (cVar1 != '<')) {
        iVar4 = isalpha(cVar1);
        if (((iVar4 != 0) || (cVar1 = *(char *)*param_1, cVar1 == '_')) ||
           ((((param_1[0xd] != 0 && ((param_1[10] & 4U) == 0)) && ('/' < cVar1)) && (cVar1 < ':'))))
        {
          if ((param_1[10] & 2U) != 0) {
            uVar5 = fn_828FB560(param_1,*param_1,param_3 + 2);
            if (uVar5 != 0) {
              uVar6 = 0;
              goto LAB_828fbe08;
            }
          }
          uVar5 = fn_828FA0E0(param_1,(void *)*param_1,param_3 + 2);
          if (uVar5 != 0) {
            uVar6 = 9;
            goto LAB_828fbe08;
          }
        }
      }
      else {
        uVar5 = fn_828FB948(param_1,pcVar2,param_3 + 2);
        if (uVar5 != 0) {
          uVar6 = 0xb;
          goto LAB_828fbe08;
        }
      }
LAB_828fbdf0:
      uVar5 = fn_828FA220(param_1,*param_1,param_3 + 2);
      uVar6 = 1;
    }
    else {
      uVar6 = 0xd;
    }
  }
  else {
    uVar6 = 0xc;
  }
LAB_828fbe08:
  *param_3 = uVar6;
LAB_828fbe0c:
  iVar4 = *param_1;
  param_3[7] = uVar5;
  param_3[6] = iVar4;
  *param_1 = *param_1 + uVar5;
  return 0;
}
