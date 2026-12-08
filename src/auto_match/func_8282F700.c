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

extern int fn_82F674A0();
extern int fn_82F6E740();
extern int memset();
extern int strncat();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8282F700(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char acStack_470 [16];
  undefined2 uStack_460;
  undefined1 auStack_45e [270];
  char acStack_350 [272];
  char acStack_240 [272];
  char acStack_130 [272];
  
  uStack_460 = 0;
  memset(auStack_45e,0,0x103);
  acStack_470[0] = '\0';
  acStack_470[1] = '\0';
  acStack_470[2] = 0;
  acStack_350[0] = '\0';
  acStack_350[1] = '\0';
  memset(acStack_350 + 2,0,0x103);
  acStack_240[0] = '\0';
  acStack_240[1] = '\0';
  memset(acStack_240 + 2,0,0x103);
  acStack_130[0] = '\0';
  acStack_130[1] = '\0';
  memset(acStack_130 + 2,0,0x103);
  fn_82F6E740(*(void **)(param_1 + 0xcc),acStack_470,acStack_350,(void *)0x0,(void *)0x0);
  fn_82F6E740(*(void **)(param_1 + 0xd4),(void *)0x0,(void *)0x0,acStack_240,acStack_130);
  pcVar3 = acStack_470;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  strncat(&uStack_460,acStack_470,pcVar3 + (-1 - (int)acStack_470));
  pcVar3 = acStack_350;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  strncat(&uStack_460,acStack_350,pcVar3 + (-1 - (int)acStack_350));
  pcVar3 = acStack_240;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  strncat(&uStack_460,acStack_240,pcVar3 + (-1 - (int)acStack_240));
  pcVar3 = acStack_130;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  strncat(&uStack_460,acStack_130,pcVar3 + (-1 - (int)acStack_130));
  iVar2 = fn_82F674A0(&uStack_460,0xffffffff8201f03c);
  *param_2 = iVar2;
  if (iVar2 == 0) {
    iVar2 = fn_82F674A0(*(undefined4 *)(param_1 + 0xd4),0xffffffff8201f040);
    *param_2 = iVar2;
  }
  return;
}
