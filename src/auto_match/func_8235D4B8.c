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

extern int _push_back___vector_UElement_82512E18__V__allocator_UElement_82512E18___std___std__QAAXABUElement_82512E18___Z();
extern int fn_8225F160();
extern void fn_8265CA20();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 fn_8235D4B8(int param_1,undefined4 *param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  longlong *plVar5;
  longlong lStack_50;
  int iStack_48;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  
  iVar2 = fn_8225F160();
  iVar2 = *(int *)(iVar2 + 0x14);
  if (iVar2 == 4) {
    uVar3 = 0;
  }
  else {
    plVar5 = *(longlong **)(param_1 + 0x1bb4);
    plVar1 = *(longlong **)(param_1 + 0x1bb8);
    iStack_40 = 0;
    iStack_3c = 0;
    uStack_38 = 0;
    for (; plVar5 != plVar1; plVar5 = (longlong *)((int)plVar5 + 0xc)) {
      iStack_48 = *(int *)(plVar5 + 1);
      lStack_50 = *plVar5;
      if (iStack_48 == iVar2) {
        _push_back___vector_UElement_82512E18__V__allocator_UElement_82512E18___std___std__QAAXABUElement_82512E18___Z
                  (&iStack_40,&lStack_50);
      }
    }
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    iVar2 = (int)((float)(longlong)((iStack_3c - iStack_40) / 0xc) *
                 ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0));
    lStack_50 = (longlong)iVar2;
    iVar2 = iVar2 * 0xc;
    iVar4 = iVar2 + iStack_40;
    uVar3 = *(undefined4 *)(iVar2 + iStack_40);
    iStack_48 = *(undefined4 *)(iVar4 + 8);
    *param_2 = *(undefined4 *)(iVar4 + 4);
    if (iStack_40 != 0) {
      fn_8265CA20(iStack_40);
    }
  }
  return uVar3;
}
