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

extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_824A09E8();
extern int fn_82672C20();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_824A0720(int param_1,int param_2,longlong param_3)

{
  unsigned int stack0x0000001c = 0;

  int *piVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  longlong lVar4;
  int iStack0000001c;
  undefined8 uStack_60;
  undefined1 auStack_50 [8];
  double dStack_48;
  undefined1 auStack_40 [8];
  char cStack_38;
  undefined1 auStack_30 [8];
  
  iStack0000001c = param_2;
  piVar1 = (int *)fn_824A09E8(param_1 + 0x88,&stack0x0000001c);
  if (*piVar1 != (int)param_3) {
    if (*(int *)(param_1 + 0x50) != 0) {
      puVar2 = (undefined4 *)((int)&uStack_60 + 4);
      lVar4 = 2;
      do {
        puVar2[3] = 0;
        puVar2 = puVar2 + 4;
        *puVar2 = 0;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      fn_82273CD8(auStack_50,3);
      uStack_60 = (longlong)param_2;
      dStack_48 = (double)uStack_60;
      fn_82273CD8(auStack_40,2);
      cStack_38 = '\x01' - (param_3 == 0);
      fn_82672C20(*(undefined4 *)(param_1 + 0x50),0xffffffff821bf13c,auStack_50,2);
      puVar3 = auStack_30;
      lVar4 = 1;
      do {
        puVar3 = puVar3 + -0x10;
        fn_82273C88(puVar3);
        lVar4 = lVar4 + -1;
      } while (-1 < lVar4);
    }
    piVar1 = (int *)fn_824A09E8(param_1 + 0x88,&stack0x0000001c);
    *piVar1 = (int)param_3;
  }
  return;
}
