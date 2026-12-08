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

extern void fn_822B8700();
extern int fn_822BD338();
extern void fn_827F57E8();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_822C4A30(int param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar3 = fn_822BD338((void *)(*param_2 + 4),"msmd");
  if ((uVar3 & 0xff) == 0) {
    uVar3 = fn_822BD338((void *)(*param_2 + 4),"msmd_norotation");
    if ((uVar3 & 0xff) != 0) {
      iVar1 = *(int *)(param_1 + 0x118);
      fn_827F57E8(*(void **)(iVar1 + 0x10),1.0,4.0);
      pvVar2 = *(void **)(param_1 + 0x118);
      *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x108) = 0x3e800000;
      fn_822B8700(pvVar2,1);
      uVar5 = 0;
      goto LAB_822c4b64;
    }
    uVar3 = fn_822BD338((void *)(param_2[2] + 4),"msmd_norotation");
    if (((uVar3 & 0xff) == 0) &&
       (uVar3 = fn_822BD338((void *)(param_2[2] + 4),"msmd"), (uVar3 & 0xff) == 0)) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x118);
    fn_827F57E8(*(void **)(iVar1 + 0x10),0.0,4.0);
    iVar4 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x118);
    fn_827F57E8(*(void **)(iVar1 + 0x10),1.0,4.0);
    iVar4 = 1;
  }
  pvVar2 = *(void **)(param_1 + 0x118);
  *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x108) = 0x3e800000;
  fn_822B8700(pvVar2,iVar4);
  uVar5 = 1;
LAB_822c4b64:
  *(undefined4 *)(*(int *)(param_1 + 0x118) + 0x60) = uVar5;
  return;
}
