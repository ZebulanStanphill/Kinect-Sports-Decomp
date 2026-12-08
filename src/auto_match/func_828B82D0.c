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

extern void fn_82231540();
extern void fn_8265CA20();
extern int fn_8289E800();
extern int fn_8289F1E8();
extern int fn_828B6DD0();
extern unsigned int lbl_820252A8;
extern int memmove();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_828B82D0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined1 uStack_50;
  undefined4 *puStack_4c;
  undefined4 auStack_48 [4];
  
  piVar5 = param_1 + 1;
  *param_1 = &lbl_820252A8;
  iVar1 = param_1[2];
  if (param_1[1] != iVar1) {
    pvVar3 = (void *)fn_828B6DD0(iVar1,iVar1,param_1[1],uStack_50);
    fn_82231540(pvVar3,(void *)param_1[2]);
    param_1[2] = pvVar3;
  }
  puVar4 = (undefined4 *)param_1[10];
  piVar6 = param_1 + 10;
  if (puVar4 != (undefined4 *)param_1[0xb]) {
    do {
      *(undefined4 *)*puVar4 = 0;
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    } while (puVar4 != (undefined4 *)param_1[0xb]);
  }
  iVar1 = *piVar6;
  if (iVar1 != param_1[0xb]) {
    memmove(iVar1,param_1[0xb],0);
    param_1[0xb] = iVar1;
  }
  uVar2 = param_1[5];
  puStack_4c = param_1;
  fn_8289F1E8(auStack_48,(void *)((ulonglong)uVar2 + 0x1c0));
  fn_8289E800(&puStack_4c,(ulonglong)uVar2 + 0x1c0,auStack_48[0]);
  if (*piVar6 != 0) {
    fn_8265CA20(*piVar6);
  }
  param_1[0xc] = 0;
  *piVar6 = 0;
  param_1[0xb] = 0;
  if ((void *)*piVar5 != (void *)0x0) {
    fn_82231540((void *)*piVar5,(void *)param_1[2]);
    fn_8265CA20(*piVar5);
  }
  *piVar5 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}
