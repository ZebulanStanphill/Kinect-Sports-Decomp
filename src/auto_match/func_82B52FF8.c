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

extern int fn_82AA66A8();
extern int fn_82ABEA98();
extern int fn_82AE7110();
extern int fn_82AE7308();
extern void fn_82B20BC0();
extern void fn_82B24700();
extern unsigned int fn_82B453E0();
extern int fn_82B45880();
extern int fn_82B462A8();
extern unsigned int fn_82B463F8();
extern void fn_82B47420();
extern void fn_82B47660();
extern void fn_82B4B1D8();
extern int fn_82B4B6F0();
extern int fn_82B4BAA8();
extern int fn_82B50498();
extern int fn_82B50558();
extern unsigned int fn_82B50B00();
extern void fn_82B51E30();
extern int fn_82B860F0();
extern int fn_82F6DCE0();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void fn_82B52FF8(ulonglong param_1,void *param_2,uint param_3,undefined8 param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  void *pvVar11;
  undefined8 uVar7;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint uVar18;
  ulonglong uVar17;
  char *pcVar19;
  longlong lVar20;
  ulonglong uVar21;
  int iVar22;
  ulonglong uVar23;
  undefined4 *puVar24;
  ulonglong uVar25;
  int iVar26;
  void *pvStack0000001c;
  undefined4 uStack00000034;
  uint in_stack_fffffed8;
  uint uStack_cc;
  int iStack_c8;
  undefined4 *puStack_c4;
  undefined1 auStack_c0 [4];
  uint uStack_bc;
  uint uStack_b8;
  undefined4 uStack_b4;
  uint auStack_b0 [2];
  uint uStack_a8;
  uint uStack_a4;
  
  pvVar4 = (void *)param_1;
  if (param_3 != *(uint *)((int)pvVar4 + 0x10)) {
    iVar26 = param_3 * 0x28;
    iVar12 = *(int *)(*(int *)((int)pvVar4 + 0x234) + 0x50);
    iVar22 = iVar26 + *(int *)((int)pvVar4 + 0xc);
    uStack_cc = *(uint *)(iVar26 + *(int *)((int)pvVar4 + 0xc)) >> 3 & 0x3fff;
    if (iVar12 == 0) {
      pvVar11 = (void *)0x0;
    }
    else {
      pvVar11 = *(void **)(param_3 * 4 + iVar12);
    }
    pvStack0000001c = param_2;
    uStack00000034 = param_5;
    fn_82B51E30(pvVar4,param_2,param_3,pvVar11,0,uStack_cc,'\0');
    fn_82B24700(auStack_c0,param_2);
    fn_82B4B1D8(auStack_c0,uStack_cc);
    puVar8 = (undefined4 *)fn_82AE7110(param_1,*(undefined4 *)(iVar22 + 0x14),param_4,0);
    uVar23 = 0;
    if (uStack_cc != 0) {
      do {
        fn_82B50B00(puVar8);
        iVar12 = puVar8[2];
        if (iVar12 == 0) {
          if (*(int *)(*(int *)(iVar26 + *(int *)((int)pvVar4 + 0xc) + 0xc) + 0x10) == 2) {
            uVar7 = 0xffffffff820d8958;
          }
          else {
            memcpy(auStack_b0,0xffffffff820d8940,0x16);
            pcVar13 = (char *)fn_82B462A8(param_1,param_3);
            pcVar19 = pcVar13;
            do {
              cVar1 = *pcVar19;
              pcVar19 = pcVar19 + 1;
            } while (cVar1 != '\0');
            uVar7 = fn_82ABEA98(param_1,pcVar19 + (0x15 - (int)pcVar13),0);
            fn_82F6DCE0(uVar7,pcVar19 + (0x15 - (int)pcVar13),auStack_b0,pcVar13);
          }
          uVar14 = fn_82B453E0((int)pvVar4);
          fn_82AA66A8(param_1,0xdaf,uVar14,uVar7);
          return;
        }
        if (*(int *)(iVar22 + 0x1c) == 0) {
          fn_82AE7308(param_1,param_3);
        }
        uVar14 = 0;
        uVar21 = (ulonglong)(uint)puVar8[1] + 1;
        if (uVar21 != 0) {
          lVar20 = (uVar23 & 0x1fffffff) << 3;
          do {
            iVar2 = *(int *)(iVar26 + *(int *)((int)pvVar4 + 0xc) + 0x1c);
            uVar3 = *(uint *)((int)lVar20 + iVar2);
            if ((uVar3 & 0x4000000) == 0) {
              iVar12 = fn_82B45880(param_1,iVar12);
              fn_82AA66A8(param_1,0x1197,*(undefined4 *)(iVar12 + 0x18));
              return;
            }
            uVar3 = uVar3 >> 0x1b & 0xf;
            uVar18 = 0;
            if (uVar14 == 0) {
LAB_82b53154:
              auStack_b0[0] = 0;
              uVar25 = 0;
              uVar18 = 0;
              uStack_a8 = 0;
              uStack_a4 = 0;
              if ((uVar21 & 0xffffffff) <= (ulonglong)uVar14) {
LAB_82b53390:
                fn_82AA66A8(param_1,0x12c0);
                return;
              }
              puVar24 = &uStack_b4;
              lVar15 = lVar20;
              uVar10 = uVar14;
              do {
                uVar6 = uStack_b8;
                uVar5 = uStack_bc;
                if ((*(uint *)(*(int *)(iVar26 + *(int *)((int)pvVar4 + 0xc) + 0x1c) + (int)lVar15)
                     >> 0x1b & 0xf) == uVar3) {
                  if ((uVar25 & 0xffffffff) == 4) {
                    fn_82AA66A8(param_1,0x12c0);
                    return;
                  }
                  uVar18 = *(uint *)((int)lVar15 + *(int *)(iVar22 + 0x1c)) & 0xf | uVar18;
                  fn_82B47660(auStack_c0,uVar10 + (int)uVar23);
                  uVar16 = (ulonglong)uStack_b8;
                  uVar17 = (ulonglong)uStack_bc;
                  uStack_bc = uVar5;
                  uStack_b8 = uVar6;
                  uVar9 = fn_82B4BAA8(param_1,(uVar16 + 2 & 0x1fffffff) * 8 + uVar17);
                  uVar25 = uVar25 + 1;
                  puVar24 = puVar24 + 1;
                  *puVar24 = uVar9;
                }
                uVar10 = uVar10 + 1;
                lVar15 = lVar15 + 8;
              } while ((ulonglong)uVar10 < (uVar21 & 0xffffffff));
              if ((uVar18 == 0) || (uVar18 != (1 << ((uint)uVar25 & 0x3f)) - 1U)) goto LAB_82b53390;
              uVar18 = *(uint *)(iVar22 + 4) >> 0x1e & 1;
              if ((uVar18 == 0) && (puVar8[4] != 0)) {
                fn_82B50498(&iStack_c8,puVar8[4],param_1);
                while( true ) {
                  pvVar11 = (void *)fn_82B50558(&iStack_c8);
                  if (pvVar11 == (void *)0x0) break;
                  if ((pvVar11 == (void *)0x0) || (*(int *)((int)pvVar11 + 4) != 0x13)) {
                    fn_82AA66A8(param_1,0x12c1);
                    return;
                  }
                  uVar10 = fn_82B463F8(pvVar4,pvVar11);
                  if (uVar10 == 2) {
                    uVar18 = 1;
                  }
                }
                *puStack_c4 = *(undefined4 *)(iStack_c8 + 0x3d0);
                *(undefined4 **)(iStack_c8 + 0x3d0) = puStack_c4;
              }
              uVar7 = fn_82B4B6F0(param_1,iVar12,uVar3,uVar25,uVar18);
              uVar16 = (ulonglong)auStack_b0[0];
              if (1 < (uVar25 & 0xffffffff)) {
                uVar16 = param_1;
                fn_82B47420(pvVar4,auStack_b0[0],0,0,0,uStack_a8,0,uStack_a4,in_stack_fffffed8);
              }
              fn_82B860F0(param_1,uVar16,uVar7,uStack00000034,1);
              param_2 = pvStack0000001c;
            }
            else {
              lVar15 = (uVar23 & 0x1fffffff) << 3;
              do {
                if ((*(uint *)((int)lVar15 + iVar2) >> 0x1b & 0xf) == uVar3) break;
                uVar18 = uVar18 + 1;
                lVar15 = lVar15 + 8;
              } while (uVar18 < uVar14);
              if (uVar14 <= uVar18) goto LAB_82b53154;
            }
            uVar14 = uVar14 + 1;
            lVar20 = lVar20 + 8;
          } while ((ulonglong)uVar14 < (uVar21 & 0xffffffff));
        }
        uVar25 = (ulonglong)uStack_cc;
        uVar23 = uVar21 + uVar23;
        puVar8[1] = 0;
        uStack_cc = (uint)(uVar25 - uVar21);
      } while (uVar25 - uVar21 != 0);
    }
    fn_82B20BC0(param_2);
    *puVar8 = *(undefined4 *)((int)pvVar4 + 0x3ec);
    *(undefined4 **)((int)pvVar4 + 0x3ec) = puVar8;
  }
  return;
}
