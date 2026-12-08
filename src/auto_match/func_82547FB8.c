typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined3, uint3, int3, undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined5, undefined6, undefined7, undefined8, uint5, uint6, uint7, ulonglong, qword;
typedef __int64 longlong, int5, int6, int7;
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

extern int CONCAT21();
extern int CONCAT51();
extern unsigned int fn_82547CF0();

/* WARNING: Inlined function: __savegprlr_29 */

ulonglong fn_82547FB8(int param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint6 uVar4;
  uint uVar6;
  ulonglong uVar5;
  byte *pbVar8;
  ulonglong uVar7;
  
  uVar6 = fn_82547CF0((int)param_3 >> 2,(int)param_4 >> 2,param_2 >> 2,0x10);
  pbVar8 = (byte *)(uVar6 * 0x10 + param_1);
  uVar4 = CONCAT51((((unsigned __int64)(unsigned int)((((unsigned int)(CONCAT21(*(undefined2 *)(pbVar8 + 6)) << 8) | (unsigned char)(pbVar8[4]))) << 8) | (unsigned char)(pbVar8[5])),
                            pbVar8[2]),pbVar8[3]) >>
          (longlong)(int)(((param_4 & 3) * 4 + (param_3 & 3)) * 3);
  bVar1 = *pbVar8;
  bVar2 = pbVar8[1];
  uVar7 = (ulonglong)uVar4 & 7;
  uVar5 = (ulonglong)bVar2;
  if (((uVar4 & 7) != 0) && (uVar5 = (ulonglong)bVar1, uVar7 != 1)) {
    iVar3 = (int)uVar7;
    if ((ulonglong)bVar1 < (ulonglong)bVar2) {
      uVar7 = ((longlong)(8 - iVar3) * (longlong)(int)(uint)bVar2 +
               (longlong)(iVar3 + -1) * (longlong)(int)(uint)bVar1 & 0xffffffffU) / 7;
    }
    else if (uVar7 < 6) {
      uVar7 = ((longlong)(6 - iVar3) * (longlong)(int)(uint)bVar2 +
               (longlong)(iVar3 + -1) * (longlong)(int)(uint)bVar1 & 0xffffffffU) / 5;
    }
    else {
      uVar7 = -(ulonglong)(uVar7 != 6) & 0xff;
    }
    uVar5 = uVar7 & 0xff;
  }
  return uVar5;
}
