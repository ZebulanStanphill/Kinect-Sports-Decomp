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
extern unsigned int fn_82AD12C8();
extern unsigned char fn_82AEFBB8();
extern int fn_82AEFDB8();
extern int fn_82AF4BA8();

/* WARNING: Inlined function: __savegprlr_15 */

undefined8 fn_82AF5EC0(undefined8 param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  void *pvVar1;
  void *pvVar2;
  uint *puVar3;
  bool bVar4;
  bool bVar5;
  char cVar11;
  uchar uVar12;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar14;
  longlong lVar13;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  uint *puVar26;
  byte abStack_b0 [16];
  byte abStack_a0 [16];
  void *pvVar10;
  
  pvVar1 = (void *)param_3[3];
  uVar7 = *param_3;
  uVar9 = uVar7 & 0x1f;
  uVar21 = *(uint *)((int)pvVar1 + 8) >> 7 & 0x7f;
  if ((uVar21 == 0x7d) || (bVar5 = false, uVar21 == 0x7c)) {
    bVar5 = true;
  }
  pvVar10 = (void *)param_2[4];
  pvVar2 = (void *)param_2[3];
  cVar11 = fn_82AEFDB8(pvVar10,pvVar1,param_1);
  if (cVar11 != '\0') {
    uVar21 = *param_2;
    uVar18 = uVar21 & 0x1f;
    if ((((uVar7 & 0x18) == 0) || ((uVar21 & 0x18) == 0)) &&
       (((uVar7 & 2) == 0 || ((uVar21 & 1) == 0)))) {
      if (((uVar7 & 4) == 0) || (bVar4 = false, (uVar21 & 1) == 0)) {
        bVar4 = true;
      }
    }
    else {
      bVar4 = false;
    }
    if (bVar4) {
      uVar19 = uVar9;
      if (((uVar7 & 4) != 0) && ((uVar21 & 2) != 0)) {
        uVar19 = uVar9 - 4;
      }
      if ((uVar19 & uVar18 & 4) != 0) {
        uVar19 = uVar19 - 4;
        uVar18 = uVar18 - 4;
      }
      if (((uVar19 & 1) != 0) && ((uVar18 & 2) != 0)) {
        uVar18 = uVar18 - 2;
      }
      uVar19 = uVar19 | uVar18;
      uVar12 = fn_82AEFBB8(pvVar10,uVar19);
      if (uVar12 != '\0') {
        uVar18 = 0;
        uVar21 = *(uint *)((int)pvVar10 + 8) >> 7 & 0x7f;
        if ((uVar21 == 0) || (bVar4 = true, 0x66 < uVar21)) {
          bVar4 = false;
        }
        if (bVar4) {
          uVar23 = 0;
          puVar26 = (uint *)0x0;
          puVar20 = (uint *)0x0;
          puVar14 = (undefined4 *)((int)pvVar10 + 0x2c);
          uVar21 = 0xffffffff;
          uVar18 = 0;
          for (uVar8 = 0; uVar8 < (*(uint *)((int)pvVar10 + 8) >> 0x13 & 7); uVar8 = uVar8 + 1) {
            puVar3 = (uint *)*puVar14;
            uVar22 = uVar8;
            if (puVar3 != param_2) {
              uVar22 = *(uint *)(puVar3[3] + 8) >> 7 & 0x7f;
              if ((uVar22 == 0x7d) || (bVar4 = false, uVar22 == 0x7c)) {
                bVar4 = true;
              }
              puVar25 = puVar26;
              uVar24 = uVar23;
              if ((bVar4) && (puVar25 = puVar3, uVar24 = uVar8, puVar26 != (uint *)0x0)) {
                puVar20 = puVar3;
                puVar25 = puVar26;
                uVar24 = uVar23;
              }
              uVar18 = *puVar3 & 0x18 | uVar18;
              puVar26 = puVar25;
              uVar22 = uVar21;
              uVar23 = uVar24;
            }
            puVar14 = puVar14 + 1;
            uVar21 = uVar22;
          }
          if (uVar21 == 0xffffffff) {
            uVar6 = fn_82AA66A8(param_1,0x12c0);
            return uVar6;
          }
          if (((uVar7 & 0x18) != 0) && (uVar18 != 0)) {
            if ((uVar7 & 0x18) != uVar18) {
              return 0;
            }
            if ((uVar7 & 8) != 0) {
              uVar7 = fn_82AD12C8(pvVar2);
              uVar8 = fn_82AD12C8(pvVar10);
              if (uVar7 != uVar8) {
                return 0;
              }
            }
          }
          if ((bVar5) && (puVar20 != (uint *)0x0)) {
            if (uVar21 == 0) {
              uVar9 = **(uint **)((uVar23 + 0xb) * 4 + (int)pvVar10) & 0x1f;
            }
            if (((*puVar20 ^ uVar9) & 0x18) != 0) {
              return 0;
            }
          }
          if (((bVar5) && (puVar26 != (uint *)0x0)) && (((*puVar26 ^ uVar19) & 2) != 0)) {
            pvVar10 = (void *)param_1;
            uVar9 = fn_82AF4BA8(pvVar10,pvVar1,*param_3 >> 0x19 & 7,*param_3 >> 5 & 0xff,uVar19,
                                abStack_a0);
            uVar7 = *puVar26;
            uVar7 = fn_82AF4BA8(pvVar10,(void *)puVar26[3],uVar7 >> 0x19 & 7,uVar7 >> 5 & 0xff,
                                uVar7 & 0x1f,abStack_b0);
            if (((uVar7 | uVar9) & 5) == 5) {
              return 0;
            }
            if (uVar7 != 4) {
              return 0;
            }
            uVar7 = 2;
            if ((uVar19 & 4) != 0) {
              uVar19 = uVar19 - 4;
            }
            if ((uVar19 & 1) != 0) {
              uVar7 = 0;
            }
            uVar19 = uVar19 | uVar7;
            if ((*(uint *)((int)pvVar1 + 8) & 0x3f80) == 16000) {
              fn_82AF4BA8(pvVar10,pvVar1,*param_3 >> 0x19 & 7,*param_3 >> 5 & 0xff,uVar19,abStack_b0
                         );
              pbVar15 = abStack_b0;
              pbVar17 = abStack_a0;
              lVar13 = 0;
              uVar7 = *param_3 >> 0x17 & 0x1c;
              if (uVar7 != 0) {
                pbVar16 = pbVar17 + uVar7;
                do {
                  lVar13 = (ulonglong)*pbVar17 - (ulonglong)*pbVar15;
                  if (lVar13 != 0) break;
                  pbVar17 = pbVar17 + 1;
                  pbVar15 = pbVar15 + 1;
                } while (pbVar17 != pbVar16);
              }
              if ((int)lVar13 != 0) {
                return 0;
              }
            }
          }
        }
        *param_5 = uVar18;
        *param_4 = uVar19;
        return 1;
      }
    }
  }
  return 0;
}
