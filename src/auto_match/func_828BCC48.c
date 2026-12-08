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
extern void fn_82297E18();
extern void fn_82516FD8();
extern unsigned int fn_825174B8();
extern __int64 fn_82517930();
extern void fn_82517978();
extern unsigned char fn_828AD0F8();
extern unsigned char fn_828AD488();
extern unsigned char fn_828BA358();
extern unsigned char fn_828BB7B8();
extern int fn_828C2308();
extern unsigned char fn_828C4240();
extern void fn_828ED3B8();
extern void fn_828ED3D0();
extern void fn_828ED408();
extern void fn_828ED440();

/* WARNING: Inlined function: __savegprlr_22 */

longlong fn_828BCC48(int param_1,ulonglong param_2,undefined8 param_3,int *param_4)

{
  unsigned int stack0x00000000 = 0;

  void *pvVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  void *pvVar5;
  uchar uVar8;
  void *pvVar6;
  uint uVar7;
  undefined4 ****ppppuVar10;
  ulonglong uVar9;
  ulonglong uVar11;
  int iVar12;
  longlong lVar13;
  void *pvVar14;
  longlong lVar15;
  uint *puVar16;
  int iStack_c0;
  void *pvStack_bc;
  undefined4 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [4];
  void *pvStack_9c;
  void *pvStack_94;
  undefined1 auStack_90 [4];
  void *pvStack_8c;
  void *pvStack_84;
  undefined4 ***apppuStack_80 [4];
  undefined4 uStack_70;
  uint uStack_6c;
  
  uVar11 = ZEXT48(&stack0x00000000);
  fn_828C2308(uVar11 - 0xc0,param_1 + 0xf8);
  iVar12 = iStack_c0;
  if (iStack_c0 == *(int *)(param_1 + 0xfc)) {
    iStack_c0 = 0;
    pvStack_bc = (void *)0x0;
  }
  else {
    iStack_c0 = 0;
    pvStack_bc = (void *)0x0;
    fn_82517978(&iStack_c0,*(void **)(iVar12 + 0x28),*(void **)(iVar12 + 0x2c),'\0');
  }
  pvVar5 = pvStack_bc;
  pvVar1 = *(void **)(iStack_c0 + 8);
  if ((*(int *)(param_1 + 0x8c) == 0) ||
     (((uVar8 = fn_828AD0F8(param_1), uVar8 == '\0' && (uVar8 = fn_828AD488(param_1), uVar8 == '\0')
       ) && (uVar8 = fn_828C4240(param_1), uVar8 == '\0')))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  pvVar14 = (void *)param_2;
  if ((!bVar3) || (lVar13 = 1, 3 < (int)pvVar14)) {
    lVar13 = 0;
  }
  bVar3 = false;
  if (lVar13 != 0) {
    uVar7 = 0;
    iVar12 = (int)((param_2 & 0xffffffff) << 4) + param_1;
    puVar16 = (uint *)(iVar12 + 0x148);
    uVar2 = *(int *)(iVar12 + 0x14c) - *(int *)(iVar12 + 0x148) >> 4;
    if (uVar2 != 0) {
      iVar12 = 0;
      do {
        if ((ulonglong)*(uint *)(*(int *)(*puVar16 + iVar12) + 8) == ZEXT48(pvVar1)) {
          if (uVar7 != 0xffffffff) {
            lVar15 = ((ulonglong)uVar7 & 0xfffffff) * 0x10;
            pvVar6 = *(void **)((int)lVar15 + *puVar16 + 8);
            if (*(int *)((int)pvVar6 + 0x18) == *(int *)(*param_4 + 0x18)) {
              uVar8 = fn_828BA358(pvVar6,(void *)(*param_4 + 8));
              bVar4 = true;
              if (uVar8 == '\0') goto LAB_828bce00;
            }
            else {
LAB_828bce00:
              bVar4 = false;
            }
            if (bVar4) goto LAB_828bce58;
            uVar2 = *puVar16;
            uVar7 = fn_825174B8((uint)auStack_90,&iStack_c0,param_4);
            fn_82517930(lVar15 + (ulonglong)uVar2,(longlong)(int)uVar7);
            if (pvStack_84 != (void *)0x0) {
              fn_822315A0(pvStack_84);
            }
            goto LAB_828bce48;
          }
          break;
        }
        uVar7 = uVar7 + 1;
        iVar12 = iVar12 + 0x10;
      } while (uVar7 < uVar2);
    }
    pvVar6 = (void *)fn_825174B8((uint)auStack_a0,&iStack_c0,param_4);
    fn_82516FD8(puVar16,pvVar6);
    pvStack_8c = pvStack_9c;
    if (pvStack_94 != (void *)0x0) {
      fn_822315A0(pvStack_94);
      pvStack_8c = pvStack_9c;
    }
LAB_828bce48:
    if (pvStack_8c != (void *)0x0) {
      fn_822315A0(pvStack_8c);
    }
    bVar3 = true;
  }
LAB_828bce58:
  if (bVar3) {
    pvVar6 = (void *)*param_4;
    iVar12 = *(int *)((int)pvVar6 + 0x18);
    if (iVar12 - 1U < 7) {
      if (iVar12 == 2) {
        if (*(int *)((int)pvVar6 + 0x18) == 2) {
          fn_828ED408(*(void **)(param_1 + 0x8c),pvVar14,pvVar1,*(longlong *)((int)pvVar6 + 0x10));
        }
      }
      else {
        if (iVar12 == 3) {
          if (*(int *)((int)pvVar6 + 0x18) != 3) goto LAB_828bd064;
          uStack_b0 = *(undefined8 *)((int)pvVar6 + 0x10);
          uVar11 = uVar11 - 0xb0;
          uVar9 = 8;
        }
        else {
          if (iVar12 == 4) {
            uStack_70 = 0;
            apppuStack_80[0] = (undefined4 ***)((uint)apppuStack_80[0] & 0xffff);
            uStack_6c = 7;
            uVar8 = fn_828BB7B8(pvVar6,apppuStack_80);
            if (uVar8 != '\0') {
              ppppuVar10 = (undefined4 ****)apppuStack_80[0];
              if (uStack_6c < 8) {
                ppppuVar10 = apppuStack_80;
              }
              fn_828ED440(*(void **)(param_1 + 0x8c),pvVar14,pvVar1,ppppuVar10);
            }
            fn_82297E18(uVar11 - 0x80);
            goto LAB_828bd064;
          }
          if (iVar12 == 5) {
            if (*(int *)((int)pvVar6 + 0x18) != 5) goto LAB_828bd064;
            uStack_b8 = *(undefined4 *)((int)pvVar6 + 0x10);
            uVar11 = uVar11 - 0xb8;
            uVar9 = 4;
          }
          else if (iVar12 == 6) {
            if (*(int *)((int)pvVar6 + 0x18) != 6) goto LAB_828bd064;
            uVar11 = (ulonglong)*(uint *)((int)pvVar6 + 0x14);
            uVar9 = (ulonglong)*(uint *)((int)pvVar6 + 0x10);
            if ((uVar11 == 0) || (uVar9 == 0)) goto LAB_828bd064;
          }
          else {
            if (iVar12 == 1) {
              if (*(int *)((int)pvVar6 + 0x18) == 1) {
                fn_828ED3D0(*(void **)(param_1 + 0x8c),pvVar14,pvVar1,*(int *)((int)pvVar6 + 0x10));
              }
              goto LAB_828bd064;
            }
            if (*(int *)((int)pvVar6 + 0x18) != 7) goto LAB_828bd064;
            uStack_a8 = *(undefined8 *)((int)pvVar6 + 0x10);
            uVar11 = uVar11 - 0xa8;
            uVar9 = 8;
          }
        }
        fn_828ED3B8((ulonglong)*(uint *)(param_1 + 0x8c),param_2,ZEXT48(pvVar1),uVar9,uVar11);
      }
    }
  }
LAB_828bd064:
  if (pvVar5 != (void *)0x0) {
    fn_822315A0(pvVar5);
  }
  if ((void *)param_4[1] != (void *)0x0) {
    fn_822315A0((void *)param_4[1]);
  }
  return lVar13;
}
