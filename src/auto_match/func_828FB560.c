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

extern int fn_828F0170();
extern unsigned int fn_828FA0E0();
extern int fn_828FB270();
extern int isalpha();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_28 */

char * fn_828FB560(void *param_1,undefined1 *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint auStack_70 [2];
  undefined1 auStack_68 [4];
  undefined4 uStack_64;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [36];
  
  if ((((((*(uint *)((int)param_1 + 0x28) & 2) != 0) &&
        (param_2 + 1 < *(undefined1 **)((int)param_1 + 4))) &&
       (iVar1 = isalpha(*param_2), iVar1 != 0)) &&
      ((iVar1 = isalpha(param_2[1]), iVar1 != 0 && (param_2 + 2 < *(char **)((int)param_1 + 4)))))
     && (param_2[2] == '.')) {
    iVar1 = fn_828FB270(param_1,param_2 + 3,auStack_70);
    if (((iVar1 != 0) && (auStack_70[0] < 0x100)) &&
       ((pcVar3 = param_2 + 3 + iVar1, pcVar3 < *(char **)((int)param_1 + 4) && (*pcVar3 == '.'))))
    {
      pcVar3 = pcVar3 + 1;
      uVar2 = fn_828FB270(param_1,pcVar3,auStack_70);
      if (uVar2 == 0) {
        uVar2 = fn_828FA0E0(param_1,pcVar3,auStack_70);
        if (uVar2 == 0) {
          return (char *)0x0;
        }
        auStack_70[0] = 0;
      }
      if ((auStack_70[0] < 0x100) &&
         (pcVar3 = pcVar3 + (uVar2 - (int)param_2), pcVar3 < (char *)0x20)) {
        memcpy(auStack_50,param_2,pcVar3);
        auStack_50[(int)pcVar3] = 0;
        iVar1 = fn_828F0170(auStack_50,1,auStack_68);
        if (-1 < iVar1) {
          *param_3 = uStack_64;
          return pcVar3;
        }
      }
    }
  }
  return (char *)0x0;
}
