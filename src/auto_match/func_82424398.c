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

extern int _push_back___vector_UElement_823390A0__V__allocator_UElement_823390A0___std___std__QAAXABUElement_823390A0___Z();
extern int _push_back___vector_UElement_82424930__V__allocator_UElement_82424930___std___std__QAAXABUElement_82424930___Z();
extern int fn_82422F08();
extern int fn_82424798();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern unsigned char fn_825200A8();
extern void fn_8257A9F0();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern unsigned int fn_82F65350();

/* WARNING: Inlined function: __savegprlr_17 */

int * fn_82424398(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar4;
  ulonglong uVar3;
  uchar uVar7;
  uint uVar5;
  uint uVar6;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  int iVar12;
  uint *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  uint *puVar18;
  uint uVar19;
  uint auStack_2b0 [4];
  undefined4 *puStack_2a0;
  undefined4 *puStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_290;
  undefined4 *puStack_28c;
  undefined4 uStack_288;
  undefined4 *puStack_284;
  int iStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  int iStack_274;
  undefined1 auStack_270 [496];
  
  if (*param_2 != 0) {
    iVar4 = fn_8251F720(param_2,0);
    uVar3 = fn_8251FBA8();
    uVar3 = (uVar3 & 0xffffffff) >> 4;
    if (uVar3 != 0) {
      puVar13 = (uint *)(param_1 + 0x2c);
      puVar14 = (undefined4 *)(iVar4 + 4);
      do {
        lVar10 = 0;
        uStack_27c = puVar14[-1];
        uVar9 = 0;
        uStack_278 = puVar14[1];
        iStack_274 = puVar14[2] + -1;
        uVar8 = (ulonglong)*puVar13;
        uVar11 = (ulonglong)*(uint *)(param_1 + 0x30);
        if (uVar8 == uVar11) {
LAB_82424448:
          uStack_290 = *puVar14;
          uVar8 = 0x10;
          uStack_288 = 0;
          fn_8265C9E0(0x10);
          if ((uVar8 & 0xffffffff) == 0) {
            puStack_28c = (undefined4 *)0x0;
          }
          else {
            puStack_28c = (undefined4 *)uVar8;
            *puStack_28c = 0;
            puStack_28c[1] = 0;
            puStack_28c[2] = 0;
          }
          lVar10 = fn_8251F720(&uStack_290,0);
          uVar8 = fn_8251FBA8();
          puVar15 = (undefined4 *)0x0;
          puStack_29c = (undefined4 *)0x0;
          uVar8 = (uVar8 & 0xffffffff) / 0x6b4;
          uStack_298 = 0;
          puStack_2a0 = (undefined4 *)0x0;
          auStack_2b0[0] = 0;
          if ((int)uVar8 != 0) {
            do {
              fn_8257A9F0(&puStack_2a0,auStack_2b0);
              puVar2 = puStack_29c;
              puVar15 = puStack_2a0;
              auStack_2b0[0] = auStack_2b0[0] + 1;
            } while (auStack_2b0[0] < uVar8);
            if (puStack_2a0 != puStack_29c) {
              uVar19 = 2;
              puVar17 = puStack_2a0;
              while( true ) {
                puVar17 = puVar17 + 1;
                if (puVar17 == puVar2) break;
                uVar16 = 0x7fff;
                uVar5 = fn_82F65350();
                uVar5 = uVar5 & 0x7fff;
                if (0x7fff < uVar19) {
                  do {
                    if (uVar16 == 0xffffffff) break;
                    uVar6 = fn_82F65350();
                    uVar5 = uVar5 << 0xf | uVar6 & 0x7fff;
                    uVar16 = uVar16 << 0xf | 0x7fff;
                  } while (uVar16 < uVar19);
                }
                uVar1 = *puVar17;
                iVar12 = uVar5 - (uVar5 / uVar19) * uVar19;
                uVar19 = uVar19 + 1;
                *puVar17 = puVar15[iVar12];
                puVar15[iVar12] = uVar1;
              }
            }
          }
          uVar11 = 0x10;
          fn_8265C9E0(0x10);
          puStack_284 = (undefined4 *)uVar11;
          if ((uVar11 & 0xffffffff) == 0) {
            puStack_284 = (undefined4 *)0x0;
          }
          else {
            *puStack_284 = 0;
            puStack_284[1] = 0;
            puStack_284[2] = 0;
          }
          fn_82424798();
          if (uVar8 != 0) {
            puVar18 = puVar15 + -1;
            do {
              puVar18 = puVar18 + 1;
              fn_82422F08(param_1,(ulonglong)*puVar18 * 0x6b4 + lVar10,auStack_270);
              _push_back___vector_UElement_82424930__V__allocator_UElement_82424930___std___std__QAAXABUElement_82424930___Z
                        (puStack_28c,auStack_270);
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          fn_8251FA58((int)lVar10);
          _push_back___vector_UElement_823390A0__V__allocator_UElement_823390A0___std___std__QAAXABUElement_823390A0___Z
                    (puVar13,&uStack_290);
          iStack_280 = ((int)(*(int *)(param_1 + 0x30) - *puVar13) >> 4) + -1;
          if (puVar15 != (undefined4 *)0x0) {
            fn_8265CA20((int)puVar15);
          }
          puStack_2a0 = (undefined4 *)0x0;
          puStack_29c = (undefined4 *)0x0;
          uStack_298 = 0;
        }
        else {
          do {
            uVar7 = fn_825200A8(puVar14,(void *)uVar8);
            if (uVar7 != '\0') {
              iStack_280 = (int)lVar10;
              uVar9 = 1;
            }
            uVar8 = uVar8 + 0x10;
            lVar10 = lVar10 + 1;
          } while ((uVar8 & 0xffffffff) != (uVar11 & 0xffffffff));
          if ((int)uVar9 == 0) goto LAB_82424448;
        }
        _push_back___vector_UElement_823390A0__V__allocator_UElement_823390A0___std___std__QAAXABUElement_823390A0___Z
                  (param_1 + 0x1c,&iStack_280);
        uVar3 = uVar3 - 1;
        puVar14 = puVar14 + 4;
      } while (uVar3 != 0);
    }
    param_2 = (int *)fn_8251FA58(iVar4);
  }
  return param_2;
}
