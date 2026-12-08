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

extern void fn_822315A0();
extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_8229AE10();
extern int fn_82526C70();
extern int fn_82672C20();
extern int fn_82672F30();
extern unsigned int lbl_82196582;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_822939A8(undefined8 param_1,int param_2,short *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  longlong lVar7;
  undefined4 uStack_2920;
  undefined4 uStack_291c;
  double dStack_2918;
  undefined1 auStack_2910 [4];
  void *pvStack_290c;
  undefined1 auStack_2908 [4];
  void *pvStack_2904;
  undefined8 uStack_2900;
  undefined1 auStack_28f0 [160];
  char acStack_2850 [10248];
  
  uStack_2920 = 0;
  uStack_291c = 0;
  fn_82273CD8(&uStack_2920,3);
  uStack_2900 = (longlong)param_2;
  puVar2 = (undefined4 *)((int)&uStack_2900 + 4);
  dStack_2918 = (double)uStack_2900;
  lVar7 = 10;
  do {
    puVar2[3] = 0;
    puVar2 = puVar2 + 4;
    *puVar2 = 0;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  pcVar6 = acStack_2850;
  iVar4 = (int)&lbl_82196582 - (int)acStack_2850;
  puVar5 = auStack_28f0;
  lVar7 = 10;
  do {
    if (*param_3 == -1) {
      pcVar3 = pcVar6;
      do {
        if (pcVar6 + 0x400 <= pcVar3) break;
        cVar1 = pcVar3[iVar4];
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (pcVar3 == pcVar6 + 0x400) {
        pcVar3[-1] = '\0';
      }
    }
    else {
      fn_82526C70(pcVar6,0x400,0xffffffff821aa66c);
    }
    fn_82273CD8(puVar5,4);
    *(char **)(puVar5 + 8) = pcVar6;
    lVar7 = lVar7 + -1;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 0x10;
    iVar4 = iVar4 + -0x400;
    pcVar6 = pcVar6 + 0x400;
    if (lVar7 == 0) {
      puVar2 = (undefined4 *)fn_8229AE10(auStack_2908,param_1);
      fn_82672F30(*puVar2,0xffffffff821aa670,0,auStack_28f0,10,1);
      if (pvStack_2904 != (void *)0x0) {
        fn_822315A0(pvStack_2904);
      }
      puVar2 = (undefined4 *)fn_8229AE10(auStack_2910,param_1);
      fn_82672C20(*puVar2,0xffffffff821aa684,&uStack_2920,1);
      if (pvStack_290c != (void *)0x0) {
        fn_822315A0(pvStack_290c);
      }
      pcVar6 = acStack_2850;
      lVar7 = 9;
      do {
        pcVar6 = pcVar6 + -0x10;
        fn_82273C88(pcVar6);
        lVar7 = lVar7 + -1;
      } while (-1 < lVar7);
      fn_82273C88(&uStack_2920);
      return;
    }
  } while( true );
}
