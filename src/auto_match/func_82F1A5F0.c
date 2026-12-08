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

extern void fn_82F085F8();
extern void fn_82F08690();
extern int fn_82F1A430();

/* WARNING: Inlined function: __savegprlr_24 */

undefined2
fn_82F1A5F0(void *param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,short *param_5,
           undefined2 *param_6,void *param_7)

{
  uint uVar1;
  undefined2 *puVar2;
  float fVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  undefined2 uVar8;
  int iVar7;
  int iVar9;
  void *pvStack_60;
  void *pvStack_5c;
  undefined4 uStack_58;
  ulonglong uStack_50;
  
  fVar3 = *(float *)((int)param_7 + 0x30) * (float)(longlong)*param_5;
  if (*(float *)((int)param_7 + 0x30) * (float)(longlong)*param_5 * 0.0625 <= 0.0) {
    uVar1 = (uint)(fVar3 * 0.0625 - 0.5);
    uVar8 = (undefined2)uVar1;
  }
  else {
    uVar1 = (uint)(fVar3 * 0.0625 + 0.5);
    uVar8 = (undefined2)uVar1;
  }
  uStack_50 = (ulonglong)(int)uVar1;
  *param_6 = uVar8;
  pvStack_5c = (void *)0x0;
  pvStack_60 = (void *)0x0;
  iVar9 = (int)param_2;
  if ((((*(uint *)((int)param_1 + 0x7b2c) & 0xe) != 0) && (-1 < iVar9)) && (iVar9 < 4)) {
    uStack_50 = (ulonglong)uVar1;
    uStack_58 = 0;
    fn_82F085F8((int)param_1,*(uint *)((int)param_1 + 0x7b2c),param_4,param_3,param_2,&pvStack_5c);
    fn_82F08690(param_1,*(undefined4 *)((int)param_1 + 0x7b2c),param_4,param_3,param_2,0x40,
                &pvStack_60,&uStack_50);
  }
  iVar4 = fn_82F1A430(param_1,param_6,param_5,0x40,param_7,pvStack_5c,pvStack_60);
  uVar1 = *(uint *)((int)param_1 + 0x2d0) << 1;
  if (iVar9 < 4) {
    iVar6 = *(int *)((int)param_1 + 0x908);
    param_3 = (longlong)((iVar9 >> 1) + (int)((param_4 & 0xffffffff) << 1)) * (longlong)(int)uVar1 +
              (param_2 & 1) + (param_3 & 0x7fffffff) * 2;
  }
  else {
    iVar7 = (int)(uVar1 | *(uint *)((int)param_1 + 0x2d0) >> 0x1f) >> 1;
    if (iVar9 == 4) {
      iVar6 = *(int *)((int)param_1 + 0x90c);
      param_3 = (longlong)iVar7 * (longlong)(int)param_4 + param_3;
    }
    else {
      iVar6 = *(int *)((int)param_1 + 0x910);
      param_3 = (longlong)iVar7 * (longlong)(int)param_4 + param_3;
    }
  }
  iVar6 = (int)((param_3 & 0xffffffff) << 5) + iVar6;
  iVar9 = 0;
  iVar7 = 0;
  do {
    sVar5 = (short)iVar7 + 1;
    *(undefined2 *)(iVar7 * 2 + iVar6) = param_6[iVar7];
    puVar2 = (undefined2 *)(iVar9 + (int)param_6);
    iVar9 = (int)sVar5 << 4;
    *(undefined2 *)((iVar7 + 8) * 2 + iVar6) = *puVar2;
    iVar7 = (int)sVar5;
  } while (sVar5 < 8);
  return (short)iVar4;
}
