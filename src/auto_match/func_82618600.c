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

extern void fn_825FBB80();
extern unsigned int lbl_821CACEC;

void fn_82618600(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  uVar1 = param_1[4];
  *param_1 = &lbl_821CACEC;
  if ((int)uVar1 < 0) {
    return;
  }
  iVar2 = *(int *)(*(int *)(*(int *)(((int)uVar1 >> 8 & 0xffU) * 4 + param_1[5]) + 4) +
                  (uVar1 & 0xff) * 4);
  if (*(int *)(iVar2 + 0x240) == 0) {
    if (*(short *)(iVar2 + 8) == *(short *)(iVar2 + 6)) {
      bVar3 = true;
      goto LAB_82618698;
    }
    if ((*(float *)(iVar2 + 0xc) == -1.0) &&
       (bVar3 = true, *(short *)(iVar2 + 4) == *(short *)(iVar2 + 8))) goto LAB_82618698;
  }
  bVar3 = false;
LAB_82618698:
  if (!bVar3) {
    fn_825FBB80(*(void **)(((int)uVar1 >> 8 & 0xffU) * 4 + param_1[5]),uVar1 & 0xff);
  }
  param_1[4] = 0xffffffff;
  param_1[6] = 0;
  return;
}
