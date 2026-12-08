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

extern int fn_82A3FF60();
extern int fn_82A49BE0();
extern unsigned int lbl_83223448;
extern int storeWordConditionalIndexed();
extern int trapDoubleWordImmediate();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82A76260(int *param_1,int param_2,ulonglong param_3,ulonglong param_4)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  ushort uVar6;
  char in_RESERVE;
  
  uVar2 = (**(code **)(*param_1 + 4))();
  if (-1 < (int)uVar2) {
    iVar3 = fn_82A49BE0(param_2);
    param_1[0xb] = iVar3;
    if (iVar3 != 0) {
      trapDoubleWordImmediate(6,param_4 & 0xffffffff,0);
      lVar4 = (longlong)(int)(uint)*(ushort *)(param_2 + 0xc) *
              (longlong)
              (int)(((ulonglong)*(uint *)(param_2 + 4) * (param_3 & 0xffffffff)) /
                   (param_4 & 0xffffffff));
      param_1[0xd] = (int)lVar4;
      uVar6 = *(ushort *)(iVar3 + 0xc);
      if (((uVar6 < 0x10) || ((uVar6 - 1 & uVar6) != 0)) || (uVar6 == 0)) {
        uVar6 = 0x10;
      }
      iVar3 = fn_82A3FF60(0xffffffff83219d50,lVar4,0x20970006,uVar6);
      param_1[0xe] = iVar3;
      bVar1 = iVar3 == 0;
      if (!bVar1) {
        param_1[0xf] = 0;
        trapWord(6,(ulonglong)*(ushort *)(param_1[0xb] + 0xc),0);
        param_1[0x10] = (uint)param_1[0xd] / (uint)*(ushort *)(param_1[0xb] + 0xc);
        do {
          uVar5 = (ulonglong)lbl_83223448;
          if (in_RESERVE != '\0') {
            lbl_83223448 = storeWordConditionalIndexed(uVar5 + 1,0,0xffffffff83223448);
            bVar1 = true;
          }
        } while (!bVar1);
        param_1[0xc] = (int)(uVar5 + 1);
        return 0;
      }
    }
    uVar2 = 0xffffffff8007000e;
  }
  return uVar2;
}
