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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_8245AB78();
extern int fn_82A1DD38();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_8245B630(int param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined4 uStack_3c;
  
  RtlEnterCriticalSection();
  if ((*(int *)(param_1 + 0x588) != 0) && (*(int *)(param_1 + 0x6a4) == 3)) {
    RtlLeaveCriticalSection(param_1);
    auStack_60[0] = 3;
    fn_82A1DD38(param_2,auStack_60,1);
    uStack_4c = (undefined4)param_2;
    uStack_50 = 1;
    pcStack_40 = fn_8245AB78;
    uStack_48 = uStack_4c;
    uStack_44 = param_3;
    uStack_3c = param_4;
    RtlEnterCriticalSection(param_1);
    if ((*(int *)(param_1 + 0x574) != 0) || (bVar1 = true, *(int *)(param_1 + 0x578) != 0)) {
      bVar1 = false;
    }
    if (bVar1) {
      memcpy(param_1 + 0x5c4,&uStack_50,0x18);
      *(undefined4 *)(param_1 + 0x574) = 1;
      RtlLeaveCriticalSection(param_1);
      return param_2;
    }
  }
  RtlLeaveCriticalSection(param_1);
  return 0;
}
