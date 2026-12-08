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

extern void fn_82631578();
extern void fn_82631920();
extern void fn_82637B30();
extern void fn_82637C50();
extern void fn_82637CE0();
extern int fn_8263CBB0();
extern unsigned int lbl_8320A898;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_824F5230(double param_1,double param_2,double param_3,double param_4,double param_5,
                int param_6)

{
  float fVar1;
  float fVar2;
  ulonglong *puVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  void *in_r10;
  uint uVar9;
  uint uVar10;
  undefined4 in_stack_00000054;
  
  puVar3 = lbl_8320A898;
  *(undefined4 *)(lbl_8320A898 + 0x270) = 0;
  *(undefined4 *)((int)puVar3 + 0x1384) = 0;
  *(undefined4 *)(puVar3 + 0x271) = 0;
  *(float *)((int)puVar3 + 0x138c) = (float)param_4;
  fVar2 = (float)(param_1 - (double)(float)(param_3 * 6.0));
  *puVar3 = *puVar3 | 0x8000;
  puVar3 = lbl_8320A898;
  *(float *)(lbl_8320A898 + 0x470) = (float)param_5;
  *(undefined4 *)((int)puVar3 + 0x2384) = 0;
  *(undefined4 *)(puVar3 + 0x471) = 0;
  fVar1 = (float)((double)(float)(param_3 * 6.0) + param_1);
  *(undefined4 *)((int)puVar3 + 0x238c) = 0;
  puVar3[1] = puVar3[1] | 0x8000;
  if ((((fVar2 <= 1.0) && (-1.0 <= fVar1)) && ((float)(param_2 - param_3) <= 1.0)) &&
     (-1.0 <= (float)(param_2 + param_3))) {
    uVar9 = (uint)(fVar1 * 384.0 + 384.0);
    uVar8 = (uint)((float)(param_2 + param_3) * -384.0 + 384.0);
    uVar4 = (uint)(fVar2 * 384.0 + 384.0);
    uVar10 = (uint)((float)(param_2 - param_3) * -384.0 + 384.0);
    uVar4 = (((int)uVar4 >> 3) + (uint)((int)uVar4 < 0 && (uVar4 & 7) != 0)) * 8;
    uVar8 = (((int)uVar8 >> 3) + (uint)((int)uVar8 < 0 && (uVar8 & 7) != 0)) * 8;
    lVar5 = (ulonglong)uVar9 +
            ((longlong)((int)uVar9 >> 3) + (ulonglong)((int)uVar9 < 0 && (uVar9 & 7) != 0) &
            0x1fffffff) * -8;
    iVar6 = 8 - (int)lVar5;
    if (lVar5 < 1) {
      iVar6 = 0;
    }
    lVar5 = (ulonglong)uVar10 +
            ((longlong)((int)uVar10 >> 3) + (ulonglong)((int)uVar10 < 0 && (uVar10 & 7) != 0) &
            0x1fffffff) * -8;
    iVar7 = 8 - (int)lVar5;
    if (lVar5 < 1) {
      iVar7 = 0;
    }
    uVar4 = -((int)uVar4 >> 0x1f) - 1U & uVar4;
    uVar9 = -((int)(iVar6 + uVar9) >> 0x1f) - 1U & iVar6 + uVar9;
    uVar8 = -((int)uVar8 >> 0x1f) - 1U & uVar8;
    uVar10 = -((int)(iVar7 + uVar10) >> 0x1f) - 1U & iVar7 + uVar10;
    if (0x300 < (int)uVar4) {
      uVar4 = 0x300;
    }
    if (0x300 < (int)uVar9) {
      uVar9 = 0x300;
    }
    if (0x300 < (int)uVar8) {
      uVar8 = 0x300;
    }
    if (0x300 < (int)uVar10) {
      uVar10 = 0x300;
    }
    if ((uVar4 != uVar9) && (uVar8 != uVar10)) {
      fn_82637B30(lbl_8320A898,1);
      puVar3 = lbl_8320A898;
      *(uint *)((int)lbl_8320A898 + 0x293c) = *(uint *)((int)lbl_8320A898 + 0x293c) & 0xfffffff7;
      puVar3[2] = puVar3[2] | 0x40200;
      fn_82637CE0(lbl_8320A898,0);
      fn_82637C50(lbl_8320A898,6);
      fn_8263CBB0(lbl_8320A898,0);
      fn_8263CBB0(lbl_8320A898,1,*(undefined4 *)(param_6 + 8),0x40000000);
      puVar3 = lbl_8320A898;
      *(uint *)(lbl_8320A898 + 0x90) = *(uint *)(lbl_8320A898 + 0x90) & 0xffffe3ff | 0x800;
      puVar3[3] = puVar3[3] | 0x80000000;
      puVar3 = lbl_8320A898;
      *(uint *)(lbl_8320A898 + 0x90) = *(uint *)(lbl_8320A898 + 0x90) & 0xffff1fff | 0x4000;
      puVar3[3] = puVar3[3] | 0x80000000;
      puVar3 = lbl_8320A898;
      *(uint *)(lbl_8320A898 + 0x93) = *(uint *)(lbl_8320A898 + 0x93) & 0xffffe3ff | 0x800;
      puVar3[3] = puVar3[3] | 0x40000000;
      puVar3 = lbl_8320A898;
      *(uint *)(lbl_8320A898 + 0x93) = *(uint *)(lbl_8320A898 + 0x93) & 0xffff1fff | 0x4000;
      puVar3[3] = puVar3[3] | 0x40000000;
      fn_82631920(lbl_8320A898,in_r10);
                    /* WARNING: Subroutine does not return */
      fn_82631578(lbl_8320A898,in_stack_00000054);
    }
  }
  return;
}
