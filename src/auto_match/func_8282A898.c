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

extern void fn_82820EF8();
extern int fn_82824308();
extern unsigned char fn_82824338();
extern int fn_828243A0();
extern int fn_828243B8();
extern int fn_828243D0();
extern unsigned char fn_82827750();
extern void fn_82829830();
extern int fn_8282A0E8();
extern void fn_8282A380();
extern int fn_828313D0();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_8282A898(undefined8 param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uchar uVar7;
  int *piVar6;
  undefined4 *puVar8;
  undefined1 auStack_40 [8];
  int *piStack_38;
  undefined4 uStack_34;
  
  pvVar1 = (void *)*param_4;
  pvVar2 = *(void **)((int)pvVar1 + 8);
  uVar5 = fn_828243A0(param_2);
  if ((((uVar5 & 0xff) == 0) || (param_2[6] != 0)) &&
     (uVar5 = fn_828243B8(param_2), (uVar5 & 0xff) == 0)) {
    uVar5 = fn_828243D0(param_2);
    if ((uVar5 & 0xff) != 0) {
      while ((uVar5 = fn_82824308(param_2), (uVar5 & 0xff) == 0 &&
             (uVar7 = fn_82824338(param_2), uVar7 == '\0'))) {
        param_2 = (int *)(**(int **)((int)pvVar2 + 0x388) + *param_2 * 0x20);
      }
    }
    uVar7 = fn_82824338(param_2);
    if (uVar7 == '\0') {
      return 1;
    }
    if ((*param_3 != 0) && (uVar5 = fn_8282A0E8(pvVar2,(uint)param_3), (uVar5 & 0xff) != 0)) {
      piStack_38 = (int *)*param_3;
      fn_8282A380(&piStack_38,pvVar2,pvVar1,auStack_40);
      iVar3 = *(int *)((int)pvVar2 + 0x2e4);
      iVar4 = *(int *)((int)pvVar2 + 0x2d8);
      piVar6 = (int *)fn_828313D0(*(undefined4 *)((int)pvVar1 + 0x4c),auStack_40);
      puVar8 = (undefined4 *)(*piVar6 * 4 + iVar3 + iVar4);
      piStack_38 = param_3;
      fn_82829830((int)pvVar1,&piStack_38);
      *puVar8 = uStack_34;
      uVar7 = fn_82827750((int)pvVar2);
      if (uVar7 != '\0') {
        fn_82820EF8(puVar8,4);
      }
      piVar6 = (int *)fn_828313D0(*(undefined4 *)((int)pvVar1 + 0x4c),auStack_40);
      *piVar6 = *piVar6 + 1;
      *(int *)((int)pvVar2 + 0x48) = *(int *)((int)pvVar2 + 0x48) + 1;
    }
  }
  return 0;
}
