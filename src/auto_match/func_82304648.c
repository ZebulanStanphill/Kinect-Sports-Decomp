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

extern float fn_82809CB0();
extern float lbl_831DF1B0;

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

void fn_82304648(int param_1)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  dVar6 = (double)lbl_831DF1B0;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  dVar5 = 10.0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined4 *)(param_1 + 0x50) = 1;
  *(undefined4 *)(param_1 + 0x1e4) = 4;
  iVar1 = *(int *)(param_1 + 0x98);
  dVar4 = 0.0;
  for (iVar2 = *(int *)(param_1 + 0x94); iVar2 != iVar1; iVar2 = iVar2 + 0x40) {
    fVar7 = fn_82809CB0(*(float *)(iVar2 + 0x20));
    dVar3 = (double)fVar7;
    fVar7 = fn_82809CB0(*(float *)(iVar2 + 0x28));
    if ((double)fVar7 < dVar3) {
      dVar3 = (double)*(float *)(iVar2 + 0x20);
      if (dVar3 <= dVar4) {
        if (dVar6 < dVar3) {
          *(undefined4 *)(param_1 + 0x1ec) = *(undefined4 *)(iVar2 + 0x1c);
          dVar6 = (double)*(float *)(iVar2 + 0x20);
        }
      }
      else if (dVar3 < dVar5) {
        *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(iVar2 + 0x1c);
        dVar5 = (double)*(float *)(iVar2 + 0x20);
      }
    }
  }
  return;
}
