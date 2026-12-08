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

extern int fn_8225F160();
extern int fn_8225F3C0();
extern void fn_824A0520();
extern int fn_824A0720();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_824A03D0(void *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 1;
  iVar1 = *(int *)((int)param_1 + *param_2 * 0x24 + 4);
  pvVar4 = (void *)fn_8225F160();
  iVar5 = fn_8225F3C0(pvVar4);
  if (1 < iVar5) {
    iVar6 = (*param_2 == 0 ^ 1) + 2;
  }
  iVar5 = *(int *)((int)param_1 + 0x5c);
  if ((iVar5 == 1) || (bVar2 = 1, iVar6 != 1)) {
    bVar2 = 0;
  }
  if ((iVar5 != 1) || (bVar3 = 1, iVar6 == 1)) {
    bVar3 = 0;
  }
  if ((bool)(bVar3 | bVar2)) {
    fn_824A0520(param_1,iVar5,0);
    *(undefined4 *)((int)param_1 + *param_2 * 0x24 + 0xc) = 0;
  }
  *(int *)((int)param_1 + 0x5c) = iVar6;
  if (((bool)(bVar3 | bVar2)) || (iVar1 != *(int *)((int)param_1 + *param_2 * 0x24 + 0xc))) {
    fn_824A0520(param_1,iVar6,iVar1);
    *(int *)((int)param_1 + *param_2 * 0x24 + 0xc) = iVar1;
  }
  iVar5 = *param_2;
  pvVar4 = (void *)fn_8225F160();
  fn_8225F3C0(pvVar4);
  fn_824A0720(param_1,iVar6,
              (*(float *)((int)param_1 + 0x80) + 1.0) - 3.0 <
              *(float *)((iVar5 * 9 + iVar1 + 4) * 4 + (int)param_1));
  return;
}
