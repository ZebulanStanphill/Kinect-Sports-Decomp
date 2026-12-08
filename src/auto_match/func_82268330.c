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

extern int fn_82230300();
extern int fn_82267130();
extern void fn_82268238();
extern int fn_8251FA58();
extern int fn_82522ED8();
extern void fn_8265CA20();
extern unsigned __int64 fn_82A1C0F0();
extern void fn_82A1E0B8();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82268330(int param_1)

{
  int *piVar1;
  uint uVar2;
  longlong lVar3;
  uint *puVar4;
  ulonglong uVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x6e0) != 0) {
    fn_8251FA58(*(int *)(param_1 + 0x6e0));
    *(undefined4 *)(param_1 + 0x6e0) = 0;
  }
  if (*(int *)(param_1 + 0x6e4) != 0) {
    fn_8251FA58(*(int *)(param_1 + 0x6e4));
    *(undefined4 *)(param_1 + 0x6e4) = 0;
  }
  puVar4 = (uint *)(param_1 + 0x61c);
  lVar3 = 3;
  do {
    piVar1 = (int *)*puVar4;
    if (ZEXT48(piVar1) != 0) {
      if (piVar1[8] != 0) {
        if (*piVar1 == 0x3e5) {
          fn_82A1C0F0(ZEXT48(piVar1));
        }
        fn_82522ED8(piVar1[8]);
      }
      fn_82A1E0B8();
      if (piVar1[9] != 0) {
        fn_8265CA20(piVar1[9]);
      }
      piVar1[9] = 0;
      piVar1[10] = 0;
      piVar1[0xb] = 0;
      fn_8265CA20((int)piVar1);
      *puVar4 = 0;
    }
    lVar3 = lVar3 + -1;
    puVar4 = puVar4 + 1;
  } while (lVar3 != 0);
  if (*(int *)(param_1 + 0x5c0) != 0) {
    fn_82267130();
  }
  uVar5 = (ulonglong)*(uint *)(param_1 + 0x6e8);
  if (uVar5 != 0) {
    uVar2 = *(uint *)(param_1 + 0x6ec);
    for (; (uVar5 & 0xffffffff) != (ulonglong)uVar2; uVar5 = uVar5 + 0x38) {
      fn_82230300(uVar5 + 8,1,0);
    }
    fn_8265CA20(*(int *)(param_1 + 0x6e8));
  }
  *(undefined4 *)(param_1 + 0x6e8) = 0;
  *(undefined4 *)(param_1 + 0x6ec) = 0;
  lVar3 = 2;
  *(undefined4 *)(param_1 + 0x6f0) = 0;
  iVar6 = param_1 + 0x6e8;
  do {
    iVar6 = iVar6 + -0x38;
    fn_82230300(iVar6,1,0);
    lVar3 = lVar3 + -1;
  } while (-1 < lVar3);
  fn_82268238(param_1 + 0x5dc);
  return;
}
