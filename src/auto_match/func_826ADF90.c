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

extern int fn_826AACB0();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void fn_826ADF90(int param_1,char *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  unsigned int stack0x00000020 = 0;

  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined8 uStack00000020;
  undefined8 uStack00000028;
  undefined8 uStack00000030;
  undefined8 uStack00000038;
  undefined8 uStack00000040;
  undefined8 uStack00000048;
  char *pcStack_138;
  char *pcStack_134;
  undefined4 uStack_130;
  char *pcStack_12c;
  undefined4 uStack_128;
  char acStack_120 [256];
  
  iVar2 = *(int *)(param_1 + 0xa0);
  uStack00000020 = param_3;
  uStack00000028 = param_4;
  uStack00000030 = param_5;
  uStack00000038 = param_6;
  uStack00000040 = param_7;
  uStack00000048 = param_8;
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x74) + 0x94))();
    if (iVar2 == 0) {
      return;
    }
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x74) + 0x94))();
  }
  else {
    if (*(int *)(iVar2 + 4) == 0) {
      return;
    }
    pcVar4 = param_2;
    if (*(char *)(iVar2 + 10) == '\0') {
      piVar3 = *(int **)(iVar2 + 4);
    }
    else {
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      pcStack_134 = pcVar4 + (-1 - (int)param_2);
      if (param_2[(int)(pcStack_134 + -1)] == '\n') {
        pcStack_134 = pcVar4 + (-2 - (int)param_2);
      }
      pcStack_12c = acStack_120;
      uStack_130 = 2;
      uStack_128 = 0x100;
      pcStack_138 = param_2;
      fn_826AACB0(&uStack_130,"{0} : {1}\n",&pcStack_138,(void *)(iVar2 + 0xc));
      piVar3 = *(int **)(iVar2 + 4);
      param_2 = acStack_120;
    }
  }
  (**(code **)(*piVar3 + 4))(piVar3,0x21,param_2,&stack0x00000020);
  return;
}
