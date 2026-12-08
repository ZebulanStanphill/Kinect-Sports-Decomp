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

extern short fn_82E85220();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82F1CCC8(int param_1,int param_2,short *param_3,short *param_4,int param_5)

{
  int iVar1;
  short sVar2;
  short *psVar3;
  longlong lVar4;
  
  if ((((param_2 == 0) || (param_2 == 2)) || (param_2 == 4)) || (param_2 == 5)) {
    sVar2 = fn_82E85220(param_1,*(int *)(*(int *)(param_5 + -0xb4) * 0x34 +
                                         *(int *)(param_1 + 0x6d24) + 0x28) * (int)*param_3,
                        *(int *)(*(int *)(param_5 + 0x60) * 0x34 + *(int *)(param_1 + 0x6d24) + 0x28
                                ));
    param_4[8] = sVar2;
    *param_4 = sVar2;
    psVar3 = param_4 + 9;
    iVar1 = (int)param_3 - (int)param_4;
    lVar4 = 7;
    do {
      param_3 = param_3 + 1;
      sVar2 = fn_82E85220(param_1,(int)*param_3 * *(int *)(param_5 + -0xb4),*(int *)(param_5 + 0x60)
                         );
      psVar3[-8] = sVar2;
      sVar2 = fn_82E85220(param_1,(int)*(short *)((int)psVar3 + iVar1) * *(int *)(param_5 + -0xb4),
                          *(int *)(param_5 + 0x60));
      *psVar3 = sVar2;
      lVar4 = lVar4 + -1;
      psVar3 = psVar3 + 1;
    } while (lVar4 != 0);
  }
  else {
    iVar1 = (int)param_3 - (int)param_4;
    lVar4 = 0x10;
    do {
      *param_4 = *(short *)(iVar1 + (int)param_4);
      param_4 = param_4 + 1;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return;
}
