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

/* WARNING: Inlined function: __savegprlr_19 */

void fn_82DC5A18(int param_1,undefined4 *param_2,undefined4 *param_3,int *param_4,int *param_5,
                int *param_6,int *param_7,int *param_8)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  uint *in_stack_00000054;
  int *in_stack_0000005c;
  int *in_stack_00000064;
  int in_stack_0000006c;
  int *in_stack_00000074;
  char in_stack_0000007f;
  char in_stack_00000087;
  int *in_stack_0000008c;
  
  iVar3 = *param_8;
  uVar4 = *in_stack_00000054;
  iVar12 = param_1;
  fn_82CE5410();
  puVar9 = (undefined4 *)
           (**(code **)(**(int **)(iVar12 + 0x10) + 4))(*(int **)(iVar12 + 0x10),0x1000);
  if (puVar9 == (undefined4 *)0x0) {
    puVar9 = (undefined4 *)0x0;
  }
  else {
    puVar9[5] = 0;
    puVar9[4] = 0;
    *puVar9 = 0;
  }
  if ((undefined4 *)*param_4 == (undefined4 *)0x0) {
    if (in_stack_0000007f == '\0') {
      *param_2 = puVar9;
      param_2[1] = 0;
    }
  }
  else {
    *(undefined4 *)*param_4 = puVar9;
    *(int *)(*param_4 + 0x10) = *param_8;
  }
  param_2[1] = param_2[1] + 1;
  puVar9[1] = param_1;
  puVar9[5] = in_stack_0000005c[1];
  puVar9[2] = *(undefined4 *)(param_1 + 0x30);
  puVar9[3] = iVar3;
  uVar14 = (ulonglong)(uint)in_stack_0000005c[1];
  if (0 < in_stack_0000005c[1]) {
    iVar12 = 0;
    puVar6 = puVar9;
    do {
      puVar13 = (undefined8 *)(*in_stack_0000005c + iVar12);
      puVar8 = *(undefined4 **)(*in_stack_0000005c + iVar12);
      if ((*(byte *)((int)puVar8 + 0x12) & 0xb) != 0) {
        iVar5 = in_stack_0000008c[1];
        in_stack_0000008c[1] = iVar5 + 1;
        puVar11 = (undefined8 *)(iVar5 * 0x10 + *in_stack_0000008c);
        uVar10 = *puVar13;
        *(undefined4 **)(puVar11 + 1) = puVar6 + 6;
        *puVar11 = uVar10;
      }
      iVar12 = iVar12 + 8;
      puVar6[6] = puVar8[3];
      *(undefined2 *)(puVar6 + 0xb) = *(undefined2 *)(puVar8 + 4);
      puVar6[7] = *puVar8;
      puVar6[8] = puVar8[7];
      *(undefined2 *)((int)puVar6 + 0x2e) = *(undefined2 *)(puVar8 + 8);
      sVar1 = *(short *)((int)puVar13 + 4);
      *(short *)((int)puVar6 + 0x32) = *(short *)((int)puVar13 + 6) + 1;
      *(short *)(puVar6 + 0xc) = sVar1 + 1;
      puVar6[9] = puVar8[1] + 0xf0;
      puVar6[10] = puVar8[2] + 0xf0;
      *param_8 = (uint)*(ushort *)(puVar8 + 5) + *param_8;
      *in_stack_00000054 = (uint)*(ushort *)(puVar8 + 6) * 4 + *in_stack_00000054;
      uVar14 = uVar14 - 1;
      puVar6 = puVar6 + 7;
    } while (uVar14 != 0);
  }
  in_stack_0000005c[1] = 0;
  iVar12 = *param_8;
  *param_8 = iVar12 + 0x10;
  puVar9[4] = iVar12 + 0x10;
  *in_stack_00000054 = *in_stack_00000054 + 0xf & 0xfffffff0;
  *param_4 = (int)puVar9;
  if (in_stack_00000087 != '\0') {
    fn_82CE5410();
    puVar9 = (undefined4 *)
             (**(code **)(*(int *)in_stack_0000005c[4] + 4))((int *)in_stack_0000005c[4],0x30);
    if (puVar9 == (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
    }
    else {
      *puVar9 = 0;
      *(undefined1 *)(puVar9 + 7) = 0;
      *(undefined2 *)((int)puVar9 + 0x1e) = 0;
      puVar9[8] = 0;
    }
    if ((undefined4 *)*param_5 != (undefined4 *)0x0) {
      *(undefined4 *)*param_5 = puVar9;
    }
    if (in_stack_0000006c != *in_stack_00000064) {
      if (in_stack_0000006c == 0) {
        *param_3 = puVar9;
      }
      *in_stack_00000064 = in_stack_0000006c;
      if (*param_5 != 0) {
        uVar2 = *(undefined2 *)*in_stack_00000074;
        for (puVar6 = (undefined4 *)*param_6;
            (puVar6 != (undefined4 *)0x0 && (puVar6 != (undefined4 *)*param_7));
            puVar6 = (undefined4 *)*puVar6) {
          *(undefined2 *)((int)puVar6 + 0x1e) = uVar2;
          puVar6[8] = *param_7;
        }
        *(undefined1 *)(*param_5 + 0x1c) = 1;
        *in_stack_00000074 = *param_5 + 0x1e;
      }
      *param_6 = *param_7;
      *param_7 = (int)puVar9;
    }
    *(short *)*in_stack_00000074 = *(short *)*in_stack_00000074 + 1;
    puVar9[1] = param_1;
    uVar7 = *(undefined4 *)(param_1 + 0x30);
    puVar9[4] = uVar4;
    puVar9[3] = iVar3;
    puVar9[2] = uVar7;
    puVar9[5] = *param_8 - iVar3;
    puVar9[6] = *in_stack_00000054 - uVar4;
    *param_5 = (int)puVar9;
  }
  return;
}
