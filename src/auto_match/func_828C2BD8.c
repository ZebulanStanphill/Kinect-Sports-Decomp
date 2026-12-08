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

extern void fn_822315A0();
extern void fn_82516FD8();
extern unsigned int fn_825174B8();
extern __int64 fn_82517930();
extern void fn_82517978();
extern unsigned char fn_828AD0F8();
extern unsigned char fn_828AD488();
extern int fn_828C2308();
extern int fn_828C2670();
extern unsigned char fn_828C4240();
extern int fn_828ED480();

/* WARNING: Inlined function: __savegprlr_25 */

longlong fn_828C2BD8(int param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  void *pvVar7;
  uchar uVar10;
  void *pvVar8;
  uint uVar9;
  int iVar11;
  int iVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  int iStack_70;
  void *pvStack_6c;
  int iStack_68;
  void *pvStack_64;
  undefined1 auStack_60 [4];
  void *pvStack_5c;
  void *pvStack_54;
  undefined1 auStack_50 [4];
  void *pvStack_4c;
  void *pvStack_44;
  
  fn_828C2308(&iStack_70,param_1 + 0xd8);
  if (iStack_70 == *(int *)(param_1 + 0xdc)) {
    iStack_70 = 0;
    pvStack_6c = (void *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(iStack_70 + 0x2c);
    puVar5 = (undefined4 *)(iStack_70 + 0x28);
    iStack_70 = 0;
    pvStack_6c = (void *)0x0;
    fn_82517978(&iStack_70,(void *)*puVar5,(void *)*puVar4,'\0');
  }
  pvVar7 = pvStack_6c;
  iVar1 = *(int *)(iStack_70 + 8);
  fn_828C2670(&iStack_68,iStack_70,param_4);
  iVar2 = *(int *)(iStack_68 + 4);
  if ((*(int *)(param_1 + 0x8c) == 0) ||
     (((uVar10 = fn_828AD0F8(param_1), uVar10 == '\0' &&
       (uVar10 = fn_828AD488(param_1), uVar10 == '\0')) &&
      (uVar10 = fn_828C4240(param_1), uVar10 == '\0')))) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if ((!bVar6) || (lVar13 = 1, 3 < param_2)) {
    lVar13 = 0;
  }
  if (lVar13 != 0) {
    bVar6 = false;
    iVar11 = param_2 * 0x10 + param_1;
    uVar14 = 0;
    uVar9 = *(int *)(iVar11 + 0x10c) - *(int *)(iVar11 + 0x108) >> 4;
    if (uVar9 != 0) {
      iVar12 = 0;
      do {
        uVar3 = *(uint *)(iVar11 + 0x108);
        if (*(int *)(*(int *)(iVar12 + uVar3) + 8) == iVar1) {
          if (uVar14 != 0xffffffff) {
            lVar15 = ((ulonglong)uVar14 & 0xfffffff) * 0x10 + (ulonglong)uVar3;
            if (*(int *)(*(int *)((int)lVar15 + 8) + 4) == iVar2) goto LAB_828c2dc8;
            uVar9 = fn_825174B8((uint)auStack_50,&iStack_70,&iStack_68);
            fn_82517930(lVar15,(longlong)(int)uVar9);
            if (pvStack_44 != (void *)0x0) {
              fn_822315A0(pvStack_44);
            }
            goto LAB_828c2db8;
          }
          break;
        }
        uVar14 = uVar14 + 1;
        iVar12 = iVar12 + 0x10;
      } while (uVar14 < uVar9);
    }
    pvVar8 = (void *)fn_825174B8((uint)auStack_60,&iStack_70,&iStack_68);
    fn_82516FD8((uint *)(iVar11 + 0x108),pvVar8);
    pvStack_4c = pvStack_5c;
    if (pvStack_54 != (void *)0x0) {
      fn_822315A0(pvStack_54);
      pvStack_4c = pvStack_5c;
    }
LAB_828c2db8:
    if (pvStack_4c != (void *)0x0) {
      fn_822315A0(pvStack_4c);
    }
    bVar6 = true;
LAB_828c2dc8:
    if (bVar6) {
      fn_828ED480(*(int *)(param_1 + 0x8c),param_2,iVar1,iVar2);
    }
  }
  if (pvStack_64 != (void *)0x0) {
    fn_822315A0(pvStack_64);
  }
  if (pvVar7 != (void *)0x0) {
    fn_822315A0(pvVar7);
  }
  return lVar13;
}
