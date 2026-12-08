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

extern void fn_82512B70();
extern int fn_8251FA58();
extern int fn_82522ED8();
extern void fn_82536008();
extern void fn_82536288();
extern int fn_82555B58();
extern void fn_825699D0();
extern void fn_82569A68();
extern void fn_8257C8F0();
extern void fn_8257CB40();
extern void fn_82598C60();
extern void fn_825BC748();
extern int fn_82A1EFC0();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82566E58(void *param_1,int *param_2)

{
  void *pvVar1;
  char cVar2;
  int iVar4;
  ulonglong uVar3;
  int iVar6;
  longlong lVar5;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *apvStack_38 [4];
  
  fn_82569A68((int)param_1,0);
  if (*(void **)((int)param_1 + 0x7c) != (void *)0x0) {
    fn_82598C60((void *)*param_2,*(void **)((int)param_1 + 0x7c));
    (**(code **)(*(int *)((int)param_1 + 0x7c) + 0x178))(*(int *)((int)param_1 + 0x7c));
    *(undefined4 *)((int)param_1 + 0x7c) = 0;
  }
  fn_82A1EFC0(apvStack_38,0,4);
  uStack_40 = 0x48;
  uStack_3c = 0xc;
  apvStack_38[0] = param_1;
  fn_8257C8F0((void *)*param_2,(int)&uStack_40);
  fn_8257CB40((void *)(*param_2 + 0x78),(int)&uStack_40,'\x01');
  if (*(void **)((int)param_1 + 0x70) != (void *)0x0) {
    fn_825BC748(param_1,(void *)((int)param_1 + 0xe4),*(void **)((int)param_1 + 0x70),0,
                *(float *)((int)param_1 + 0x88),*(float *)((int)param_1 + 0x8c));
  }
  iVar6 = 0;
  if (0 < *(int *)((int)param_1 + 0xd4)) {
    iVar7 = 0;
    do {
      iVar4 = *(int *)((int)param_1 + 0xd8) + iVar7;
      pvVar1 = *(void **)(iVar4 + 0x14);
      if (pvVar1 != (void *)0x0) {
        fn_825BC748(param_1,(void *)((int)param_1 + 0xe4),pvVar1,*(int *)(iVar4 + 0x10),
                    *(float *)((int)param_1 + 0x88),*(float *)((int)param_1 + 0x8c));
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x30;
    } while (iVar6 < *(int *)((int)param_1 + 0xd4));
  }
  uVar8 = 0;
  if (*(int *)((int)param_1 + 0xd4) != 0) {
    do {
      fn_825699D0(param_1,uVar8);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)((int)param_1 + 0xd4));
  }
  fn_825699D0(param_1,*(int *)((int)param_1 + 0xd4));
  iVar6 = *(int *)(**(int **)((int)param_1 + 0x60) + 0x3e4);
  if ((iVar6 != 0) && (uVar3 = (ulonglong)*(uint *)(iVar6 + 0x8c0), uVar3 != 0)) {
    fn_82555B58(uVar3 + 0x98,0);
  }
  *(undefined4 *)((int)param_1 + 0x78) = 0;
  *(undefined4 *)((int)param_1 + 0xd4) = 0;
  *(undefined4 *)((int)param_1 + 0x90) = 0;
  *(undefined4 *)((int)param_1 + 0x8c) = 0;
  *(undefined4 *)((int)param_1 + 0x88) = 0;
  if ((*(int *)((int)param_1 + 0x70) != 0) && (*(int *)(*(int *)((int)param_1 + 0xd0) + 0x1c) == 0))
  {
    fn_8251FA58(*(int *)((int)param_1 + 0x70));
  }
  piVar9 = (int *)((int)param_1 + 0xe4);
  *(undefined4 *)((int)param_1 + 0x70) = 0;
  lVar5 = 3;
  do {
    if ((int *)*piVar9 != (int *)0x0) {
      cVar2 = (**(code **)(*(int *)*piVar9 + 4))();
      if (cVar2 == '\0') {
        fn_82536008((void *)*piVar9);
        fn_82536288(piVar9);
      }
    }
    lVar5 = lVar5 + -1;
    piVar9 = piVar9 + 1;
  } while (lVar5 != 0);
  if (*(int *)((int)param_1 + 0xd0) != 0) {
    fn_8251FA58(*(int *)((int)param_1 + 0xd0));
    *(undefined4 *)((int)param_1 + 0xd0) = 0;
  }
  if (*(uint *)((int)param_1 + 0x128) != 0) {
    fn_82512B70(*(uint *)((int)param_1 + 0x128));
  }
  fn_82522ED8(param_1);
  return;
}
