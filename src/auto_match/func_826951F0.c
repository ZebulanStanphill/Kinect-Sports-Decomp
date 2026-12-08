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

extern void fn_826BCE08();
extern int fn_82F64268();
extern void fn_82F6A3F0();
extern int fn_82F6AEA8();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_826951F0(double param_1,double *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar4;
  char *pcVar5;
  undefined8 uVar3;
  char *pcVar6;
  int iVar7;
  char *apcStack_40 [4];
  
  apcStack_40[0] = (char *)0x0;
  pcVar5 = param_3;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pcVar6 = pcVar5 + (-1 - (int)param_3);
  if (*param_3 == '0') {
    cVar1 = param_3[1];
    iVar7 = (int)cVar1;
    if (('@' < cVar1) && (cVar1 < '[')) {
      iVar7 = cVar1 + 0x20;
    }
    if (iVar7 != 0x78) goto LAB_82695280;
    pcVar4 = param_3;
    fn_82F6A3F0((int)param_3,(int)apcStack_40,0);
LAB_82695278:
    param_1 = (double)(longlong)(int)pcVar4;
  }
  else {
LAB_82695280:
    pcVar4 = (char *)fn_82F64268(param_3,".Ee");
    if (pcVar4 != pcVar6) {
      fn_826BCE08(param_3,(int)apcStack_40);
      *param_2 = param_1;
      goto LAB_82695348;
    }
    iVar7 = 1;
    if (*param_3 == '-') {
      iVar2 = -1;
LAB_826952d4:
      iVar7 = iVar2;
      pcVar6 = pcVar5 + (-2 - (int)param_3);
      pcVar4 = param_3 + 1;
    }
    else {
      iVar2 = 1;
      pcVar4 = param_3;
      if (*param_3 == '+') goto LAB_826952d4;
    }
    if ((*pcVar4 == '0') && (pcVar5 = (char *)fn_82F6AEA8(pcVar4,"01234567"), pcVar5 == pcVar6)) {
      fn_82F6A3F0((int)pcVar4,(int)apcStack_40,8);
      pcVar4 = (char *)((int)pcVar4 * iVar7);
      goto LAB_82695278;
    }
    fn_826BCE08(pcVar4,(int)apcStack_40);
    param_1 = param_1 * (double)(longlong)iVar7;
  }
  *param_2 = param_1;
LAB_82695348:
  if ((apcStack_40[0] == param_3) || (uVar3 = 1, *apcStack_40[0] != '\0')) {
    uVar3 = 0;
  }
  return uVar3;
}
