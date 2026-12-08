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

extern int fn_82A1F470();
extern unsigned int fn_82CE1258();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_18 */

void fn_828EC6D8(int param_1,uint param_2,int param_3,undefined8 param_4,undefined8 param_5,
                char param_6,char param_7,char param_8)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  longlong lVar6;
  char in_stack_00000057;
  char in_stack_0000005f;
  byte in_stack_00000067;
  char in_stack_0000006f;
  byte in_stack_00000077;
  uint in_stack_0000007c;
  uint in_stack_00000084;
  undefined1 in_stack_0000008f;
  undefined1 in_stack_00000097;
  
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined1 *)(param_1 + 0x1e1) = 0;
    puVar4 = (undefined1 *)(param_3 + -1);
    *(undefined1 *)(param_1 + 0x1e2) = 0;
    puVar3 = (undefined1 *)(param_1 + 0x13);
    *(undefined1 *)(param_1 + 0x1e0) = 0;
    lVar6 = 8;
    do {
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar4;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    memcpy(param_1 + 0x40,param_4,0x10);
    memcpy(param_1 + 0x1c,param_5,0x24);
    *(undefined4 *)(param_1 + 300) = 0;
    puVar5 = (undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x130) = 0;
    lVar6 = 7;
    do {
      puVar5 = puVar5 + 1;
      *puVar5 = 0;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    uVar1 = fn_82CE1258(-(uint)(in_stack_00000077 != 0) & 0x400 |
                        (uint)in_stack_00000077 +
                        (-(uint)(in_stack_0000006f != '\0') - (uint)in_stack_00000077) & 0x200 |
                        (uint)in_stack_00000067 +
                        (-(uint)(in_stack_00000067 != 0) - (uint)in_stack_00000067) & 0x100 |
                        (uint)in_stack_00000067 +
                        (-(uint)(param_6 != '\0') - (uint)in_stack_00000067) & 2 |
                        -(uint)(param_7 != '\0') & 4 | 0x100 - ((param_8 != '\0') + 0x100) & 8 |
                        -(uint)(in_stack_00000057 != '\0') & 0x10 |
                        -(uint)(in_stack_0000005f != '\0') & 0x20,param_2,in_stack_0000007c,
                        in_stack_00000084,(void *)(param_1 + 0x50),(void *)(param_1 + 0x14),
                        (void *)0x0,(void *)(param_1 + 0x58));
    if (uVar1 == 0) {
      *(uint *)(param_1 + 0xc) = param_2;
      *(undefined4 *)(param_1 + 8) = 4;
      *(undefined4 *)(param_1 + 0x10) = 1;
      *(char *)(param_1 + 0x148) = param_6;
      *(char *)(param_1 + 0x149) = param_7;
      *(char *)(param_1 + 0x14a) = param_8;
      *(char *)(param_1 + 0x14b) = in_stack_0000005f;
      *(char *)(param_1 + 0x14c) = in_stack_00000057;
      *(byte *)(param_1 + 0x14d) = in_stack_00000067;
      *(char *)(param_1 + 0x14e) = in_stack_0000006f;
      *(byte *)(param_1 + 0x14f) = in_stack_00000077;
      *(uint *)(param_1 + 0x150) = in_stack_0000007c;
      *(uint *)(param_1 + 0x154) = in_stack_00000084;
      *(char *)(param_1 + 0x136) = param_6;
      *(char *)(param_1 + 0x137) = param_7;
      *(char *)(param_1 + 0x138) = param_8;
      *(char *)(param_1 + 0x139) = in_stack_0000005f;
      *(char *)(param_1 + 0x13a) = in_stack_00000057;
      *(byte *)(param_1 + 0x13b) = in_stack_00000067;
      *(char *)(param_1 + 0x13c) = in_stack_0000006f;
      *(byte *)(param_1 + 0x13d) = in_stack_00000077;
      *(uint *)(param_1 + 0x140) = in_stack_0000007c;
      *(uint *)(param_1 + 0x144) = in_stack_00000084;
      *(undefined1 *)(param_1 + 0x228) = in_stack_0000008f;
      *(undefined1 *)(param_1 + 0x229) = in_stack_00000097;
    }
    else {
      *(uint *)(param_1 + 300) = uVar1;
      iVar2 = fn_82A1F470();
      *(int *)(param_1 + 0x130) = iVar2;
    }
  }
  return;
}
