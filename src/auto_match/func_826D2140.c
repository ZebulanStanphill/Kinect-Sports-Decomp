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

extern void fn_8267C498();
extern unsigned char fn_8269EA50();
extern unsigned __int64 fn_826C8688();
extern void fn_826C90C8();
extern void fn_826D1700();
extern int fn_82700248();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_826D2140(ulonglong param_1)

{
  void *pvVar2;
  int iVar3;
  ulonglong uVar1;
  undefined8 uVar5;
  ulonglong uVar6;
  int iVar7;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined1 uStack_46;
  undefined1 uStack_45;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uchar uVar4;
  
  iVar7 = 0;
  uStack_4c = 0;
  uStack_50 = 1;
  uStack_48 = 0;
  uStack_46 = 0;
  uStack_45 = 0xff;
  uStack_44 = 0;
  uStack_43 = 0;
  pvVar2 = (void *)param_1;
  uVar4 = fn_8269EA50(pvVar2,&uStack_50);
  uVar5 = 4;
  uStack_40 = 1;
  uStack_3c = 0;
  uStack_38 = 0xff;
  uStack_34 = (uint)(*((unsigned short *)(&(uStack_34)) + 1));
  if (uVar4 == '\0') {
    uVar5 = 5;
  }
  iVar3 = fn_82700248((ulonglong)*(uint *)((int)pvVar2 + 0xa0) + 0xa2c,uVar5);
  *(undefined4 *)(iVar3 + 4) = 2;
  *(int *)((int)pvVar2 + 4) = *(int *)((int)pvVar2 + 4) + 1;
  if (*(void **)(iVar3 + 8) != (void *)0x0) {
    fn_8267C498(*(void **)(iVar3 + 8));
  }
  *(void **)(iVar3 + 8) = pvVar2;
  if (*(void **)(iVar3 + 0xc) != (void *)0x0) {
    fn_8267C498(*(void **)(iVar3 + 0xc));
  }
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = uStack_40;
  *(undefined4 *)(iVar3 + 0x14) = uStack_3c;
  *(undefined4 *)(iVar3 + 0x18) = uStack_38;
  *(uint *)(iVar3 + 0x1c) = uStack_34;
  *(byte *)((int)pvVar2 + 0x66) = *(byte *)((int)pvVar2 + 0x66) | 0x20;
  fn_826C90C8(pvVar2,0);
  for (uVar6 = (ulonglong)*(uint *)(*(int *)((int)pvVar2 + 0xa0) + 0xa9c); uVar6 != 0;
      uVar6 = uVar6 - 1) {
    uVar1 = fn_826C8688(*(int *)(*(int *)(*(int *)((int)pvVar2 + 0xa0) + 0xa98) + iVar7));
    if ((param_1 & 0xffffffff) == (uVar1 & 0xffffffff)) {
      fn_826D1700(*(void **)(*(int *)(*(int *)((int)pvVar2 + 0xa0) + 0xa98) + iVar7),pvVar2);
    }
    iVar7 = iVar7 + 4;
  }
  return;
}
