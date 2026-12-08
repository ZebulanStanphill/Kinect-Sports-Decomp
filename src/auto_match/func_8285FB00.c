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

extern unsigned int fn_82862150();
extern int fn_82862338();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8285FB00(int param_1,undefined8 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  byte *pbVar6;
  double dVar7;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 != 0) {
    dVar7 = (double)*(float *)(iVar1 + 0x4c);
    memset(*param_3,0,*(undefined4 *)(iVar1 + 0x48));
    uVar4 = 0x80;
    uVar5 = 0;
    pbVar6 = (byte *)*param_3;
    if (*(int *)(iVar1 + 0x44) != 0) {
      do {
        iVar2 = fn_82862338(iVar1,param_2,uVar5);
        pfVar3 = (float *)fn_82862150(iVar2,(int)param_2);
        if ((dVar7 <= (double)*pfVar3) && (*(short *)(pfVar3 + 2) != 0)) {
          *pbVar6 = *pbVar6 | (byte)uVar4;
        }
        uVar4 = uVar4 >> 1;
        if (uVar4 == 0) {
          pbVar6 = pbVar6 + 1;
          uVar4 = 0x80;
        }
        uVar5 = uVar5 + 1;
      } while ((uVar5 & 0xffffffff) < (ulonglong)*(uint *)(iVar1 + 0x44));
    }
    *param_3 = pbVar6;
  }
  return;
}
