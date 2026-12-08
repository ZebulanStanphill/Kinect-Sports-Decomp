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

extern int altv207_13();
extern void fn_824DCB30();
extern int fn_829D3900();
extern unsigned int lbl_832179FC;

/* WARNING: Inlined function: __savegprlr_22 */

undefined8
fn_829DC890(undefined8 param_1,int param_2,void *param_3,int *param_4,int *param_5,uint *param_6)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 in_vs32 [16];
  undefined1 in_vs39 [16];
  undefined1 in_vs43 [16];
  undefined1 in_stack_ffffff18 [16];
  uint uStack_a0;
  int iStack_9c;
  ushort auStack_98 [4];
  float fStack_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  iVar1 = lbl_832179FC;
  uStack_88 = 0;
  uStack_78 = 0;
  fStack_90 = *(float *)(lbl_832179FC + 0x8f094);
  fStack_8c = -*(float *)(lbl_832179FC + 0x8f098);
  fStack_80 = -fStack_90;
  uStack_84 = 0;
  uStack_7c = *(undefined4 *)(lbl_832179FC + 0x8f09c);
  uStack_74 = 0;
  altv207_13(in_vs32,in_vs39);
  fn_824DCB30(in_stack_ffffff18,&uStack_a0,&iStack_9c,auStack_98);
  altv207_13(in_vs32,in_vs43);
  fn_824DCB30(in_stack_ffffff18,&fStack_90,&fStack_8c,&uStack_88);
  piVar2 = param_4 + 1;
  fn_829D3900(2,param_3,uStack_a0,iStack_9c,auStack_98[0],param_4,piVar2);
  piVar4 = param_4 + 3;
  piVar3 = param_4 + 2;
  fn_829D3900(2,param_3,(uint)fStack_90,(int)fStack_8c,(*((unsigned short *)(&(uStack_88)) + 0)),piVar3,piVar4);
  if ((*param_4 < param_4[2]) && (*piVar2 < *piVar4)) {
    *param_5 = (int)((float)(longlong)(param_4[2] - *param_4) /
                    ((*(float *)(iVar1 + 0x8f094) / *(float *)(iVar1 + 0x8f090)) * 2.0));
    iVar1 = (int)((float)(longlong)(*piVar4 - *piVar2) /
                 ((*(float *)(iVar1 + 0x8f09c) + *(float *)(iVar1 + 0x8f098)) /
                 *(float *)(iVar1 + 0x8f090)));
    param_5[1] = iVar1;
    if ((0 < *param_5) && (0 < iVar1)) {
      if (*param_4 < 0) {
        *param_6 = *param_6 | 0x80;
        *param_4 = 0;
      }
      if (*piVar2 < 0) {
        *piVar2 = 0;
      }
      if (*(int *)(param_2 + 4) < *piVar3) {
        *param_6 = *param_6 | 0x100;
        *piVar3 = *(int *)(param_2 + 4);
      }
      if (*(int *)(param_2 + 8) <= *piVar4) {
        *piVar4 = *(int *)(param_2 + 8);
      }
      if (*param_5 <= *piVar3 - *param_4) {
        if (param_5[1] <= *piVar4 - *piVar2) {
          if (*piVar4 < param_5[1] << 1) {
            *param_6 = *param_6 | 0x200;
          }
          return 0;
        }
      }
    }
  }
  return 0xffffffff80004005;
}
