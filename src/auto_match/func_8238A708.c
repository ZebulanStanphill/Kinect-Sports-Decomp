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

extern int fn_82278B40();
extern void fn_822AF138();
extern void fn_823807F0();
extern int fn_824C97F0();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8238A708(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  longlong lVar8;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(iVar1 + 0x260);
  fn_82278B40((void *)(iVar1 + 0x9a0));
  fn_822AF138((void *)**(undefined4 **)(iVar1 + 0xc),6);
  fn_822AF138(*(void **)(*(int *)(iVar1 + 0xc) + 4),6);
  pfVar6 = (float *)(iVar1 + 0x26c);
  lVar8 = 5;
  *(undefined4 *)(iVar1 + 0x218) = *(undefined4 *)(iVar2 + 0x154);
  do {
    pfVar5 = pfVar6 + 1;
    pfVar6 = pfVar6 + 1;
    *pfVar6 = *pfVar5 * -1.0;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x198) = 0;
  fn_823807F0(*(void **)(iVar1 + 0x664),5);
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 8) + 0xa8);
  piVar4 = (int *)puVar3[1];
  for (piVar7 = (int *)*puVar3; piVar7 != piVar4; piVar7 = piVar7 + 2) {
    fn_824C97F0(*(void **)(*piVar7 + 0x28),"ChangeEnds");
  }
  return;
}
