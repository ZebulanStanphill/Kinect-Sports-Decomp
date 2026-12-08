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

extern void fn_82CE5410();
extern void fn_82CE6460();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82D7C4B0(uint *param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  iVar6 = *(int *)(param_1[2] * 4 + param_1[1] + -4) + *param_1;
  puVar4 = param_1;
  if (param_2 != (undefined4 *)(iVar6 + -0x80)) {
    *param_2 = *(undefined4 *)(iVar6 + -0x80);
    param_2[1] = *(undefined4 *)(iVar6 + -0x7c);
    param_2[2] = *(undefined4 *)(iVar6 + -0x78);
    param_2[3] = *(undefined4 *)(iVar6 + -0x74);
    param_2[4] = *(undefined4 *)(iVar6 + -0x70);
    param_2[5] = *(undefined4 *)(iVar6 + -0x6c);
    param_2[6] = *(undefined4 *)(iVar6 + -0x68);
    param_2[7] = *(undefined4 *)(iVar6 + -100);
    param_2[8] = *(undefined4 *)(iVar6 + -0x60);
    param_2[9] = *(undefined4 *)(iVar6 + -0x5c);
    param_2[10] = *(undefined4 *)(iVar6 + -0x58);
    param_2[0xb] = *(undefined4 *)(iVar6 + -0x54);
    param_2[0xc] = *(undefined4 *)(iVar6 + -0x50);
    param_2[0xd] = *(undefined4 *)(iVar6 + -0x4c);
    param_2[0xe] = *(undefined4 *)(iVar6 + -0x48);
    param_2[0xf] = *(undefined4 *)(iVar6 + -0x44);
    param_2[0x10] = *(undefined4 *)(iVar6 + -0x40);
    param_2[0x11] = *(undefined4 *)(iVar6 + -0x3c);
    param_2[0x12] = *(undefined4 *)(iVar6 + -0x38);
    param_2[0x13] = *(undefined4 *)(iVar6 + -0x34);
    param_2[0x14] = *(undefined4 *)(iVar6 + -0x30);
    param_2[0x15] = *(undefined4 *)(iVar6 + -0x2c);
    param_2[0x16] = *(undefined4 *)(iVar6 + -0x28);
    param_2[0x17] = *(undefined4 *)(iVar6 + -0x24);
    param_2[0x18] = *(undefined4 *)(iVar6 + -0x20);
    param_2[0x19] = *(undefined4 *)(iVar6 + -0x1c);
    param_2[0x1a] = *(undefined4 *)(iVar6 + -0x18);
    param_2[0x1b] = *(undefined4 *)(iVar6 + -0x14);
    param_2[0x1c] = *(undefined4 *)(iVar6 + -0x10);
    param_2[0x1d] = *(undefined4 *)(iVar6 + -0xc);
    param_2[0x1e] = *(undefined4 *)(iVar6 + -8);
    param_2[0x1f] = *(undefined4 *)(iVar6 + -4);
    uVar1 = *(ushort *)((int)param_2 + 6);
    puVar4 = (uint *)(uint)*(ushort *)(param_2 + 1);
    *(undefined4 **)((uint)*(ushort *)(param_2 + 1) * 8 + *(int *)(param_2[4] + 0x50)) = param_2;
    *(undefined4 **)((uint)uVar1 * 8 + *(int *)(param_2[5] + 0x50)) = param_2;
  }
  uVar8 = *param_1;
  *param_1 = (uint)((ulonglong)uVar8 - 0x80);
  if ((ulonglong)uVar8 - 0x80 == 0) {
    uVar2 = *(undefined4 *)(param_1[2] * 4 + param_1[1] + -4);
    param_1[2] = param_1[2] - 1;
    fn_82CE5410();
    (**(code **)(*(int *)puVar4[4] + 8))((int *)puVar4[4],uVar2,0x200);
    *param_1 = 0x200;
  }
  if ((param_1[3] & 0x80000000) == 0) {
    uVar7 = param_1[2] + 3;
    uVar8 = uVar7 >> 0x10;
    uVar5 = (uVar8 | uVar7) >> 8;
    uVar3 = (uVar5 | uVar8 | uVar7) >> 4;
    uVar5 = (uVar3 | uVar5 | uVar8 | uVar7) >> 2;
    uVar8 = uVar5 | uVar3 | (uVar8 | uVar7) >> 8 | uVar7 >> 0x10 | uVar7;
    uVar8 = (uVar8 >> 1 | uVar8) + 1;
    if ((int)uVar8 < 1) {
      fn_82CE5410();
      uVar8 = 1;
      puVar4 = param_1 + 4;
    }
    else {
      if ((int)(param_1[3] & 0x3fffffff) <= (int)uVar8) {
        return;
      }
      fn_82CE5410();
      puVar4 = (uint *)0x0;
    }
    fn_82CE6460(*(void **)(uVar5 + 0x10),param_1 + 1,4,(uint)puVar4,uVar8);
  }
  return;
}
