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

extern void fn_82E50BE8();
extern int fn_82E7BF78();
extern unsigned __int64 fn_82EECBE8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_82EECCB0(ulonglong param_1,int param_2,void *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 auStack_40 [2];
  
  auStack_40[0] = 0;
  iVar1 = 0;
  if (param_3 != (void *)0x0) {
    iVar1 = fn_82E7BF78(param_3,0xffff,auStack_40);
    if (iVar1 < 0) goto LAB_82eecd8c;
    *(short *)(param_2 + 8) = (short)auStack_40[0] + 2;
  }
  uVar2 = (uint)*(ushort *)(param_2 + 8);
  fn_82E50BE8((uint)*(ushort *)(param_2 + 8),0);
  *(uint *)(param_2 + 0xc) = uVar2;
  if (uVar2 != 0) {
    if (param_3 != (void *)0x0) {
      memcpy();
    }
    iVar3 = *(int *)(param_2 + 0x10);
    fn_82E50BE8(iVar3,0);
    *(int *)(param_2 + 0x14) = iVar3;
    if (iVar3 != 0) {
      if (param_4 != 0) {
        memcpy();
      }
      if (-1 < iVar1) {
        return iVar1;
      }
      goto LAB_82eecd8c;
    }
  }
  iVar1 = -0x7ff8fff2;
LAB_82eecd8c:
  fn_82EECBE8(param_1,param_2);
  return iVar1;
}
