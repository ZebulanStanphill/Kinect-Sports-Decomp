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

extern unsigned int DAT_831e7e84;
extern unsigned int DAT_831e8280;
extern unsigned int DAT_831e9288;
extern unsigned int lbl_831E9284;
extern unsigned int lbl_831E928C;
extern unsigned int lbl_831E9290;
extern int storeWordConditionalIndexed();
extern int sync();

/* WARNING: Removing unreachable block (ram,0x8268df7c) */

void fn_8268DEB8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  char in_RESERVE;
  byte in_cr0;
  
  sync(1);
  if (lbl_831E928C == 0) {
    do {
      uVar3 = lbl_831E9290;
      if (lbl_831E9290 == 1) {
        do {
          sync(1);
        } while( true );
      }
      sync(1);
      do {
        uVar4 = lbl_831E9290;
        if (lbl_831E9290 != uVar3) {
          if (in_RESERVE != '\0') {
            lbl_831E9290 = storeWordConditionalIndexed((ulonglong)lbl_831E9290,0,0xffffffff831e9290)
            ;
            in_cr0 = 2;
          }
          break;
        }
        if (in_RESERVE != '\0') {
          lbl_831E9290 = storeWordConditionalIndexed(1,0,0xffffffff831e9290);
          in_cr0 = 2;
        }
      } while (!(bool)(in_cr0 >> 1 & 1));
      sync(1);
    } while (uVar4 != uVar3);
    while (iVar2 = lbl_831E9284, iVar2 != 0) {
      lbl_831E9284 = *(int *)(iVar2 + 0x14);
      *(undefined4 *)(iVar2 + 0x14) = 0;
      if (*(ushort *)(&DAT_831e7e84 + (*(uint *)(iVar2 + 8) >> 2 & 0x3ffffffe)) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(&DAT_831e8280 +
                        ((*(uint *)(iVar2 + 8) & 7) +
                        (uint)*(ushort *)(&DAT_831e7e84 + (*(uint *)(iVar2 + 8) >> 2 & 0x3ffffffe)))
                        * 4);
      }
      if (iVar5 != iVar2) {
        iVar1 = *(int *)(iVar5 + 0x10);
        if (iVar1 == 0) {
          *(int *)(iVar5 + 0x10) = iVar2;
        }
        else {
          piVar6 = (int *)(iVar1 + 0x14);
          iVar5 = *(int *)(iVar1 + 0x14);
          while (iVar5 != 0) {
            piVar6 = (int *)(*piVar6 + 0x14);
            iVar5 = *piVar6;
          }
          *piVar6 = iVar2;
        }
      }
    }
    lbl_831E9284 = 0;
    DAT_831e9288 = 0;
    sync(1);
    lbl_831E928C = 1;
  }
  return;
}
