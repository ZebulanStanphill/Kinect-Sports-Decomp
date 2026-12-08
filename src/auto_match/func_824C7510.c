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

extern void fn_82554860();
extern int fn_8255FD70();
extern int fn_8255FEE8();
extern void fn_8265CA20();
extern unsigned int lbl_83265A28;

void fn_824C7510(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uStack_70;
  undefined1 auStack_60 [72];
  
  fn_8255FD70(&uStack_70,*(void **)(param_1 + 0x1c8));
  iVar2 = (*((unsigned int *)(&(uStack_70)) + 0));
  lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
  iVar3 = (int)((float)(longlong)((*((unsigned int *)(&(uStack_70)) + 1)) - (*((unsigned int *)(&(uStack_70)) + 0)) >> 2) *
               ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0));
  puVar1 = (undefined4 *)(iVar3 * 4 + (*((unsigned int *)(&(uStack_70)) + 0)));
  uStack_70 = (longlong)iVar3;
  iVar3 = fn_8255FEE8(0xbff0000000000000,*puVar1,auStack_60,0);
  fn_82554860((void *)(param_1 + 4),0,iVar3 + 0x40,(int)auStack_60);
  if (iVar2 != 0) {
    fn_8265CA20(iVar2);
  }
  return;
}
