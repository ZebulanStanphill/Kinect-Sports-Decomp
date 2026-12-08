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
extern int fn_822790E0();
extern int fn_822C5B18();
extern void fn_82359C18();
extern void fn_82517978();
extern int fn_82526C70();
extern int fn_82672C20();
extern unsigned int lbl_821A8228;

/* WARNING: Inlined function: __savegprlr_23 */

undefined4 *
fn_82278BA0(undefined4 *param_1,undefined4 *param_2,int *param_3,char *param_4,undefined4 *param_5,
           undefined4 *param_6,undefined8 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  char cVar8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined1 auStack_d0 [128];
  
  *param_1 = &lbl_821A8228;
  param_1[2] = 0;
  param_1[3] = 0;
  fn_82517978(param_1 + 2,(void *)*param_2,(void *)param_2[1],'\0');
  uVar1 = *param_5;
  uVar2 = param_5[1];
  uVar3 = *param_6;
  uVar4 = param_6[1];
  param_1[0x16] = 0;
  param_1[0x8a] = uVar1;
  param_1[0x89] = 1;
  param_1[0x8b] = uVar2;
  param_1[0x8c] = uVar3;
  param_1[0x8d] = uVar4;
  *(undefined1 *)(param_1 + 0x96) = 0;
  param_1[0x97] = 0;
  fn_822C5B18(param_1 + 0x98,param_7);
  pcVar7 = (char *)(param_1 + 6);
  param_1[0x9e] = 0;
  iVar5 = (int)param_4 - (int)pcVar7;
  do {
    if (param_1 + 0x16 <= pcVar7) break;
    cVar6 = pcVar7[iVar5];
    *pcVar7 = cVar6;
    pcVar7 = pcVar7 + 1;
  } while (cVar6 != '\0');
  if (pcVar7 == (char *)(param_1 + 0x16)) {
    pcVar7[-1] = '\0';
  }
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined2 *)(param_1 + 0x29) = 0;
  *(undefined2 *)(param_1 + 0x49) = 0;
  *(undefined2 *)(param_1 + 0x69) = 0;
  do {
    if (param_3[1] == -1) {
      uStack_e0 = 0;
      uStack_dc = 0;
      fn_82526C70(auStack_d0,0x80,0xffffffff821a81d0);
      fn_82273CD8(&uStack_e0,2);
      uStack_d8 = 0;
      fn_82672C20(param_1[2],auStack_d0,&uStack_e0,1);
      param_1[0x89] = 0;
      fn_82273C88(&uStack_e0);
LAB_82278d40:
      param_1[0x93] = 0;
      param_1[0x92] = 0;
      param_1[0x95] = 0;
      param_1[0x94] = 0;
      param_1[0x8f] = 0;
      param_1[0x8e] = 0;
      param_1[0x91] = 0;
      param_1[0x90] = 0;
      if ((void *)param_2[1] != (void *)0x0) {
        fn_822315A0((void *)param_2[1]);
      }
      fn_82359C18((void *)param_7);
      return param_1;
    }
    cVar6 = *param_4;
    cVar8 = *(char *)(param_3 + 2);
    if (cVar6 == cVar8) {
      pcVar7 = param_4;
      do {
        pcVar7 = pcVar7 + 1;
        if (cVar6 == '\0') goto LAB_82278ce8;
        cVar6 = *pcVar7;
        cVar8 = pcVar7[(int)param_3 + (8 - (int)param_4)];
      } while (cVar6 == cVar8);
    }
    if (cVar6 == cVar8) {
LAB_82278ce8:
      fn_822790E0(param_1);
      goto LAB_82278d40;
    }
    param_3 = (int *)((int)param_3 + *param_3);
  } while( true );
}
