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

extern unsigned int DAT_821954d8;
extern unsigned int DAT_8327f894;
extern int NAN();
extern void fn_82521C00();
extern void fn_82522258();
extern int fn_825224E8();
extern void fn_82522D98();
extern int fn_828EB518();
extern unsigned int lbl_83265988;
extern unsigned int lbl_832767C8;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_17 */

void fn_825215A0(longlong param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  ulonglong uVar9;
  void *pvVar10;
  ulonglong uVar11;
  char in_RESERVE;
  byte bVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  dVar16 = 0.0;
  piVar4 = (int *)param_1;
  uVar11 = 0;
  do {
    if ((uVar11 & 0xffffffff) == 0xff) {
      uVar9 = (ulonglong)lbl_83265988;
    }
    else {
      uVar9 = fn_828EB518(uVar11);
    }
    iVar3 = (int)uVar11;
    if ((uVar9 & 0xffffffff) == 0) {
      *(undefined1 *)((int)piVar4 + iVar3 + 0x7c) = 0;
      *(undefined1 *)((int)piVar4 + iVar3 + 0x74) = 0;
      *(undefined1 *)((int)piVar4 + iVar3 + 0x80) = 0;
      *(undefined1 *)((int)piVar4 + iVar3 + 0x78) = 0;
      *(undefined1 *)((int)piVar4 + iVar3 + 0x84) = 0;
    }
    pvVar10 = (void *)uVar9;
    if (*(char *)((int)piVar4 + iVar3 + 0x7c) != '\0') {
      uVar5 = 0x14;
      fn_82522D98(0x14);
      puVar6 = (undefined4 *)uVar5;
      *puVar6 = pvVar10;
      puVar6[1] = 1;
      puVar6[2] = 0;
      puVar6[3] = 0;
      fn_825224E8(param_1,uVar9,3,0xffffffff82522140,0xffffffff825220c8,uVar5);
      *(undefined1 *)((int)piVar4 + iVar3 + 0x7c) = 0;
    }
    if (*(char *)((int)piVar4 + iVar3 + 0x74) != '\0') {
      fn_82522258(pvVar10);
      *(undefined1 *)((int)piVar4 + iVar3 + 0x74) = 0;
    }
    if (*(char *)((int)piVar4 + iVar3 + 0x80) != '\0') {
      iVar7 = (**(code **)(*piVar4 + 8))(param_1,uVar9);
      if (iVar7 == 0) {
        fn_82522258(pvVar10);
      }
      else {
        uVar5 = 0x14;
        fn_82522D98(0x14);
        puVar6 = (undefined4 *)uVar5;
        *puVar6 = pvVar10;
        puVar6[1] = 1;
        puVar6[2] = 0;
        puVar6[3] = 0;
        fn_825224E8(param_1,uVar9,4,0xffffffff825221d8,0xffffffff825221f0,uVar5);
      }
      *(undefined1 *)((int)piVar4 + iVar3 + 0x80) = 0;
    }
    if (*(char *)((int)piVar4 + iVar3 + 0x84) != '\0') {
      uVar5 = 0x14;
      fn_82522D98(0x14);
      puVar6 = (undefined4 *)uVar5;
      *puVar6 = pvVar10;
      puVar6[1] = 1;
      puVar6[2] = 0;
      puVar6[3] = 0;
      fn_825224E8(param_1,uVar9,8,0xffffffff82522050,0xffffffff825220c8,uVar5);
      *(undefined1 *)((int)piVar4 + iVar3 + 0x84) = 0;
    }
    if (*(char *)((int)piVar4 + iVar3 + 0x78) != '\0') {
      uVar5 = 0x14;
      fn_82522D98(0x14);
      puVar6 = (undefined4 *)uVar5;
      *puVar6 = pvVar10;
      puVar6[1] = 1;
      puVar6[2] = 1;
      puVar6[3] = 0;
      fn_825224E8(param_1,uVar9,6,0xffffffff825221d8,0xffffffff825221f0,uVar5);
      *(undefined1 *)((int)piVar4 + iVar3 + 0x78) = 0;
    }
    iVar7 = (int)((uVar11 + 0x24 & 0x3fffffff) << 2);
    if (*(int *)(iVar7 + (int)piVar4) != 0) {
      dVar13 = (double)(*(float *)(iVar7 + (int)piVar4) - DAT_8327f894);
      dVar15 = -dVar13;
      dVar14 = dVar16;
      if (*(float *)(&DAT_821954d8 +
                    ((uint)(byte)((dVar15 < dVar16) << 2) | (uint)(NAN(dVar15) || NAN(dVar16)) << 2)
                    ) < 0.0) {
        dVar14 = dVar13;
      }
      *(float *)(iVar7 + (int)piVar4) = (float)dVar14;
      if (dVar14 == dVar16) {
        *(undefined1 *)((int)piVar4 + iVar3 + 0x8c) = 1;
      }
    }
    if ((*(char *)((int)piVar4 + iVar3 + 0x8c) == '\x01') &&
       (bVar1 = *(char *)((int)piVar4 + iVar3 + 0x88) == '\0', bVar12 = bVar1 << 1, bVar1)) {
      iVar7 = (int)((uVar11 + 0x29 & 0x3fffffff) << 2);
      if (*(int *)(iVar7 + (int)piVar4) != 0) {
        fn_82521C00(piVar4,*(void **)(iVar7 + lbl_832767C8));
        *(undefined4 *)(iVar7 + (int)piVar4) = 0;
      }
      do {
        puVar8 = (uint *)(param_1 + 0xa0);
        if (in_RESERVE != '\0') {
          uVar2 = storeWordConditionalIndexed((ulonglong)*puVar8 - 1,0,param_1 + 0xa0);
          *puVar8 = uVar2;
          bVar12 = 2;
        }
      } while (!(bool)(bVar12 >> 1 & 1));
      *(undefined1 *)((int)piVar4 + iVar3 + 0x8c) = 0;
    }
    uVar11 = uVar11 + 1;
  } while ((int)uVar11 < 4);
  return;
}
