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

extern unsigned int fn_8267BF50();
extern void fn_8267C498();
extern unsigned int * fn_826FDED0();
extern void fn_826FDF58();
extern int fn_82726AB8();
extern int fn_8278D3F0();
extern int fn_827998E8();
extern void fn_82799DA8();
extern int fn_827A7E68();
extern unsigned int lbl_8200BEFC;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82726CE0(uint param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar3;
  undefined4 uVar7;
  ulonglong uVar8;
  uint *puVar9;
  int iVar10;
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [56];
  
  if ((*(int *)(param_1 + 0xd0) != 0) &&
     (uVar8 = (ulonglong)*(uint *)(*(int *)(param_1 + 0xd0) + 8), uVar8 != 0)) {
    iVar10 = 0;
    do {
      if (**(int **)(param_1 + 0xd0) != 0) {
        iVar4 = fn_827A7E68((void *)(**(int **)(param_1 + 0xd0) + 0x30),(void *)0x0,&lbl_8200BEFC,-1
                           );
        iVar5 = fn_827A7E68((void *)(**(int **)(param_1 + 0xd0) + 0x30),(void *)0x0,"a:link",-1);
        uVar6 = fn_8267BF50(param_1);
        fn_826FDED0(auStack_b0,(longlong)(int)uVar6);
        if (iVar4 != 0) {
          uVar3 = fn_8278D3F0(auStack_80,auStack_b0,iVar4);
          fn_82726AB8(auStack_b0,uVar3);
          fn_826FDF58(auStack_80);
        }
        if (iVar5 != 0) {
          uVar3 = fn_8278D3F0(auStack_80,auStack_b0,iVar5);
          fn_82726AB8(auStack_b0,uVar3);
          fn_826FDF58(auStack_80);
        }
        puVar9 = (uint *)(*(int *)(*(int *)(param_1 + 0xd0) + 4) + iVar10);
        uVar6 = *puVar9;
        uVar1 = puVar9[1];
        fn_82799DA8(*(void **)(param_1 + 0xa0));
        iVar4 = *(int *)(*(int *)(param_1 + 0xd0) + 4) + iVar10;
        uVar7 = fn_827998E8(*(undefined4 *)(*(int *)(param_1 + 0xa0) + 8),uVar6,
                            (ulonglong)uVar1 + (ulonglong)uVar6);
        pvVar2 = *(void **)(iVar4 + 8);
        if (pvVar2 != (void *)0x0) {
          fn_8267C498(pvVar2);
        }
        *(undefined4 *)(iVar4 + 8) = uVar7;
        fn_826FDF58(auStack_b0);
      }
      uVar8 = uVar8 - 1;
      iVar10 = iVar10 + 0x14;
    } while (uVar8 != 0);
  }
  return;
}
