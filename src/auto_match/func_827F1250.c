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

extern void fn_827F1BE8();
extern int fn_827F1C50();
extern int fn_827F1CB0();
extern int fn_827F1E58();
extern int fn_827F1FC8();
extern unsigned short fn_827F3C30();
extern unsigned int fn_827F3C48();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_827F1250(longlong param_1,uint param_2,int param_3,int param_4,ushort *param_5,
                ushort *param_6)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  ushort *puVar5;
  ulonglong uVar6;
  ushort uVar7;
  undefined2 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  ushort *puVar11;
  ushort uVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  ushort uStack_240;
  ushort uStack_23e;
  undefined4 uStack_23c;
  undefined2 uStack_238;
  undefined2 uStack_236;
  undefined2 uStack_234;
  short sStack_232;
  ushort uStack_230;
  ushort uStack_22e;
  undefined1 auStack_22c [4];
  undefined1 auStack_228 [8];
  undefined1 auStack_220 [208];
  ushort *puStack_150;
  ushort *puStack_14c;
  int iStack_148;
  undefined1 auStack_140 [208];
  ushort *puStack_70;
  ushort *puStack_6c;
  int iStack_68;
  
  *param_5 = 0;
  *param_6 = 0;
  if ((*(ushort *)((param_2 >> 3 & 0x1ffe) + param_3) >> (param_2 & 0xf) & 1) != 0) {
    fn_827F1BE8(auStack_220);
    iStack_148 = 0;
    fn_827F1BE8(auStack_140);
    uStack_240 = (ushort)param_2;
    iStack_148 = iStack_148 + 1;
    iStack_68 = 0;
    uStack_23e = 0;
    fn_827F1E58(auStack_220,puStack_14c,&uStack_240);
    if (puStack_150 != puStack_14c) {
      do {
        iStack_148 = iStack_148 + -1;
        fn_827F1C50(&uStack_240,auStack_220,*(undefined4 *)(puStack_14c + 2));
        uVar14 = uStack_23e;
        uVar13 = (uint)uStack_23e;
        uVar15 = (uint)uStack_240;
        uStack_230 = uStack_23e;
        uStack_22e = uStack_240;
        fn_827F1FC8(auStack_22c,auStack_140,&uStack_230);
        iVar2 = (uVar15 + 0x28) * 4;
        iVar3 = (int)param_1;
        uVar7 = fn_827F3C30(*(int *)(iVar2 + iVar3));
        uVar6 = (ulonglong)uVar7;
joined_r0x827f133c:
        uVar6 = uVar6 - 1;
        if (-1 < (longlong)uVar6) {
          uVar15 = fn_827F3C48(*(int *)(iVar2 + iVar3),(uint)uVar6 & 0xffff);
          uVar10 = (ulonglong)*(ushort *)(iVar3 + 0xe8) - 1;
          if (-1 < (longlong)uVar10) {
            lVar9 = ((ulonglong)*(ushort *)(iVar3 + 0xe8) + 0x27) * 4 + param_1;
            do {
              if (*(uint *)lVar9 == uVar15) {
                uVar10 = uVar10 & 0xffff;
                goto LAB_827f1380;
              }
              uVar10 = uVar10 - 1;
              lVar9 = lVar9 + -4;
            } while (-1 < (longlong)uVar10);
          }
          uVar10 = 0xffffffffffffffff;
LAB_827f1380:
          uVar4 = uVar10 & 0xffff;
          if ((uVar4 != 0xffff) &&
             ((*(ushort *)(((uint)uVar4 >> 3 & 0x1ffffffe) + param_3) >> ((uint)uVar4 & 0xf) & 1) !=
              0)) {
            puVar11 = puStack_150;
            puVar5 = puStack_70;
            if (puStack_150 != puStack_14c) {
              do {
                if (*puVar11 == uVar4) break;
                puVar11 = *(ushort **)(puVar11 + 4);
              } while (puVar11 != puStack_14c);
              if (puVar11 != puStack_14c) {
                uVar15 = uVar13 + 1;
                if (uVar15 < puVar11[1]) {
                  uVar15 = (uint)puVar11[1];
                }
                puVar11[1] = (ushort)uVar15;
                goto joined_r0x827f133c;
              }
            }
            for (; (puVar5 != puStack_6c && (puVar5[1] != uVar4)); puVar5 = *(ushort **)(puVar5 + 4)
                ) {
            }
            uStack_23c = puVar5;
            if (puVar5 == puStack_6c) {
              sStack_232 = uVar14 + 1;
              puVar8 = &uStack_234;
              uStack_234 = (short)uVar10;
            }
            else {
              uVar15 = uVar13 + 1;
              if (uVar15 <= *puVar5) goto joined_r0x827f133c;
              fn_827F1CB0(auStack_228,auStack_140,&uStack_23c);
              puVar8 = &uStack_238;
              uStack_236 = (undefined2)uVar15;
              uStack_238 = (short)uVar10;
            }
            iStack_148 = iStack_148 + 1;
            fn_827F1E58(auStack_220,puStack_14c,puVar8);
          }
          goto joined_r0x827f133c;
        }
      } while (puStack_150 != puStack_14c);
    }
    uVar14 = 0xffff;
    uVar7 = 0;
    if (puStack_70 != puStack_6c) {
      do {
        uVar1 = *puStack_70;
        iStack_68 = iStack_68 + -1;
        fn_827F1C50(&uStack_23c,auStack_140);
        if (uVar1 != uVar14) {
          uVar7 = 0;
          uVar14 = uVar1;
        }
        uVar7 = uVar7 + 1;
        uVar12 = *param_6;
        if (*param_6 < uVar7) {
          uVar12 = uVar7;
        }
        *param_6 = uVar12;
        uVar13 = (*((unsigned short *)(&(uStack_23c)) + 1)) >> 3 & 0x1ffffffe;
        *(ushort *)(uVar13 + param_3) =
             *(ushort *)(uVar13 + param_3) & ~(ushort)(1 << ((uint)uStack_23c & 0xf));
        *(ushort *)((uint)*param_5 * 4 + param_4) = (*((unsigned short *)(&(uStack_23c)) + 1));
        *(ushort *)((uint)*param_5 * 4 + param_4 + 2) = uVar1;
        *param_5 = *param_5 + 1;
      } while (puStack_70 != puStack_6c);
    }
    for (; puStack_70 != puStack_6c; puStack_70 = *(ushort **)(puStack_70 + 4)) {
    }
    for (; puStack_150 != puStack_14c; puStack_150 = *(ushort **)(puStack_150 + 4)) {
    }
  }
  return;
}
