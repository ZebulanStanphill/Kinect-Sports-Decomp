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

extern unsigned int ___C__0BH_EIIBDPK_hasReachedHoldPosition__AA_;
extern int fn_8227A358();
extern void fn_8227B548();
extern void fn_8227C308();
extern void fn_82284A40();
extern int fn_82526A20();

void fn_8227BDC8(int *param_1,longlong param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  longlong lVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  
  pcVar3 = (char *)param_2;
  cVar7 = *pcVar3;
  cVar5 = 'a';
  cVar6 = cVar7;
  if (cVar7 == 'a') {
    cVar6 = 'a';
    lVar4 = param_2;
    do {
      lVar4 = lVar4 + 1;
      if (cVar6 == '\0') goto LAB_8227be30;
      cVar5 = ((char *)lVar4)[(int)"activeStateHasChanged" - (int)pcVar3];
      cVar6 = *(char *)lVar4;
    } while (cVar6 == cVar5);
  }
  if (cVar6 == cVar5) {
LAB_8227be30:
    bVar1 = *(byte *)(param_3 + 8);
    param_1[0x297] = (uint)bVar1;
    if (bVar1 != 0) {
      param_1[0x298] = 1;
      param_1[0x292] = 3;
    }
  }
  else {
    cVar5 = 'o';
    cVar6 = cVar7;
    if (cVar7 == 'o') {
      cVar6 = 'o';
      lVar4 = param_2;
      do {
        lVar4 = lVar4 + 1;
        if (cVar6 == '\0') goto LAB_8227bea0;
        cVar5 = ((char *)lVar4)[(int)"onLayoutReady" - (int)pcVar3];
        cVar6 = *(char *)lVar4;
      } while (cVar6 == cVar5);
    }
    if (cVar6 == cVar5) {
LAB_8227bea0:
      param_1[0x292] = 1;
      param_1[0x293] = 0;
      fn_8227C308(param_1);
      (**(code **)(*param_1 + 8))(param_1);
      if ((param_1[0x294] != 0) || (param_1[0x295] != 0)) {
        param_1[0x295] = 0;
        fn_8227B548(param_1);
      }
    }
    else {
      cVar5 = 'h';
      cVar6 = cVar7;
      if (cVar7 == 'h') {
        cVar6 = 'h';
        lVar4 = param_2;
        do {
          lVar4 = lVar4 + 1;
          if (cVar6 == '\0') goto LAB_8227bf48;
          cVar5 = ((char *)lVar4)[(int)&___C__0BH_EIIBDPK_hasReachedHoldPosition__AA_ - (int)pcVar3]
          ;
          cVar6 = *(char *)lVar4;
        } while (cVar6 == cVar5);
      }
      if (cVar6 == cVar5) {
LAB_8227bf48:
        param_1[0x292] = 4;
        param_1[0x293] = 0;
        if ((param_1[0x291] != 0) && (param_1[0x45a] != 0)) {
          fn_82284A40(param_1[0x45a],(uint)(param_1 + 0x5c),0);
        }
      }
      else {
        cVar6 = 'h';
        if (cVar7 == 'h') {
          cVar7 = 'h';
          lVar4 = param_2;
          do {
            lVar4 = lVar4 + 1;
            if (cVar7 == '\0') goto LAB_8227bfd0;
            cVar6 = ((char *)lVar4)[(int)"hasReachedEnd" - (int)pcVar3];
            cVar7 = *(char *)lVar4;
          } while (cVar7 == cVar6);
        }
        if (cVar7 == cVar6) {
LAB_8227bfd0:
          param_1[0x292] = 2;
          param_1[0x298] = 0;
          param_1[0x293] = 0;
        }
        else {
          iVar2 = fn_82526A20(param_2,0xffffffff821a8594);
          if (iVar2 == 0) {
            iVar2 = param_1[0x28d] + 1;
          }
          else {
            iVar2 = fn_82526A20(param_2,0xffffffff821a85a8);
            if (iVar2 != 0) {
              iVar2 = fn_82526A20(param_2,0xffffffff821a85bc);
              if (iVar2 == 0) {
                param_1[0x290] = 1;
                return;
              }
              iVar2 = fn_82526A20(param_2,0xffffffff821a85d4);
              if (iVar2 == 0) {
                param_1[0x28f] = 1;
                return;
              }
              fn_8227A358(param_1,param_2);
              return;
            }
            iVar2 = param_1[0x28d] + -1;
          }
          param_1[0x28d] = iVar2;
        }
      }
    }
  }
  return;
}
