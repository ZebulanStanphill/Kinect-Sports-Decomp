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

extern unsigned int fn_82FA5060();
extern int fn_82FA9410();
extern int fn_82FAB710();
extern unsigned int fn_82FABE80();
extern int fn_82FAD510();
extern void * fn_82FB40B0();
extern void fn_82FB4990();
extern int fn_82FB6240();
extern unsigned int lbl_831BC768;

/* WARNING: Inlined function: __savegprlr_25 */

void * fn_82FB54D0(int param_1,int *param_2,void *param_3,int *param_4)

{
  uchar uVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piStack_60;
  int iStack_5c;
  undefined1 auStack_58 [8];
  int iStack_50;
  int iStack_4c;
  
  pvVar2 = (void *)param_2[1];
  iVar3 = fn_82FA9410(pvVar2,*param_4);
  iVar8 = param_4[1];
  uVar1 = *(uchar *)(param_4 + 3);
  pvVar4 = (void *)fn_82FA5060(lbl_831BC768,0x54);
  if (pvVar4 != (void *)0x0) {
    pvVar4 = fn_82FB40B0(pvVar4,iVar3,param_1,param_3,uVar1);
    if (pvVar4 == (void *)0x0) {
      return (void *)0x0;
    }
    puVar5 = (undefined4 *)fn_82FB6240((void *)(param_1 + 0x54));
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = pvVar4;
      *(int *)((int)pvVar4 + 0x48) = iVar8 + iVar3;
      uVar6 = fn_82FABE80(param_3);
      if (uVar6 != 0) {
        *(undefined4 *)(uVar6 + 0xc) = 0;
      }
      iStack_5c = *param_2;
      iStack_50 = *(int *)(iStack_5c + 4);
      iStack_4c = 0;
      if (iStack_50 != 0) {
        do {
          iVar8 = iStack_50;
          iStack_50 = iVar8;
          if (iVar8 == param_2[1]) break;
          iStack_50 = *(int *)(iVar8 + 4);
          iStack_4c = iVar8;
        } while (iStack_50 != 0);
      }
      fn_82FAD510(&piStack_60,iStack_5c,&iStack_50,pvVar4);
      piVar7 = (int *)0x0;
      if ((piStack_60 != (int *)0x0) && (piVar7 = piStack_60, *(char *)(piStack_60 + 4) == '\0')) {
        piVar7 = (int *)(**(code **)(*piStack_60 + 0xc))
                                  (piStack_60,piStack_60[5],&iStack_5c,auStack_58);
      }
      fn_82FAB710(*(undefined4 *)(param_1 + 0x38),pvVar2,piVar7,*(undefined4 *)((int)pvVar4 + 0xc));
      return pvVar4;
    }
    fn_82FB4990(pvVar4);
  }
  return (void *)0x0;
}
