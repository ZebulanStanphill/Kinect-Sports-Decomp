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

extern int fn_82230360();
extern int fn_824C7510();
extern int fn_824C9FB8();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_824C9D48(undefined4 *param_1,char *param_2)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  char *pcVar5;
  undefined4 *puVar6;
  float *pfVar7;
  
  iVar3 = fn_824C9FB8();
  pcVar5 = param_2;
  if (iVar3 != 0) {
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    fn_82230360(param_1 + 2,param_2,pcVar5 + (-1 - (int)param_2));
    puVar6 = (undefined4 *)(iVar3 + 0x1c);
    if (0xf < *(uint *)(iVar3 + 0x30)) {
      puVar6 = (undefined4 *)*puVar6;
    }
    fn_824C7510(*param_1,puVar6);
    pfVar2 = *(float **)(iVar3 + 0x4c);
    if (*(float **)(iVar3 + 0x48) != pfVar2) {
      pfVar7 = *(float **)(iVar3 + 0x48) + 8;
      do {
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        pfVar7[-1] = (pfVar7[1] - *pfVar7) * ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0) +
                     *pfVar7;
        pfVar4 = pfVar7 + 4;
        pfVar7 = pfVar7 + 0xc;
      } while (pfVar4 != pfVar2);
    }
  }
  return;
}
