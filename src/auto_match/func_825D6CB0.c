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

extern void fn_828F10B0();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_28 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

int fn_825D6CB0(double param_1,double param_2,double param_3,double param_4,double param_5,
               double param_6,double param_7,double param_8,int param_9,undefined4 *param_10,
               undefined4 *param_11,undefined4 *param_12)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  
  if (((param_8 != -1.0) &&
      ((float)(param_7 - param_8) <=
       *(float *)(*(int *)(param_9 + 0x2c) * 0x28 + *(int *)(param_9 + 0x138) + 0x24))) ||
     (*(char *)(param_9 + 0x1c0) != '\0')) {
    iVar4 = -1;
  }
  else {
    uStack_70 = *param_11;
    iVar4 = *(int *)(param_9 + 0x2c);
    uStack_6c = param_11[1];
    uStack_68 = param_11[2];
    iVar5 = iVar4 * 0x28;
    uStack_60 = *param_12;
    uStack_5c = param_12[1];
    uStack_58 = param_12[2];
    fStack_64 = (float)param_5;
    fStack_54 = (float)param_6;
    fn_828F10B0((void *)(*(int *)(param_9 + 0x138) + iVar5 + 0x10),&uStack_70,8);
    uVar1 = param_10[1];
    uVar2 = param_10[2];
    *(undefined4 *)(*(int *)(param_9 + 0x138) + iVar5) = *param_10;
    *(undefined4 *)(*(int *)(param_9 + 0x138) + iVar5 + 4) = uVar1;
    *(undefined4 *)(*(int *)(param_9 + 0x138) + iVar5 + 8) = uVar2;
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    *(float *)(*(int *)(param_9 + 0x138) + iVar5 + 0xc) =
         (float)((double)(float)(param_2 - param_1) *
                 (double)((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) + param_1);
    *(float *)(*(int *)(param_9 + 0x138) + iVar5 + 0x20) = (float)param_7;
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    *(float *)(*(int *)(param_9 + 0x138) + iVar5 + 0x24) =
         (float)((double)(float)((double)(float)(param_4 - param_3) *
                                 (double)((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) +
                                param_3) + param_7);
    fVar3 = *(float *)(*(int *)(param_9 + 0x138) + iVar5 + 0x24);
    if (*(float *)(param_9 + 0x4c) < fVar3) {
      *(float *)(param_9 + 0x4c) = fVar3;
    }
    iVar5 = *(int *)(param_9 + 0x2c) + 1;
    *(int *)(param_9 + 0x2c) = iVar5;
    if (iVar5 == *(int *)(param_9 + 0x28)) {
      *(undefined4 *)(param_9 + 0x2c) = 0;
    }
  }
  return iVar4;
}
