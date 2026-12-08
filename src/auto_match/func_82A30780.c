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

extern void fn_82A2CB08();
extern int fn_82A30690();

/* WARNING: Inlined function: __savegprlr_29 */

int fn_82A30780(void *param_1,int param_2)

{
  int iVar1;
  void *pvStack_30;
  void *pvStack_2c;
  uint uStack_28;
  undefined1 auStack_24 [4];
  
  if ((*(byte *)(param_2 + 0x35) & 0x20) == 0) {
    iVar1 = fn_82A30690(param_1,(uint)*(ushort *)(param_2 + 0x36) << 6,auStack_24,&uStack_28,
                        &pvStack_2c,&pvStack_30);
    if (-1 < iVar1) {
      *(byte *)(param_2 + 0x35) = *(byte *)(param_2 + 0x35) | 0x20;
      fn_82A2CB08(param_1,uStack_28,pvStack_2c,pvStack_30);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
