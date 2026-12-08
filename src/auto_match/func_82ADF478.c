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

extern int LZCOUNT();
extern int fn_82AA66A8();
extern void fn_82ADEDB8();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82ADF478(int param_1,int param_2,uint param_3)

{
  ulonglong *puVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  
  uVar5 = *(uint *)(param_1 + 0x318);
  if (uVar5 == 0) {
    uVar5 = 0x20;
  }
  if (uVar5 <= param_3) {
    fn_82AA66A8(param_1,0xdec);
    return;
  }
  uVar5 = *(uint *)(param_2 + 0x10);
  uVar8 = *(uint *)(param_2 + 8) >> 1 & 0xf;
  uVar2 = uVar5 & 0xffff;
  *(uint *)(param_2 + 0x10) = uVar5 | 0x100000;
  uVar5 = uVar2 + (uVar5 >> 0x10 & 7);
  if (uVar2 < uVar5) {
    iVar9 = uVar2 * 0x28;
    iVar7 = uVar5 - uVar2;
    do {
      uVar5 = uVar8 & ~(uVar8 - 1);
      uVar8 = uVar8 - uVar5;
      fn_82ADEDB8((void *)(*(int *)(param_1 + 0x2a4) + iVar9),param_3 + 1,0x3f - param_3);
      if (param_3 != 0) {
        fn_82ADEDB8((void *)(*(int *)(param_1 + 0x2a4) + iVar9),0,param_3);
      }
      uVar3 = 0;
      uVar4 = 0;
      do {
        if ((uVar3 & 0xffffffff) != (0x1fU - LZCOUNT(uVar5) & 0xffffffff)) {
          puVar6 = (ulonglong *)(*(int *)(param_1 + 0x2a4) + iVar9);
          lVar10 = 4;
          do {
            puVar1 = puVar6 + 1;
            puVar6 = puVar6 + 1;
            *puVar6 = *puVar1 | 0x1111111111111111 << (uVar4 & 0x7f);
            lVar10 = lVar10 + -1;
          } while (lVar10 != 0);
        }
        uVar3 = uVar3 + 1;
        uVar4 = uVar4 + 1;
      } while ((uVar3 & 0xffffffff) < 4);
      iVar7 = iVar7 + -1;
      iVar9 = iVar9 + 0x28;
    } while (iVar7 != 0);
  }
  return;
}
