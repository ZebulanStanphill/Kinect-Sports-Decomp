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

extern void fn_82A29A38();
extern unsigned int fn_82AAC8C0();
extern void fn_82AACF70();
extern int fn_82AAD090();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_82AAF9C8(int *param_1,int param_2,undefined8 param_3,void *param_4,undefined4 *param_5)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *apuStack_70 [2];
  
  if (*(int *)((int)param_4 + 4) == 1) {
    uVar9 = 0;
  }
  else {
    uVar9 = (uint)(*(int *)((int)param_4 + 4) == 2);
  }
  if ((param_2 != -0xfefe) && (param_2 != -0xfefd)) {
    fn_82A29A38();
  }
  iVar2 = *param_1;
  puVar3 = (undefined4 *)*param_5;
  sVar1 = *(short *)(iVar2 + 2);
  uVar4 = *(uint *)(iVar2 + 4);
  uVar5 = *(uint *)(iVar2 + 8);
  uVar6 = (ulonglong)(uVar4 >> 0x14) & 0x700 | (ulonglong)uVar4 & 0x1800;
  if (uVar6 != 0x300) {
    fn_82A29A38();
  }
  *puVar3 = 0x22;
  puVar8 = puVar3 + 1;
  apuStack_70[0] = puVar8;
  if (sVar1 == 0x55) {
    fn_82AACF70(uVar4,param_4,apuStack_70);
    puVar10 = apuStack_70[0];
    puVar7 = apuStack_70[0];
  }
  else {
    puVar7 = (uint *)fn_82AAC8C0((uint)(uVar6 >> 8),uVar4 & 0x7ff,param_4,apuStack_70);
    puVar10 = apuStack_70[0];
    if (apuStack_70[0] != (uint *)0x4) {
      fn_82A29A38();
    }
    *puVar8 = ((uint)puVar10 & 0x3f) << 0x10 | 0x400000 | (uint)puVar7 & 0xffff;
    puVar3[2] = 0x29;
    apuStack_70[0] = puVar3 + 3;
  }
  if ((uVar5 >> 0x14 & 0x700 | uVar5 & 0x1800) != 0x300) {
    fn_82A29A38();
  }
  fn_82AAD090(uVar5,0,0,param_4,apuStack_70);
  *apuStack_70[0] = uVar4 & 0x7ff | 0x110000;
  puVar8 = apuStack_70[0] + 1;
  if (sVar1 == 0x53) {
    apuStack_70[0] = apuStack_70[0] + 2;
    *puVar8 = (uVar9 << 8 | uVar4 & 0xff) << 0x10 | 0x5d;
    fn_82AACF70(uVar4,param_4,apuStack_70);
    *apuStack_70[0] = ((uint)puVar10 & 0x3f) << 0x10 | (uint)puVar7 & 0xffff;
    puVar8 = apuStack_70[0] + 1;
  }
  *param_5 = puVar8;
  *param_1 = iVar2 + 0xc;
  return;
}
