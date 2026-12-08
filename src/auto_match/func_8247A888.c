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
extern void fn_8247ABF8();
extern int fn_82526C70();
extern int fn_82528BF8();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_8247A888(void *param_1,undefined4 *param_2,char *param_3,void *param_4,uint param_5)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char cVar5;
  char cVar7;
  undefined4 uVar6;
  undefined1 auStack_130 [256];
  
  cVar3 = *param_3;
  cVar5 = 'g';
  cVar7 = cVar3;
  if (cVar3 == 'g') {
    cVar7 = 'g';
    pcVar2 = param_3;
    do {
      pcVar2 = pcVar2 + 1;
      if (cVar7 == '\0') goto LAB_8247a8f8;
      cVar5 = pcVar2[(int)"gamemode" - (int)param_3];
      cVar7 = *pcVar2;
    } while (cVar7 == cVar5);
  }
  if (cVar7 != cVar5) {
    cVar5 = 's';
    cVar7 = cVar3;
    if (cVar3 == 's') {
      cVar7 = 's';
      pcVar2 = param_3;
      do {
        pcVar2 = pcVar2 + 1;
        if (cVar7 == '\0') goto LAB_8247a980;
        cVar5 = pcVar2[(int)"sportselect" - (int)param_3];
        cVar7 = *pcVar2;
      } while (cVar7 == cVar5);
    }
    if (cVar7 == cVar5) {
LAB_8247a980:
      if ((char *)((int)param_1 + 0x8ac) == (char *)0x0) {
        return 1;
      }
      if (*(char *)((int)param_1 + 0x8ac) == '\0') {
        return 1;
      }
      fn_82528BF8(*(void **)((int)param_1 + 0x2050),(void *)((int)param_1 + 0x8ac),param_4,param_5,0
                  ,1);
      uVar6 = *(undefined4 *)((int)param_1 + 0x788);
      goto LAB_8247abdc;
    }
    cVar5 = 'e';
    cVar7 = cVar3;
    if (cVar3 == 'e') {
      cVar7 = 'e';
      pcVar2 = param_3;
      do {
        pcVar2 = pcVar2 + 1;
        if (cVar7 == '\0') goto LAB_8247a8f8;
        cVar5 = pcVar2[(int)"eventselect" - (int)param_3];
        cVar7 = *pcVar2;
      } while (cVar7 == cVar5);
    }
    if (cVar7 != cVar5) {
      cVar5 = 'c';
      cVar7 = cVar3;
      if (cVar3 == 'c') {
        cVar7 = 'c';
        pcVar2 = param_3;
        do {
          pcVar2 = pcVar2 + 1;
          if (cVar7 == '\0') goto LAB_8247aa54;
          cVar5 = pcVar2[(int)"change_event" - (int)param_3];
          cVar7 = *pcVar2;
        } while (cVar7 == cVar5);
      }
      if (cVar7 == cVar5) {
LAB_8247aa54:
        piVar1 = (int *)fn_8225F160();
        if (*piVar1 == 0) {
          pcVar2 = "reviewsport";
        }
        else {
          if (*piVar1 != 2) {
            return 0;
          }
          pcVar2 = "reviewevent";
        }
        fn_82528BF8(*(void **)((int)param_1 + 0x770),pcVar2,param_4,param_5,0,1);
        return 2;
      }
      cVar5 = 'r';
      cVar7 = cVar3;
      if (cVar3 == 'r') {
        cVar7 = 'r';
        pcVar2 = param_3;
        do {
          pcVar2 = pcVar2 + 1;
          if (cVar7 == '\0') goto LAB_8247aae8;
          cVar5 = pcVar2[(int)"reviewteam" - (int)param_3];
          cVar7 = *pcVar2;
        } while (cVar7 == cVar5);
      }
      if (cVar7 == cVar5) {
LAB_8247aae8:
        if ((char *)((int)param_1 + 0xaac) == (char *)0x0) {
          return 1;
        }
        if (*(char *)((int)param_1 + 0xaac) == '\0') {
          return 1;
        }
        fn_82528BF8(*(void **)((int)param_1 + 0x2050),(void *)((int)param_1 + 0xaac),param_4,param_5
                    ,0,1);
        *param_2 = *(undefined4 *)((int)param_1 + 0x790);
        fn_8247ABF8(param_1,param_4,param_5);
        return 2;
      }
      cVar7 = cVar3;
      cVar5 = 's';
      if (cVar3 == 's') {
        iVar4 = (int)"startgame" - (int)param_3;
        cVar7 = 's';
        do {
          param_3 = param_3 + 1;
          if (cVar7 == '\0') goto LAB_8247ab84;
          cVar3 = param_3[iVar4];
          cVar7 = *param_3;
          cVar5 = cVar3;
        } while (cVar7 == cVar3);
      }
      if (cVar7 != cVar5) {
        return 0;
      }
LAB_8247ab84:
      if ((char *)((int)param_1 + 0x9ac) == (char *)0x0) {
        return 1;
      }
      if (*(char *)((int)param_1 + 0x9ac) == '\0') {
        return 1;
      }
      fn_82526C70(auStack_130,0x100,0xffffffff821bdbc4,(int)param_1 + 0x9ac,cVar3);
      fn_82528BF8(*(void **)((int)param_1 + 0x2050),auStack_130,param_4,param_5,0,1);
      if (param_2 == (undefined4 *)0x0) {
        return 2;
      }
      uVar6 = *(undefined4 *)((int)param_1 + 0x78c);
      goto LAB_8247abdc;
    }
  }
LAB_8247a8f8:
  if (((char *)((int)param_1 + 0x7ac) == (char *)0x0) || (*(char *)((int)param_1 + 0x7ac) == '\0'))
  {
    return 1;
  }
  fn_82528BF8(*(void **)((int)param_1 + 0x2050),(void *)((int)param_1 + 0x7ac),param_4,param_5,0,1);
  uVar6 = *(undefined4 *)((int)param_1 + 0x784);
LAB_8247abdc:
  *param_2 = uVar6;
  return 2;
}
