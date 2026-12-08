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

extern int fn_8251E4D0();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_8255CB48(int param_1,undefined2 param_2,undefined2 param_3,uint param_4,undefined2 param_5,
                undefined1 param_6,undefined1 param_7,undefined1 param_8)

{
  int iVar1;
  undefined2 *puVar2;
  undefined1 in_stack_00000057;
  uint in_stack_0000005c;
  undefined4 in_stack_00000064;
  undefined2 in_stack_0000006e;
  
  if ((param_4 == 0) || (iVar1 = param_1 + 0x18, (param_4 & 0x100) == 0)) {
    iVar1 = param_1 + 4;
  }
  puVar2 = (undefined2 *)fn_8251E4D0(iVar1);
  *(uint *)(puVar2 + 2) = param_4;
  puVar2[4] = param_5;
  *(int *)(puVar2 + 6) = param_1;
  *(undefined1 *)(puVar2 + 0xe) = param_6;
  *(undefined1 *)((int)puVar2 + 0x1d) = param_7;
  *(undefined1 *)(puVar2 + 0xf) = param_8;
  *(uint *)(puVar2 + 10) =
       -((int)in_stack_0000005c >> 0x1f) - (uint)(1 < in_stack_0000005c) & in_stack_0000005c;
  *puVar2 = param_2;
  puVar2[1] = param_3;
  puVar2[8] = in_stack_0000006e;
  *(undefined1 *)((int)puVar2 + 0x1f) = in_stack_00000057;
  *(undefined4 *)(puVar2 + 0xc) = in_stack_00000064;
  *(uint *)(param_1 + 0x2c) = param_4 | *(uint *)(param_1 + 0x2c);
  return;
}
