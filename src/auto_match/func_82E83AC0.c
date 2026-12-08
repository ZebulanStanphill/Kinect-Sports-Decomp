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

extern unsigned int PTR_lbl_83188C60_8318892c;
extern void fn_82F07728();
extern unsigned int fn_82F65350();

void fn_82E83AC0(void *param_1,ulonglong param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined2 uStack_1a;
  
  if ((*(int *)((int)param_1 + 0x7938) == 1) && (*(int *)((int)param_1 + 0x793c) == 2)) {
    uVar3 = fn_82F65350();
    *(uint *)((int)param_1 + 0x594) = uVar3 & 1;
  }
  iVar8 = *(int *)((int)param_1 + 0xaf0);
  if ((iVar8 == 1) && (*(int *)((int)param_1 + 0x1a64) == 0)) {
    if (*(int *)((int)param_1 + 0x7898) != 0) {
      param_2 = (ulonglong)*(uint *)((int)param_1 + 0x78d0);
      *(uint *)((int)param_1 + 0x2a4) = *(uint *)((int)param_1 + 0x78d0);
    }
    if (*(int *)((int)param_1 + 0x78a4) != 0) {
      *(undefined4 *)((int)param_1 + 0x590) = *(undefined4 *)((int)param_1 + 0x78dc);
    }
    if (*(int *)((int)param_1 + 0x78b0) != 0) {
      uVar7 = *(undefined4 *)((int)param_1 + 0x78e8);
LAB_82e83b94:
      *(undefined4 *)((int)param_1 + 0x594) = uVar7;
    }
  }
  else if (iVar8 == 2) {
    if (*(int *)((int)param_1 + 0x789c) != 0) {
      param_2 = (ulonglong)*(uint *)((int)param_1 + 0x78d4);
      *(uint *)((int)param_1 + 0x2a4) = *(uint *)((int)param_1 + 0x78d4);
    }
    if (*(int *)((int)param_1 + 0x78a8) != 0) {
      *(undefined4 *)((int)param_1 + 0x590) = *(undefined4 *)((int)param_1 + 0x78e0);
    }
    if (*(int *)((int)param_1 + 0x78b4) != 0) {
      uVar7 = *(undefined4 *)((int)param_1 + 0x78ec);
      goto LAB_82e83b94;
    }
  }
  iVar9 = (int)param_2;
  *(int *)((int)param_1 + 0x58c) = iVar9;
  if (8 < iVar9) {
    *(undefined4 *)((int)param_1 + 0x590) = 0;
  }
  if (*(int *)((int)param_1 + 0x598) == 0) {
    *(uint *)((int)param_1 + 0x594) = (uint)(param_2 < 9) - (iVar9 >> 0x1f);
  }
  if (*(int *)((int)param_1 + 0x594) == 0) {
    uVar7 = *(undefined4 *)((int)param_1 + 0x2014);
  }
  else {
    uVar7 = *(undefined4 *)((int)param_1 + 0x2018);
  }
  *(undefined4 *)((int)param_1 + 0x2010) = uVar7;
  if (iVar9 < 9) {
    iVar6 = (int)param_1 + 0x4d74;
    iVar5 = (int)param_1 + 0x4df4;
    iVar4 = (int)param_1 + 0x4c74;
    iVar9 = 0x4cf4;
  }
  else {
    iVar6 = (int)param_1 + 0x4d34;
    iVar5 = (int)param_1 + 0x4db4;
    iVar4 = (int)param_1 + 0x4c34;
    iVar9 = 0x4cb4;
  }
  *(int *)((int)param_1 + 0x4e38) = (int)param_1 + iVar9;
  *(int *)((int)param_1 + 0x4e2c) = iVar4;
  *(int *)((int)param_1 + 20000) = iVar5;
  *(int *)((int)param_1 + 0x4e14) = iVar6;
  if (*(int *)((int)param_1 + 0x594) == 0) {
    *(int *)((int)param_1 + 0x6d24) = (int)param_1 + 0x5324;
    if (*(int *)((int)param_1 + 0x598) == 0) {
      param_2 = (ulonglong)
                *(uint *)((int)&PTR_lbl_83188C60_8318892c + (int)((param_2 & 0xffffffff) << 2));
    }
  }
  else {
    *(int *)((int)param_1 + 0x6d24) = (int)param_1 + 0x6024;
  }
  iVar9 = (int)param_2;
  *(int *)((int)param_1 + 0x588) = iVar9;
  *(undefined4 *)((int)param_1 + 0x924) = 0;
  if (((8 < iVar9) && (*(int *)((int)param_1 + 0x1eb8) == 0)) &&
     (*(undefined4 *)((int)param_1 + 0x924) = *(undefined4 *)((int)param_1 + 0x920), iVar8 == 2)) {
    *(undefined4 *)((int)param_1 + 0x924) = 0;
  }
  if (iVar9 < 5) {
    *(undefined4 *)((int)param_1 + 0x5b0) = 8;
    *(undefined4 *)((int)param_1 + 0x5ac) = 8;
    if ((*(int *)((int)param_1 + 0x624) == 0) || (2 < iVar9)) goto LAB_82e83cd0;
    iVar8 = (int)((param_2 & 0xffffffff) << 1);
  }
  else {
    iVar8 = (iVar9 >> 1) + (uint)(iVar9 < 0 && (param_2 & 1) != 0) + 6;
  }
  *(int *)((int)param_1 + 0x5ac) = iVar8;
  *(int *)((int)param_1 + 0x5b0) = iVar8;
LAB_82e83cd0:
  *(int *)((int)param_1 + 0x1ad8) = iVar9;
  *(int *)((int)param_1 + 0x4b18) = *(int *)((int)param_1 + 0x58c) * iVar9 * 5 >> 2;
  if (*(int *)((int)param_1 + 0x628) != 0) {
    *(int *)((int)param_1 + 0x4b18) = iVar9 * iVar9 * 0x14641 >> 0x10;
    *(int *)((int)param_1 + 0x1ad8) = iVar9 * 0x121 + 0x80 >> 8;
  }
  fVar1 = 1.0 / (float)(longlong)*(int *)((int)param_1 + 0x5b0);
  *(float *)((int)param_1 + 0x4b38) = fVar1;
  fVar2 = 1.0 / (float)(longlong)*(int *)((int)param_1 + 0x5ac);
  *(float *)((int)param_1 + 0x4b34) = fVar2;
  *(int *)((int)param_1 + 0x5c0) = (int)(fVar2 * 16384.0);
  *(int *)((int)param_1 + 0x5c4) = (int)(fVar1 * 16384.0);
  if ((*(uint *)((int)param_1 + 0x924) & 1) == 0) {
    uStack_1a = (undefined2)(int)(fVar2 * 1024.0 + 0.5);
    **(undefined2 **)((int)param_1 + 0x4480) = uStack_1a;
    uStack_1a = (undefined2)(int)(*(float *)((int)param_1 + 0x4b38) * 1024.0 + 0.5);
    **(undefined2 **)((int)param_1 + 0x4484) = uStack_1a;
  }
  else {
    **(undefined2 **)((int)param_1 + 0x4480) = 0;
    **(undefined2 **)((int)param_1 + 0x4484) = 0;
  }
  *(int *)((int)param_1 + 0x588) = iVar9;
  iVar8 = (int)((param_2 & 0xffffffff) << 1);
  *(int *)((int)param_1 + 0x5b8) = iVar9;
  *(int *)((int)param_1 + 0x5b4) = iVar8;
  fVar1 = (float)(longlong)iVar8;
  *(float *)((int)param_1 + 0x4b28) = 0.5 / (float)(longlong)iVar9;
  *(float *)((int)param_1 + 0x4b24) = fVar1;
  *(undefined4 *)((int)param_1 + 0x4b2c) = *(undefined4 *)((int)param_1 + 0x4b24);
  *(float *)((int)param_1 + 0x4b30) = fVar1 * 2.0;
  *(int *)((int)param_1 + 0x5bc) = (int)((0.5 / (float)(longlong)iVar9) * 16384.0);
  fn_82F07728(param_1);
  return;
}
