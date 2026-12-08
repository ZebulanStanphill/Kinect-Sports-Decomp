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

extern int fn_8225F160();
extern int fn_8225F670();
extern int fn_8225FDE0();
extern void fn_82485238();
extern void fn_82485358();
extern int fn_82526C70();
extern void fn_82E1CAD0();
extern void fn_82E1CB08();
extern void fn_82E1CB88();
extern void fn_82E1CC60();
extern void fn_82E1CCA8();
extern int fn_82F64020();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82484EE0(double param_1,int *param_2,uint param_3,int *param_4,int *param_5,void *param_6)

{
  char cVar1;
  char *pcVar3;
  int iVar4;
  ulonglong uVar2;
  int *piVar5;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [72];
  
  auStack_80[0] = 0;
  if (param_3 < 0x4c) {
    fn_82485358(auStack_80,param_3);
  }
  else {
    fn_82F64020(auStack_80,0x40,0xffffffff821a6774);
  }
  pcVar3 = (char *)fn_8225F670();
  if ((*pcVar3 != '\0') && (iVar4 = fn_8225FDE0(0x6b,1), iVar4 == 0)) {
    uVar2 = 0x6b;
    fn_82E1CAD0(0x6b);
    if ((uVar2 & 0xff) != 0) {
      fn_82E1CC60(-0x7de585c0,(float)param_1);
      fn_82E1CB08("Option",auStack_80,(void *)0x0);
      fn_82526C70(auStack_90,10,0xffffffff821a6800,*param_4);
      fn_82E1CB08("MenuId",auStack_90,(void *)0x0);
      fn_82E1CB88(-0x7de585c8,1);
      fn_82E1CB08("Tag",param_6,(void *)0x0);
      fn_82E1CCA8();
    }
  }
  if (param_3 == 1) {
    piVar5 = param_2 + 0x10d;
    iVar4 = (int)param_6 - (int)piVar5;
    do {
      if (param_2 + 0x14d <= piVar5) break;
      cVar1 = *(char *)(iVar4 + (int)piVar5);
      *(char *)piVar5 = cVar1;
      piVar5 = (int *)((int)piVar5 + 1);
    } while (cVar1 != '\0');
    if (piVar5 == param_2 + 0x14d) {
      *(char *)((int)piVar5 + -1) = '\0';
    }
    if (param_5 == (int *)0x0) {
      param_2[7] = 0;
    }
    else {
      param_2[7] = *param_5;
    }
    piVar5 = (int *)fn_8225F160();
    if (*piVar5 != 2) {
      fn_82526C70(param_2 + 0x14d,0x100,0xffffffff821bdc2c);
      fn_82526C70(param_2 + 0x18d,0x100,0xffffffff821bdc3c);
      fn_82526C70(param_2 + 0x1cd,0x100,0xffffffff821bd808);
    }
  }
  else if (param_3 == 2) {
    piVar5 = param_2 + 0x10d;
    iVar4 = (int)param_6 - (int)piVar5;
    do {
      if (param_2 + 0x14d <= piVar5) break;
      cVar1 = *(char *)(iVar4 + (int)piVar5);
      *(char *)piVar5 = cVar1;
      piVar5 = (int *)((int)piVar5 + 1);
    } while (cVar1 != '\0');
    if (piVar5 == param_2 + 0x14d) {
      *(char *)((int)piVar5 + -1) = '\0';
    }
    if (param_5 == (int *)0x0) {
      param_2[7] = 0;
    }
    else {
      param_2[7] = *param_5;
    }
    piVar5 = param_2 + 0x14d;
    iVar4 = (int)"sport_bowling" - (int)piVar5;
    do {
      if (param_2 + 0x18d <= piVar5) break;
      cVar1 = *(char *)(iVar4 + (int)piVar5);
      *(char *)piVar5 = cVar1;
      piVar5 = (int *)((int)piVar5 + 1);
    } while (cVar1 != '\0');
    if (piVar5 == param_2 + 0x18d) {
      *(char *)((int)piVar5 + -1) = '\0';
    }
    piVar5 = param_2 + 0x18d;
    iVar4 = (int)"bowling_main" - (int)piVar5;
    do {
      if (param_2 + 0x1cd <= piVar5) break;
      cVar1 = *(char *)(iVar4 + (int)piVar5);
      *(char *)piVar5 = cVar1;
      piVar5 = (int *)((int)piVar5 + 1);
    } while (cVar1 != '\0');
    if (piVar5 == param_2 + 0x1cd) {
      *(char *)((int)piVar5 + -1) = '\0';
    }
  }
  else if (param_3 == 3) {
    piVar5 = param_2 + 0x10d;
    iVar4 = (int)param_6 - (int)piVar5;
    do {
      if (param_2 + 0x14d <= piVar5) break;
      cVar1 = *(char *)(iVar4 + (int)piVar5);
      *(char *)piVar5 = cVar1;
      piVar5 = (int *)((int)piVar5 + 1);
    } while (cVar1 != '\0');
    if (piVar5 == param_2 + 0x14d) {
      *(char *)((int)piVar5 + -1) = '\0';
    }
    if (param_5 == (int *)0x0) {
      param_2[7] = 0;
    }
    else {
      param_2[7] = *param_5;
    }
  }
  else if ((3 < (int)param_3) &&
          (((int)param_3 < 0x19 || ((0x19 < (int)param_3 && ((int)param_3 < 0x1f)))))) {
    piVar5 = param_2 + 0x18d;
    iVar4 = (int)param_6 - (int)piVar5;
    do {
      if (param_2 + 0x1cd <= piVar5) break;
      cVar1 = *(char *)(iVar4 + (int)piVar5);
      *(char *)piVar5 = cVar1;
      piVar5 = (int *)((int)piVar5 + 1);
    } while (cVar1 != '\0');
    if (piVar5 == param_2 + 0x1cd) {
      *(char *)((int)piVar5 + -1) = '\0';
    }
    if (param_5 != (int *)0x0) {
      param_2[8] = *param_5;
    }
  }
  fn_82485238(param_3);
  if ((param_4 != (int *)0x0) && (*param_4 != 0)) {
    *param_2 = *param_4;
  }
  return;
}
