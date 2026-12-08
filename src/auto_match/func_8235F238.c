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

extern unsigned int DAT_821954d8;
extern int NAN();
extern int fn_82547C80();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8235F238(double param_1,int param_2)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  
  dVar8 = (double)(float)((double)*(float *)(param_2 + 0x2be0) - param_1);
  dVar7 = 0.0;
  if (*(float *)(&DAT_821954d8 + ((uint)(byte)((dVar8 < 0.0) << 2) | (uint)NAN(dVar8) << 2)) < 0.0)
  {
    dVar8 = dVar7;
  }
  *(float *)(param_2 + 0x2be0) = (float)dVar8;
  if (dVar8 == 0.0) {
    iVar6 = 0;
    piVar5 = (int *)(param_2 + 0x2bc4);
    if (*(int *)(param_2 + 0x2bdc) == 0) {
      do {
        if (*(int *)((*(int *)(param_2 + 0x2b2c) * 0x1a + iVar6 + 0x587) * 4 + param_2) != 0) {
          fn_82547C80((ulonglong)*(uint *)(*piVar5 + 0x8c0) + 0xd0,1,0);
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < 4);
      iVar6 = *(int *)(param_2 + 0x2b2c);
      iVar3 = iVar6 * 0x68 + param_2;
      uVar1 = *(undefined4 *)(iVar3 + 0x1630);
    }
    else {
      do {
        if (*(int *)((*(int *)(param_2 + 0x2b2c) * 0x1a + iVar6 + 0x587) * 4 + param_2) != 0) {
          fn_82547C80((ulonglong)*(uint *)(*piVar5 + 0x8c0) + 0xd0,1,
                      *(uint *)(param_2 + 0x2bd8) & 0xff);
        }
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < 4);
      iVar6 = *(int *)(param_2 + 0x2b2c);
      iVar3 = iVar6 * 0x68 + param_2;
      uVar1 = *(undefined4 *)(iVar3 + 0x162c);
    }
    *(undefined4 *)(param_2 + 0x2be0) = uVar1;
    bVar2 = *(int *)(param_2 + 0x2bdc) == 0;
    *(uint *)(param_2 + 0x2bdc) = (uint)bVar2;
    if ((!bVar2) && ((double)*(float *)(iVar3 + 0x1630) == dVar7)) {
      *(undefined4 *)(param_2 + 0x2bdc) = 1;
    }
    if (*(int *)(param_2 + 0x2bdc) != 0) {
      iVar3 = 1;
      do {
        iVar4 = *(int *)(param_2 + 0x2bd8) % 3 + iVar3;
        if (*(int *)((iVar6 * 0x1a + iVar4 + 0x583) * 4 + param_2) != 0) {
          *(int *)(param_2 + 0x2bd8) = iVar4;
          return;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 4);
    }
  }
  return;
}
