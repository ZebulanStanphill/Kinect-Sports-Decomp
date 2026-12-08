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

extern int fn_8267B890();
extern void fn_8267C498();
extern void fn_82687270();
extern void fn_826DDC60();
extern unsigned int * fn_826E4D70();
extern unsigned int * fn_826F3E98();
extern int fn_826F47F0();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_826F4A18(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  undefined4 auStack_80 [2];
  int *piStack_78;
  undefined4 uStack_74;
  int iStack_70;
  void *pvStack_6c;
  uint auStack_60 [7];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  void *pvStack_38;
  undefined1 uStack_34;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((((*(uint *)(param_1 + 0x2b8) & 0x80) == 0) &&
      (iVar2 = *(int *)(*(int *)(iVar1 + 8) + 0x10), iVar2 != 0)) &&
     (*(char *)(iVar2 + 0xc) == '\0')) {
    pvVar6 = (void *)0x0;
    pvVar4 = (void *)0x0;
    auStack_60[4] = 0;
    auStack_60[2] = 0;
    auStack_60[1] = 0;
    auStack_60[3] = 1;
    pvStack_38 = *(void **)(*(int *)(param_1 + 0x20) + 0x1c);
    uStack_3c = *(undefined4 *)(iVar1 + 0x2c);
    uStack_40 = *(undefined4 *)(iVar1 + 0x24);
    uStack_44 = *(undefined4 *)(iVar1 + 0xc);
    auStack_60[6] = *(undefined4 *)(iVar1 + 0x20);
    auStack_60[5] = 0;
    if ((*(char *)(iVar1 + 0x44) != '\0') || (uStack_34 = 0, *(int *)(iVar1 + 0x18) != 0)) {
      uStack_34 = 1;
    }
    if (param_3 != 0) {
      auStack_60[4] = param_3;
    }
    auStack_60[0] = (uint)(param_3 != 0);
    piVar3 = *(int **)(*(int *)(iVar1 + 8) + 0x10);
    if (piVar3 != (int *)0x0) {
      pvVar4 = (void *)(**(code **)(*piVar3 + 4))(piVar3,auStack_60);
    }
    pvVar5 = (void *)fn_8267B890(pvStack_38,0x1c);
    if (pvVar5 != (void *)0x0) {
      pvVar6 = fn_826E4D70(pvVar5,(uint)pvVar4,1);
    }
    if (*(int *)(param_1 + 0x2e8) == 0) {
      auStack_80[0] = *param_2;
      fn_826DDC60(*(int *)(param_1 + 0x20),auStack_80,pvVar6);
    }
    if (pvVar6 != (void *)0x0) {
      fn_82687270(pvVar6);
    }
    if (pvVar4 != (void *)0x0) {
      fn_8267C498(pvVar4);
    }
  }
  else {
    fn_826F3E98(&piStack_78,param_3);
    auStack_80[0] = *param_2;
    fn_826F47F0(&iStack_70,param_1,auStack_80,&piStack_78);
    if ((iStack_70 == 0) && (pvStack_6c != (void *)0x0)) {
      fn_82687270(pvStack_6c);
    }
    if (piStack_78 != (int *)0x0) {
      (**(code **)(*piStack_78 + 8))(piStack_78,uStack_74);
    }
  }
  return;
}
