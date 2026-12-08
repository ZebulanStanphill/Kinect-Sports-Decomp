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

extern int fn_82767170();
extern void fn_827671F0();

/* WARNING: Inlined function: __savegprlr_29 */

float * fn_82769900(int param_1,int param_2,float *param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 auStack_50 [2];
  short sStack_48;
  short sStack_46;
  short sStack_44;
  short sStack_42;
  
  auStack_50[0] = *(undefined4 *)(param_1 + 8);
  iVar3 = fn_82767170();
  fn_827671F0(auStack_50,iVar3);
  if ((sStack_44 <= sStack_48) || (bVar2 = true, sStack_42 <= sStack_46)) {
    bVar2 = false;
  }
  if (!bVar2) {
    sStack_42 = 0;
    iVar3 = param_2 * 8 + *(int *)(param_1 + 0x10);
    sStack_46 = 0;
    uVar1 = iVar3 + 2;
    sStack_48 = 0;
    uVar4 = iVar3 + 3;
    iVar3 = *(int *)(*(int *)(param_1 + 8) + 0xc);
    sStack_44 = CONCAT11(*(undefined1 *)
                          (*(int *)((uVar4 >> 10 & 0x3ffffc) + iVar3) + (uVar4 & 0xfff)),
                         *(undefined1 *)
                          (*(int *)((uVar1 >> 10 & 0x3ffffc) + iVar3) + (uVar1 & 0xfff)));
  }
  param_3[2] = (float)(longlong)sStack_44;
  param_3[3] = (float)(longlong)sStack_42;
  param_3[1] = (float)(longlong)sStack_46;
  *param_3 = (float)(longlong)sStack_48;
  return param_3;
}
