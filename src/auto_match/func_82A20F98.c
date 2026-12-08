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

extern int NtOpenFile();
extern int NtQueryVolumeInformationFile();
extern int RtlInitAnsiString();
extern unsigned int lbl_83219B8C;

longlong fn_82A20F98(longlong *param_1)

{
  longlong lVar1;
  undefined4 auStack_60 [2];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined1 auStack_30 [8];
  longlong lStack_28;
  int iStack_20;
  int iStack_1c;
  
  RtlInitAnsiString(auStack_58,0xffffffff821a6764);
  puStack_44 = auStack_58;
  uStack_48 = 0xfffffffd;
  uStack_40 = 0x40;
  lVar1 = NtOpenFile(auStack_60,0x100001,&uStack_48,auStack_50,3,0x800021);
  if (-1 < lVar1) {
    lVar1 = NtQueryVolumeInformationFile(auStack_60[0],auStack_50,auStack_30,0x18,3);
    (**(code **)(lbl_83219B8C + 4))(auStack_60[0]);
  }
  if (-1 < (int)lVar1) {
    *param_1 = ((longlong)iStack_20 * (longlong)iStack_1c & 0xffffffffU) * lStack_28;
  }
  return lVar1;
}
