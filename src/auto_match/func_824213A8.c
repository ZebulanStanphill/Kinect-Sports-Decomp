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

extern void fn_822E83E0();
extern void fn_8240DEC0();
extern int fn_824215C0();
extern void fn_8253F598();
extern int fn_8253F768();
extern int fn_82571418();
extern void fn_82CE4118();
extern void fn_82D89B48();

/* WARNING: Inlined function: __savegprlr_28 */
/* WARNING: Inlined function: __savevmx_124 */
/* WARNING: Inlined function: __restvmx_124 */

void fn_824213A8(int param_1)

{
  unsigned int stack0x00000000 = 0;

  char cVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_r0;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [88];
  
  if (*(int *)(param_1 + 0x44) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x10) + 0x4c) != 0) {
      pvVar2 = *(void **)(*(int *)(param_1 + 0x10) + 0x7c0);
      cVar1 = *(char *)((int)pvVar2 + 0xe8);
      puVar5 = (undefined4 *)((int)pvVar2 + 0x1b0U & 0xfffffff0);
      uVar12 = *puVar5;
      uVar13 = puVar5[1];
      uVar14 = puVar5[2];
      uVar15 = puVar5[3];
      puVar5 = (undefined4 *)((int)pvVar2 + 0x1c0U & 0xfffffff0);
      uVar8 = *puVar5;
      uVar9 = puVar5[1];
      uVar10 = puVar5[2];
      uVar11 = puVar5[3];
      fn_8253F768();
      if (*(uint *)(param_1 + 0x50) != 0) {
        fn_82D89B48(*(void **)(*(int *)(param_1 + 0x10) + 0x7c0),*(uint *)(param_1 + 0x50));
        piVar3 = *(int **)(param_1 + 0x50);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0xc))(piVar3,1);
        }
        *(undefined4 *)(param_1 + 0x50) = 0;
      }
      fn_82CE4118(pvVar2);
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x7c0) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x7c4) = 0;
      fn_824215C0(param_1,cVar1 == '\x04');
      fn_8253F598(*(int *)(param_1 + 0x10));
      iVar4 = *(int *)(param_1 + 0x10);
      uVar6 = 10;
      uVar7 = 5;
      if ((*(uint *)(iVar4 + 0x4b8) & 0x200) != 0) {
        uVar6 = 1;
        uVar7 = 1;
      }
      fn_82571418(iVar4 + 0x380,*(undefined4 *)(iVar4 + 0x7c0),*(undefined4 *)(iVar4 + 0x4c),uVar6,
                  uVar7,*(uint *)(iVar4 + 0x4b8) & 4,*(uint *)(iVar4 + 0x4b8) & 8);
      puVar5 = (undefined4 *)((uint)(auStack_90 + in_r0) & 0xfffffff0);
      *puVar5 = uVar12;
      puVar5[1] = uVar13;
      puVar5[2] = uVar14;
      puVar5[3] = uVar15;
      fn_822E83E0(*(int *)(*(int *)(param_1 + 0x10) + 0x7c0),ZEXT48(&stack0x00000000) - 0x90);
      iVar4 = *(int *)(param_1 + 0x10);
      puVar5 = (undefined4 *)((uint)(auStack_80 + in_r0) & 0xfffffff0);
      *puVar5 = uVar8;
      puVar5[1] = uVar9;
      puVar5[2] = uVar10;
      puVar5[3] = uVar11;
      fn_8240DEC0(*(int *)(iVar4 + 0x7c0),ZEXT48(&stack0x00000000) - 0x80);
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
  }
  return;
}
