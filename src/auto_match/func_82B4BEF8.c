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

extern int fn_82ABE9F0();
extern int fn_82B4B9A8();
extern int fn_82B85298();
extern int fn_82B8AB60();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82B4BEF8(int param_1,ulonglong *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  ulonglong *puVar5;
  uint *puVar6;
  uint uVar8;
  ulonglong uVar7;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined8 uStack_40;
  undefined1 auStack_38 [8];
  
  uVar10 = (uint)*param_2;
  if ((uVar10 & 3) != 0) {
    if ((uVar10 & 3) != 3) {
      return;
    }
    if ((uVar10 >> 0x10 & 1) == 0) {
      piVar2 = *(int **)param_2;
      *(int *)param_2 = *piVar2;
      uVar10 = piVar2[1];
    }
    else {
      iVar4 = *(int *)param_2;
      uVar8 = 0;
      uVar10 = *(uint *)(iVar4 + 8) >> 0xe;
      uVar9 = uVar10 & 0x3fff;
      if ((uVar10 & 0x3fff) != 0) {
        puVar6 = (uint *)(iVar4 + 0x10);
        do {
          if (((*puVar6 & 3) == 3) || ((*puVar6 & 3) == 0)) break;
          uVar8 = uVar8 + 1;
          puVar6 = puVar6 + 2;
        } while (uVar8 < uVar9);
      }
      if (uVar8 < uVar9) {
        iVar11 = uVar9 * 8 + 0xc;
        iVar3 = fn_82ABE9F0(param_1,iVar11,0x20);
        memcpy(iVar3,iVar4,iVar11);
        uVar10 = 0;
        if ((*(uint *)(iVar3 + 8) & 0xfffc000) != 0) {
          iVar4 = iVar3 + 0xc;
          do {
            fn_82B4BEF8(param_1,iVar4);
            uVar10 = uVar10 + 1;
            iVar4 = iVar4 + 8;
          } while (uVar10 < (*(uint *)(iVar3 + 8) >> 0xe & 0x3fff));
        }
        uVar7 = *param_2;
        *(int *)param_2 = iVar3;
        *(uint *)((int)param_2 + 4) = (uint)uVar7 | 0x10003;
      }
      iVar4 = fn_82B4B9A8(param_1,param_2);
      uVar7 = *param_2;
      *(int *)param_2 = iVar4;
      uVar10 = (uint)uVar7 & 0x10000 | 1;
    }
    *(uint *)((int)param_2 + 4) = uVar10;
    return;
  }
  uVar8 = *(uint *)(param_1 + 0x234);
  if (*(int *)(uVar8 + 0x50) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)((uVar10 >> 0xf & 0x1fffc) + *(int *)(uVar8 + 0x50));
  }
  uStack_40 = (ulonglong)(*((unsigned int *)(&(uStack_40)) + 1));
  if (iVar4 != 0) {
    uVar7 = *(ulonglong *)((uVar10 & 0xfffc) * 2 + iVar4);
    (*((unsigned int *)(&(uStack_40)) + 0)) = (int)(uVar7 >> 0x20);
    bVar1 = (*((unsigned int *)(&(uStack_40)) + 0)) != 0;
    uStack_40 = uVar7;
    if ((bVar1) && (((uVar7 & 3) == 1 || ((uVar7 & 3) == 2)))) {
      bVar1 = true;
      goto LAB_82b4c08c;
    }
  }
  bVar1 = false;
LAB_82b4c08c:
  if (!bVar1) {
    if ((uVar8 == (-(uint)((*(uint *)(param_1 + 4) & 1) == 0) & *(uint *)(param_1 + 4))) ||
       (((*(uint *)((uVar10 >> 0x11) * 0x28 + *(int *)(param_1 + 0xc) + 4) & 4) == 0 &&
        ((*(uint *)(param_1 + 0x2c) & 2) == 0)))) {
      puVar5 = (ulonglong *)fn_82B8AB60(auStack_38,param_1,uVar10 >> 0x11,uVar10 >> 2 & 0x3fff);
    }
    else {
      puVar5 = (ulonglong *)
               fn_82B85298(&uStack_40,param_1,uVar8,uVar10 >> 0x11,uVar10 >> 2 & 0x3fff);
    }
    uStack_40 = *puVar5;
  }
  *param_2 = uStack_40;
  return;
}
