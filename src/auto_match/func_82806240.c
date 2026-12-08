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

extern int fn_82805808();
extern int fn_828059E0();
extern int memset();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82806240(int *param_1,void *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  
  uVar1 = *(ushort *)((int)param_2 + 0x24);
  iVar7 = (uint)*(ushort *)((int)param_2 + 0x22) * (uint)*(ushort *)((int)param_2 + 0x20);
  iVar2 = iVar7 * 4;
  uVar6 = iVar2 + 0x7fU & 0xffffff80;
  iVar3 = fn_82805808(param_2);
  piVar4 = param_1 + 0x20;
  *param_1 = (int)piVar4;
  param_1[2] = (int)(piVar4 + uVar6);
  iVar5 = (int)(piVar4 + uVar6) + (uVar1 + 3 & 0xfffffffc);
  param_1[0xb] = iVar5;
  iVar5 = iVar5 + (iVar7 + 0x1f >> 3 & 0xfffffffcU);
  param_1[0xd] = iVar5;
  *(undefined4 *)(iVar5 + (iVar3 + 3U & 0xfffffffc)) = 0x12345678;
  param_1[0xe] = iVar2;
  param_1[0xf] = param_3;
  param_1[1] = uVar6;
  *(undefined2 *)((int)param_1 + 0x32) = *(undefined2 *)((int)param_2 + 0x20);
  memset(param_1[0xb],0);
  piVar4 = param_1 + 6;
  lVar8 = 4;
  uVar6 = 0;
  do {
    piVar4[-3] = -1;
    piVar4 = piVar4 + 1;
    *piVar4 = 0;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  if (*(short *)((int)param_2 + 0x24) != 0) {
    do {
      *(undefined1 *)(param_1[2] + uVar6) = 0xff;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)((int)param_2 + 0x24));
  }
  fn_828059E0(*(undefined2 *)((int)param_2 + 0x22),param_1,param_2);
  return;
}
