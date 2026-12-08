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

extern int fn_82E78690();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82E79690(int param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  uint auStack_30 [4];
  
  if (param_2 == 0) {
    uVar1 = 0xffffffff80070057;
  }
  else {
    uVar1 = 0;
    memcpy(param_2,param_1 + 0x13c,0x3c);
    *(undefined2 *)(param_2 + 0x40) = 0;
    *(undefined4 *)(param_2 + 0x44) = 0;
    if (*(ushort *)(param_1 + 0x146) != 0) {
      iVar2 = fn_82E78690(param_1 + 0x178,*(ushort *)(param_1 + 0x146) - 1,auStack_30);
      auStack_30[0] = -(uint)(iVar2 != 0) & auStack_30[0];
      if (auStack_30[0] == 0) {
        uVar1 = 0xffffffff8000ffff;
        memset(param_2,0,0x4c);
      }
      else {
        *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(auStack_30[0] + 0x17);
        if (*(int *)(auStack_30[0] + 300) != 0) {
          *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(auStack_30[0] + 0x134);
          *(ushort *)(param_2 + 0x40) = *(byte *)(auStack_30[0] + 0x130) + 1;
          *(undefined1 *)(param_2 + 0x48) = *(undefined1 *)(auStack_30[0] + 0x13c);
        }
      }
    }
  }
  return uVar1;
}
