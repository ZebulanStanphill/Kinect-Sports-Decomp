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

extern int _blkmov();
extern int fn_82AA66A8();
extern double fn_82B167E0();
extern int fn_82B4A218();
extern unsigned int * fn_82B4DD78();
extern int fn_82B54948();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82B4E578(int param_1,void *param_2,int param_3,undefined8 param_4)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  double dVar9;
  void *pvStack_40;
  uint uStack_3c;
  
  fn_82B54948(param_1,param_2,param_4,4);
  lVar3 = fn_82B4A218(*(undefined4 *)(param_1 + 0x234),param_3,param_1);
  uVar5 = 0;
  uVar2 = *(uint *)(param_3 * 0x28 + *(int *)(param_1 + 0xc)) >> 3;
  uVar7 = (ulonglong)uVar2 & 0x3fff;
  for (uVar1 = *(uint *)((int)param_2 + 4); ((uVar1 & 1) == 0 && (uVar1 != 0));
      uVar1 = *(uint *)((uVar1 & 0xfffffffe) + 4)) {
    uVar5 = *(uint *)(uVar1 + 8) + uVar5;
  }
  if ((uVar5 & 0xffffffff) == uVar7) {
    lVar8 = uVar7 - 1;
    if (-1 < lVar8) {
      lVar3 = uVar7 * 8 + lVar3;
      do {
        puVar4 = fn_82B4DD78(&pvStack_40,param_2);
        lVar8 = lVar8 + -1;
        lVar3 = lVar3 + -8;
        *(undefined4 *)lVar3 = *puVar4;
        ((undefined4 *)lVar3)[1] = puVar4[1];
      } while (-1 < lVar8);
    }
  }
  else {
    if ((uVar5 & 0xffffffff) != 1) {
      fn_82AA66A8(param_1,0x12c1);
      return;
    }
    fn_82B4DD78(&pvStack_40,param_2);
    if ((((uStack_3c & 3) != 1) || ((*(uint *)((int)pvStack_40 + 8) & 0x3f80) != 16000)) ||
       (dVar9 = fn_82B167E0(pvStack_40,uStack_3c >> 2 & 0x3fff), dVar9 != 0.0)) {
      fn_82AA66A8(param_1,0x12c1);
      return;
    }
    if ((uVar2 & 0x3fff) != 0) {
      *(undefined8 *)lVar3 = CONCAT44(pvStack_40,uStack_3c);
      _blkmov(lVar3 + 8,lVar3,uVar7 * 8 - 1 & 0xfffffff8);
    }
  }
  iVar6 = param_3 * 0x28 + *(int *)(param_1 + 0xc);
  *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) | 2;
  return;
}
