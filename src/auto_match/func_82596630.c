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

extern unsigned int DAT_83296d44;
extern unsigned int DAT_83296d48;
extern int fn_82522ED8();
extern void fn_82544F40();
extern void fn_82545810();
extern void fn_82545950();
extern void fn_82545A90();
extern int fn_82547650();
extern unsigned int * fn_82549610();
extern void fn_82549660();
extern void fn_8256A938();
extern void fn_8256AA98();
extern void fn_8257C8F0();
extern void fn_8257CB40();
extern void fn_8259C738();
extern void fn_825FA398();
extern int fn_8262FEC8();
extern int fn_82645110();
extern void fn_82645740();
extern int fn_82A1BB18();
extern int fn_82A1EFC0();
extern unsigned int lbl_8320A898;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82596630(void *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  void *apvStack_50 [2];
  undefined4 uStack_48;
  undefined4 uStack_44;
  void *apvStack_40 [2];
  
  fn_82A1EFC0(apvStack_40,0,4);
  uStack_48 = 0x52;
  uStack_44 = 0xc;
  apvStack_40[0] = param_1;
  fn_8257CB40((void *)((int)param_1 + 0x78),(int)&uStack_48,'\x01');
  fn_8257C8F0(param_1,(int)&uStack_48);
  if (*(int *)((int)param_1 + 0x9e0) != 0) {
    fn_82545950((void *)((int)param_1 + 0x9e0));
  }
  if (*(int *)((int)param_1 + 0x9e4) != 0) {
    fn_82545A90((void *)((int)param_1 + 0x9e4));
  }
  if (*(int *)((int)param_1 + 0x9e8) != 0) {
    fn_82545810((void *)((int)param_1 + 0x9e8));
  }
  fn_82547650();
  puVar1 = *(undefined4 **)((int)param_1 + 0x8ac);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined4 *)((int)param_1 + 0x8ac) = 0;
  }
  pvVar2 = *(void **)(lbl_8320A898 + 0x2a9c);
  *(void **)(lbl_8320A898 + 0x2ab0) = pvVar2;
  fn_82645110();
  fn_82645740(pvVar2);
  fn_82544F40();
  fn_8256A938();
  fn_8256AA98();
  fn_82549610(apvStack_50,0xffffffff83296d4c);
  *(undefined4 *)((int)param_1 + 0x8b8) = DAT_83296d44;
  *(undefined4 *)((int)param_1 + 0x8bc) = DAT_83296d48;
  fn_82A1BB18();
  fn_8259C738(apvStack_50[0]);
  fn_82549660(0x200000,1);
  iVar3 = *(int *)((int)param_1 + 0x93c);
  if ((iVar3 != 0) && (*(char *)(iVar3 + 8) == '\0')) {
    if (*(int *)(iVar3 + 0x80) != 0) {
      for (piVar4 = *(int **)(*(int *)(iVar3 + 0x80) + 0xe0); piVar4 != (int *)0x0;
          piVar4 = (int *)piVar4[4]) {
        iVar5 = *piVar4;
        if (*(char *)(iVar5 + 0x1c0) == '\0') {
          *(undefined1 *)(iVar5 + 0x1c0) = 1;
          if (*(void **)(iVar5 + 0x134) != (void *)0x0) {
            fn_8262FEC8(*(void **)(iVar5 + 0x134));
            *(undefined4 *)(iVar5 + 0x134) = 0;
          }
          *(undefined4 *)(iVar5 + 0x138) = 0;
          if (*(int *)(iVar5 + 0x13c) != 0) {
            fn_82522ED8();
            *(undefined4 *)(iVar5 + 0x13c) = 0;
          }
          *(undefined4 *)(iVar5 + 0x140) = 0;
          *(undefined4 *)(iVar5 + 0x170) = 0;
        }
      }
    }
    *(undefined1 *)(iVar3 + 8) = 1;
  }
  if (*(void **)((int)param_1 + 0x92c) != (void *)0x0) {
    fn_825FA398(*(void **)((int)param_1 + 0x92c));
  }
  if (*(undefined4 **)((int)param_1 + 0x934) != (undefined4 *)0x0) {
    for (puVar1 = (undefined4 *)**(undefined4 **)((int)param_1 + 0x934); puVar1 != (undefined4 *)0x0
        ; puVar1 = (undefined4 *)puVar1[0x13]) {
      if (*(char *)(puVar1 + 0x12) == '\0') {
        if (puVar1[0xb] != 0) {
          fn_82522ED8();
          puVar1[0xb] = 0;
        }
        if ((void *)*puVar1 != (void *)0x0) {
          fn_8262FEC8((void *)*puVar1);
          *puVar1 = 0;
          puVar1[1] = 0;
        }
        *(undefined1 *)(puVar1 + 0x12) = 1;
      }
    }
  }
  return;
}
