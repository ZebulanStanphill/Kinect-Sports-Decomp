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

extern unsigned int DAT_832659cd;
extern unsigned int DAT_83276743;
extern int fn_8225B758();
extern int fn_8225B898();
extern int fn_825200F0();
extern void fn_82522D98();
extern float fn_82522FF0();
extern void fn_82599418();
extern int fn_8259A3A8();
extern int fn_827D6260();
extern int fn_82811400();
extern unsigned char fn_828EA610();
extern int fn_82A1EFC0();
extern int fn_82F64988();
extern unsigned int lbl_82196582;
extern unsigned int lbl_83156AA0;
extern unsigned int lbl_83265988;
extern unsigned int lbl_83265A24;
extern unsigned int lbl_832767AC;
extern float lbl_832767B0;

/* WARNING: Inlined function: __savegprlr_22 */

undefined8 fn_8251FE10(int *param_1,void *param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  uchar uVar7;
  int *piVar5;
  undefined8 uVar3;
  longlong lVar4;
  int iVar6;
  char *pcVar8;
  int in_stack_fffffda8;
  undefined4 auStack_200 [4];
  undefined1 auStack_1f0 [32];
  undefined1 auStack_1d0 [32];
  undefined1 auStack_1b0 [32];
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 auStack_188 [256];
  char acStack_88 [42];
  char acStack_5e [6];
  
  if ((*param_1 != 0) && (fn_825200F0((int)auStack_1f0,param_1), DAT_832659cd != '\0')) {
    if (param_5 == 0) {
      param_5 = lbl_83265988;
    }
    if (((*(char *)(param_5 + 0xd8) == '\0') && (uVar7 = fn_828EA610(param_5), uVar7 == '\0')) &&
       (iVar2 = *(int *)(param_5 + 0x120), iVar2 != -1)) {
      piVar5 = (int *)0x148;
      fn_82522D98(0x148);
      fn_82A1EFC0();
      piVar5[7] = (int)fn_8225B758;
      piVar5[4] = (int)fn_8225B898;
      piVar5[5] = param_4;
      uStack_18c = 1;
      fn_82F64988(auStack_188,0x80,param_2);
      pcVar8 = acStack_88;
      do {
        if (acStack_5e <= pcVar8) break;
        cVar1 = pcVar8[(int)&lbl_82196582 - (int)acStack_88];
        *pcVar8 = cVar1;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      if (pcVar8 == acStack_5e) {
        pcVar8[-1] = '\0';
      }
      uStack_190 = 0;
      iVar6 = *(int *)lbl_83156AA0;
      uVar3 = fn_82811400(auStack_1d0,4);
      lVar4 = (**(code **)(iVar6 + 0xc))(lbl_83156AA0,0x1b8,uVar3);
      if (lVar4 == 0) {
        iVar6 = 0;
      }
      else {
        auStack_200[0] = 0;
        iVar6 = fn_825200F0((int)auStack_1b0,param_1);
        iVar6 = fn_8259A3A8(lVar4,&uStack_190,param_5,auStack_200,iVar6,0);
      }
      *piVar5 = iVar6;
      if (lbl_832767AC == 0) {
        DAT_83276743 = 1;
        lbl_832767B0 = fn_82522FF0();
      }
      lbl_832767AC = lbl_832767AC + 1;
      fn_827D6260(lbl_83265A24,(int)auStack_1f0,*piVar5,iVar2,param_3,0,2,-0x7dae02b0,
                  in_stack_fffffda8);
      fn_82599418();
      return 1;
    }
  }
  return 0;
}
