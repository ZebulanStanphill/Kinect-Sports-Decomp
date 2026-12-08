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

extern float fn_8280A580();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_25 */

void fn_8226C410(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  float fVar5;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x44)) {
    iVar3 = 0;
    dVar4 = 1.0;
    do {
      iVar1 = iVar3 + *(int *)(param_1 + 0x40);
      if ((*(uint *)(iVar1 + 0xe4) & *(uint *)(param_2 + 0x18)) != 0) {
        fVar5 = fn_8280A580(*(float *)(iVar1 + 0xc0));
        *(float *)(iVar3 + *(int *)(param_1 + 0x40) + 0xc0) = fVar5;
        iVar1 = iVar3 + *(int *)(param_1 + 0x40);
        *(float *)(iVar1 + 0xe8) = *(float *)(iVar1 + 0xc0) + *(float *)(param_2 + 0x14);
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        *(float *)(iVar3 + *(int *)(param_1 + 0x40) + 0xc4) =
             (float)((double)(float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - dVar4) *
             *(float *)(param_2 + 0xc);
        iVar1 = iVar3 + *(int *)(param_1 + 0x40);
        fVar5 = *(float *)(iVar1 + 0xc4);
        *(float *)(iVar1 + 0xc4) = fVar5 * fVar5;
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        *(float *)(iVar3 + *(int *)(param_1 + 0x40) + 200) =
             (float)((double)(float)(dVar4 - (double)*(float *)(param_2 + 0x10)) *
                     (double)(float)((double)(float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - dVar4)
                    + (double)*(float *)(param_2 + 0x10));
        *(undefined1 *)(iVar3 + *(int *)(param_1 + 0x40) + 0xe0) = 0;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0xf0;
    } while (iVar2 < *(int *)(param_1 + 0x44));
  }
  return;
}
