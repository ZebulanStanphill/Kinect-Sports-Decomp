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

extern void fn_82639380();
extern void fn_82639528();
extern void fn_826397C8();
extern int fn_8263CBB0();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82543440(int *param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  double dVar9;
  uint uStack_4c;
  
  uVar7 = 0;
  if (*param_3 != 0) {
    puVar8 = param_3 + 2;
    dVar9 = 32.0;
    do {
      uVar4 = *puVar8;
      iVar1 = *param_1;
      iVar5 = (uVar4 + 0x30) * 0x18;
      iVar3 = *(int *)((uint)*(ushort *)(puVar8 + 1) * 4 + **(int **)(param_2 + 4));
      *(uint *)(iVar5 + iVar1) = (puVar8[2] & 7) << 10 | *(uint *)(iVar5 + iVar1) & 0xffffe3ff;
      *(ulonglong *)(iVar1 + 0x18) =
           0x8000000000000000U >> (uVar4 + 0x20 & 0x7f) | *(ulonglong *)(iVar1 + 0x18);
      iVar1 = *param_1;
      uVar4 = *puVar8;
      iVar5 = (uVar4 + 0x30) * 0x18;
      *(uint *)(iVar5 + iVar1) = (puVar8[3] & 7) << 0xd | *(uint *)(iVar5 + iVar1) & 0xffff1fff;
      *(ulonglong *)(iVar1 + 0x18) =
           0x8000000000000000U >> (uVar4 + 0x20 & 0x7f) | *(ulonglong *)(iVar1 + 0x18);
      iVar1 = *param_1;
      uVar4 = *puVar8;
      iVar5 = (uVar4 + 0x30) * 0x18 + iVar1;
      uStack_4c = (uint)(longlong)((double)(float)puVar8[4] * dVar9);
      *(uint *)(iVar5 + 0x10) = (uStack_4c & 0x3ff) << 0xc | *(uint *)(iVar5 + 0x10) & 0xffc00fff;
      *(ulonglong *)(iVar1 + 0x18) =
           0x8000000000000000U >> (uVar4 + 0x20 & 0x7f) | *(ulonglong *)(iVar1 + 0x18);
      if (puVar8[5] < 2) {
        uVar4 = 1;
        fn_82639380((void *)*param_1,*puVar8,1);
      }
      else {
        fn_826397C8(*param_1,*puVar8,puVar8[5]);
        uVar4 = 4;
        fn_82639380((void *)*param_1,*puVar8,4);
      }
      fn_82639528((void *)*param_1,*puVar8,uVar4);
      uVar4 = *puVar8;
      if (*(int *)(iVar3 + 0x1c) == 4) {
        uVar6 = (uint)*(byte *)(*(int *)(*(int *)param_3[1] + *(int *)(param_2 + 4) + 8) + uVar4);
        uVar2 = *(undefined4 *)
                 ((-(uint)(uVar6 < *(uint *)(iVar3 + 0x38)) & uVar6) * 4 + *(int *)(iVar3 + 0x34));
      }
      else {
        uVar2 = *(undefined4 *)(iVar3 + 0x34);
      }
      fn_8263CBB0(*param_1,uVar4,uVar2,0x8000000000000000 >> (uVar4 + 0x20 & 0x7f));
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 6;
    } while (uVar7 < *param_3);
  }
  return;
}
