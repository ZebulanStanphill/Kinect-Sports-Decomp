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

extern int fn_82A2BAF0();
extern int fn_82A2D960();
extern int fn_82A2DB28();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_22 */

int fn_82A2DDC0(longlong param_1,ulonglong param_2,uint param_3,int param_4,uint *param_5)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  byte bVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint *puVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  int iStack_60;
  uint uStack_5c;
  
  pvVar2 = (void *)param_1;
  uVar13 = (uint)*(byte *)((int)pvVar2 + 0xca);
  lVar14 = param_1 + 0xb0;
  uVar12 = 0;
  do {
    iVar3 = (int)lVar14;
    iVar4 = (int)uVar12;
    if ((uVar13 == param_3) && (param_4 != 0)) {
      iVar5 = fn_82A2DB28(pvVar2,(uint)param_2,uVar13 + 1,&uStack_5c,&iStack_60);
      if (iVar5 < 0) {
LAB_82a2e010:
        if (uVar12 == 0) {
          return iVar5;
        }
        uVar13 = iVar4 - *(int *)((int)pvVar2 + 0x34);
        iVar3 = (((int)uVar13 >> 0xc) + (uint)((int)uVar13 < 0 && (uVar13 & 0xfff) != 0)) * 8 +
                *(int *)((int)pvVar2 + 0x30);
        *(char *)(iVar3 + 4) = *(char *)(iVar3 + 4) + -1;
        return iVar5;
      }
      *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) & 0x3fffffff | 0x80000000;
    }
    else {
      iVar5 = fn_82A2BAF0(pvVar2,(uint)param_2,uVar13 + 1,&uStack_5c,&iStack_60);
      if ((iVar5 == 0) &&
         (iVar5 = fn_82A2D960(param_1,param_2,uVar13 + 1,lVar14,&uStack_5c,&iStack_60), iVar5 < 0))
      goto LAB_82a2e010;
    }
    uVar6 = (ulonglong)uStack_5c;
    if ((*(uint *)(iVar3 + 0x14) & 0x80000000) == 0) {
      uVar9 = (~(ulonglong)*(uint *)(iVar3 + 0x14) & 0xffffffff) >> 0x1e & 1;
      *(byte *)(iStack_60 + 7) = (byte)(uVar9 << 5) | *(byte *)(iStack_60 + 7) & 0xdf;
      lVar14 = 0xaa;
      *(uint *)(iVar3 + 0x14) =
           (uint)(uVar9 << 0x1e) | 0x80000000 | *(uint *)(iVar3 + 0x14) & 0x3fffffff;
      if (uVar13 == 0) {
        lVar10 = uVar6 + 0x14;
        do {
          puVar11 = (uint *)lVar10;
          if (*puVar11 >> 0x1e == 1) {
            uVar7 = *puVar11 & 0x3fffffff;
LAB_82a2df04:
            *puVar11 = uVar7;
          }
          else if (*puVar11 >> 0x1e == 3) {
            uVar7 = *puVar11 & 0x3fffffff | 0x80000000;
            goto LAB_82a2df04;
          }
          lVar10 = lVar10 + 0x18;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
      else {
        lVar10 = uVar6 - 4;
        do {
          uVar7 = *(uint *)((int)lVar10 + 0x18);
          lVar10 = lVar10 + 0x18;
          *(uint *)lVar10 =
               (uVar7 >> 0xf & 0xffff) + (uVar7 & 0x7fffffff) & 0x7fff | uVar7 & 0x40000000;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
    }
    bVar1 = *(byte *)(iStack_60 + 7);
    *(byte *)(iStack_60 + 7) = bVar1 | 0x44;
    bVar8 = (*(byte *)((int)pvVar2 + 0xcc) & 1) << 3 | bVar1 & 0xf7 | 0x44;
    *(byte *)(iStack_60 + 7) = bVar8;
    if ((bVar1 & 0x10) == 0) {
      *(byte *)(iStack_60 + 7) = bVar8 | 0x10;
      if (uVar12 != 0) {
        uVar7 = iVar4 - *(int *)((int)pvVar2 + 0x34);
        iVar3 = (((int)uVar7 >> 0xc) + (uint)((int)uVar7 < 0 && (uVar7 & 0xfff) != 0)) * 8 +
                *(int *)((int)pvVar2 + 0x30);
        *(char *)(iVar3 + 4) = *(char *)(iVar3 + 4) + '\x01';
        goto LAB_82a2dfa0;
      }
    }
    else {
LAB_82a2dfa0:
      if (uVar12 != 0) {
        uVar7 = iVar4 - *(int *)((int)pvVar2 + 0x34);
        iVar3 = (((int)uVar7 >> 0xc) + (uint)((int)uVar7 < 0 && (uVar7 & 0xfff) != 0)) * 8 +
                *(int *)((int)pvVar2 + 0x30);
        *(char *)(iVar3 + 4) = *(char *)(iVar3 + 4) + -1;
      }
    }
    if (uVar13 == param_3) {
      *param_5 = uStack_5c;
      return 0;
    }
    iVar3 = uVar13 * 4;
    uVar13 = uVar13 - 1;
    trapWord(6,(ulonglong)*(uint *)("LNI_DET_MEDIA" + iVar3 + 0xb),0);
    lVar14 = (((param_2 & 0xffffffff) / (ulonglong)*(uint *)("LNI_DET_MEDIA" + iVar3 + 0xb)) % 0xaa)
             * 0x18 + uVar6;
    uVar12 = uVar6;
  } while( true );
}
