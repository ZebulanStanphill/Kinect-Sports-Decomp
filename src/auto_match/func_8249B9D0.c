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

extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_82298280();
extern void fn_8249BC10();
extern void fn_8266DA38();
extern void fn_8266DAA0();
extern int fn_8266EC60();
extern int fn_82672C20();
extern void fn_828AAF70();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8249B9D0(void *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  
  iVar6 = *(int *)((int)param_1 + 8);
  if (iVar6 != param_2) {
    if (iVar6 == 1) {
      *(undefined4 *)((int)param_1 + 0x84) = 0;
    }
    else if (iVar6 == 2) {
      if (*(int *)((int)param_1 + 0xb0) != 0) {
        *(undefined4 *)(*(int *)((int)param_1 + 0xb0) + 0x4c) = 0;
        fn_82298280();
        uStack_50 = 0;
        uStack_4c = 0;
        puVar1 = *(undefined4 **)((int)param_1 + 0xb0);
        fn_82273CD8(&uStack_50,2);
        uStack_48 = 0;
        fn_82672C20(*puVar1,0xffffffff821aa9d4,&uStack_50,1);
        fn_82273C88(&uStack_50);
      }
      if (*(int *)((int)param_1 + 0x74) != 0) {
        pvVar5 = (void *)fn_8266EC60();
        fn_8266DAA0(pvVar5,(void *)0x0);
        pvVar5 = (void *)fn_8266EC60();
        fn_8266DA38(pvVar5,(void *)0x0);
        *(undefined4 *)((int)param_1 + 0x74) = 0;
      }
    }
    uVar2 = *(undefined4 *)((int)param_1 + 8);
    *(int *)((int)param_1 + 8) = param_2;
    *(undefined4 *)((int)param_1 + 0xc) = uVar2;
    if (param_2 == 1) {
      if (*(int *)((int)param_1 + 0x70) != 0) {
        iVar6 = *(int *)(*(int *)((int)param_1 + 0x70) + 0xd54);
        iVar3 = *(int *)(iVar6 + 0x14);
        if ((iVar3 != 0) && (*(int *)(iVar6 + 0x18) == 0)) {
          piVar4 = *(int **)(iVar3 + 0x18);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x7c))();
          }
        }
      }
      *(undefined4 *)((int)param_1 + 0x58) = *(undefined4 *)((int)param_1 + 0x50);
      *(undefined4 *)((int)param_1 + 0x10) = *(undefined4 *)((int)param_1 + 0xc);
      fn_8249BC10(param_1);
    }
    else if (param_2 == 2) {
      if ((*(int *)((int)param_1 + 0x88) == 0) &&
         (puVar1 = *(undefined4 **)((int)param_1 + 0xb0), puVar1[0x17] == 0)) {
        uStack_40 = 0;
        uStack_3c = 0;
        fn_82273CD8(&uStack_40,2);
        uStack_38 = 1;
        fn_82672C20(*puVar1,0xffffffff821aa9d4,&uStack_40,1);
        fn_82273C88(&uStack_40);
      }
      if (*(int *)(*(int *)((int)param_1 + 0x110) + 0x24) != 0) {
        pvVar5 = (void *)fn_8266EC60();
        fn_8266DAA0(pvVar5,(void *)0x1);
        pvVar5 = (void *)fn_8266EC60();
        fn_8266DA38(pvVar5,(void *)0x1);
        *(undefined4 *)((int)param_1 + 0x74) = 1;
      }
    }
    else if ((param_2 == 3) && (*(int *)((int)param_1 + 0x70) != 0)) {
      iVar6 = *(int *)(*(int *)((int)param_1 + 0x70) + 0xd54);
      iVar3 = *(int *)(iVar6 + 0x14);
      if ((iVar3 != 0) && (*(int *)(iVar6 + 0x18) == 0)) {
        if (*(int **)(iVar3 + 0x18) != (int *)0x0) {
          (**(code **)(**(int **)(iVar3 + 0x18) + 0x78))();
        }
        if (*(int **)(iVar3 + 0x3f4) != (int *)0x0) {
          iVar6 = (**(code **)(**(int **)(iVar3 + 0x3f4) + 8))();
          fn_828AAF70((void *)(iVar6 + 0x150),'\x01');
        }
      }
    }
  }
  return;
}
