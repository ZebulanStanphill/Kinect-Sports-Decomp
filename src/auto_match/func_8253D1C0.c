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

extern void fn_8253D630();
extern int fn_82A1EFC0();
extern int fn_82D81078();
extern int fn_82D85E48();
extern void fn_82D86288();
extern int fn_82D86660();
extern int fn_82D888D0();
extern int fn_82D88EF8();
extern int fn_82D890C8();
extern void fn_82D891F0();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8253D1C0(int param_1,void *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [16];
  
  if ((*(short *)(param_1 + 0x60) != 0) && (*(int *)((int)param_2 + 0x1f8) != 0)) {
    piVar1 = *(int **)(param_1 + 0x54);
    for (piVar4 = *(int **)(param_1 + 0x50); piVar4 < piVar1; piVar4 = piVar4 + 1) {
      fn_82D81078(*(undefined4 *)((int)param_2 + 0x1f8),*piVar4,1);
      fn_82A1EFC0(auStack_40,0,4);
      uStack_48 = 0x34;
      uStack_44 = 0xc;
      piVar2 = *(int **)(*piVar4 + 0xc);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))(piVar2,&uStack_48);
      }
    }
  }
  *(undefined2 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x50);
  if ((*(short *)(param_1 + 0xb0) != 0) && (*(int *)((int)param_2 + 0x1f8) != 0)) {
    puVar7 = *(undefined4 **)(param_1 + 0xa4);
    for (puVar5 = *(undefined4 **)(param_1 + 0xa0); puVar5 < puVar7; puVar5 = puVar5 + 1) {
      fn_82D88EF8(*(undefined4 *)((int)param_2 + 0x1f8),*puVar5);
    }
  }
  *(undefined2 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xa0);
  if ((*(short *)(param_1 + 0xc4) != 0) && (*(int *)((int)param_2 + 0x1f8) != 0)) {
    uVar3 = *(uint *)(param_1 + 0xb8);
    for (uVar6 = *(uint *)(param_1 + 0xb4); uVar6 < uVar3; uVar6 = uVar6 + 4) {
      fn_82D890C8(auStack_50,*(void **)((int)param_2 + 0x1f8));
    }
  }
  *(undefined2 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xb4);
  if ((*(short *)(param_1 + 0x74) != 0) && (*(int *)((int)param_2 + 0x1f8) != 0)) {
    puVar7 = *(undefined4 **)(param_1 + 100);
    puVar5 = *(undefined4 **)(param_1 + 0x68);
    fn_82D85E48(*(int *)((int)param_2 + 0x1f8),puVar7);
    if (*(int *)((int)param_2 + 0x2ec) == 0) {
      for (; puVar7 < puVar5; puVar7 = puVar7 + 1) {
        fn_8253D630(param_2,(void *)*puVar7);
      }
    }
  }
  *(undefined2 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 100);
  if ((*(short *)(param_1 + 0x88) != 0) && (*(int *)((int)param_2 + 0x1f8) != 0)) {
    puVar7 = *(undefined4 **)(param_1 + 0x7c);
    for (puVar5 = *(undefined4 **)(param_1 + 0x78); puVar5 < puVar7; puVar5 = puVar5 + 1) {
      fn_82D888D0(*(undefined4 *)((int)param_2 + 0x1f8),*puVar5);
    }
  }
  *(undefined2 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x78);
  if ((*(short *)(param_1 + 0x9c) != 0) && (*(int *)((int)param_2 + 0x1f8) != 0)) {
    piVar1 = *(int **)(param_1 + 0x90);
    for (piVar4 = *(int **)(param_1 + 0x8c); piVar4 < piVar1; piVar4 = piVar4 + 1) {
      fn_82D891F0(*(void **)((int)param_2 + 0x1f8),*piVar4);
    }
  }
  *(undefined2 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x8c);
  if ((*(ushort *)(param_1 + 0xd8) != 0) && (*(void **)((int)param_2 + 0x1f8) != (void *)0x0)) {
    fn_82D86288(*(void **)((int)param_2 + 0x1f8),*(void **)(param_1 + 200),
                (uint)*(ushort *)(param_1 + 0xd8));
  }
  *(undefined2 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 200);
  if ((*(short *)(param_1 + 0xec) != 0) && (*(int *)((int)param_2 + 0x1f8) != 0)) {
    fn_82D86660(*(int *)((int)param_2 + 0x1f8),*(undefined4 *)(param_1 + 0xdc));
  }
  *(undefined2 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0xdc);
  return;
}
