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
extern unsigned char fn_82ABDAA0();
extern unsigned char fn_82ABE2E0();
extern int fn_82AC65F0();
extern int fn_82B82D28();
extern int fn_82B8AE98();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82AD1C60(undefined8 param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  void *pvVar4;
  uint uVar5;
  uchar uVar7;
  int iVar6;
  uint *puVar8;
  uint *puVar9;
  bool bVar12;
  uint *puVar10;
  uint *puVar11;
  void *pvVar13;
  void *pvStack_40;
  int iStack_3c;
  uint auStack_38 [2];
  
  if ((param_2[2] & 0x380000U) == 0) {
    for (puVar8 = (uint *)*param_2; (puVar8 != (uint *)0x0 && ((*puVar8 & 0xe000000) == 0));
        puVar8 = (uint *)puVar8[1]) {
    }
  }
  else {
    puVar8 = (uint *)param_2[0xb];
  }
  while( true ) {
    fn_82B82D28(puVar8,0,&pvStack_40,auStack_38,&iStack_3c,0,0,0);
    pvVar13 = pvStack_40;
    if (iStack_3c != 0) {
      fn_82AA66A8(param_1,0x12c0);
      return;
    }
    uVar1 = *(uint *)((int)pvStack_40 + 8);
    uVar2 = uVar1 >> 7 & 0x7f;
    if (uVar2 == 0x7d) break;
    if ((uVar2 < 0x15) || (bVar12 = true, 0x18 < uVar2)) {
      bVar12 = false;
    }
    if (bVar12) {
      if (param_3 == 0) break;
      param_3 = param_3 + -1;
    }
    uVar7 = fn_82ABDAA0(pvStack_40);
    if ((uVar7 == '\0') || ((uVar1 & 0x380000) == 0)) {
      fn_82AA66A8(param_1,0x12c0);
      return;
    }
    puVar8 = *(uint **)((int)pvVar13 + 0x2c);
  }
  if (((uint)param_2[2] >> 0x11 & 1) != 0) {
    iVar6 = fn_82AC65F0(param_2);
    uVar1 = *(uint *)(iVar6 + 0xc);
    puVar8 = (uint *)(param_2 + 1);
    while (puVar9 = (uint *)*puVar8, puVar9 != (uint *)0x0) {
      if (puVar9[4] != 0) {
        if (((*puVar9 & 0x40000000) == 0) || (bVar12 = true, (*puVar9 & 0xe000000) != 0)) {
          bVar12 = false;
        }
        if (bVar12) {
          uVar2 = *(uint *)(puVar9[4] + 8);
          uVar5 = uVar2 >> 7 & 0x7f;
          if (uVar5 == 0x55) {
LAB_82ad1dc8:
            if (((uVar2 ^ param_2[2]) >> 0x12 & 1) == 0) {
LAB_82ad1e2c:
              fn_82AA66A8(param_1,0x12c0);
              return;
            }
          }
          else {
            if (((uVar2 ^ param_2[2]) >> 0x12 & 1) != 0) goto LAB_82ad1e2c;
            if (uVar5 == 0x55) goto LAB_82ad1dc8;
          }
          puVar10 = (uint *)(puVar9[3] + 4);
          for (puVar3 = (uint *)*puVar10; puVar3 != puVar9; puVar3 = (uint *)puVar3[2]) {
            puVar10 = puVar3 + 2;
          }
          *puVar10 = puVar9[2];
          puVar9[2] = *(uint *)(uVar1 + 4);
          *(uint **)(uVar1 + 4) = puVar9;
          puVar9[3] = uVar1;
        }
      }
      if ((uint *)*puVar8 == puVar9) {
        puVar8 = puVar9 + 2;
      }
    }
  }
  puVar8 = (uint *)(param_2 + 1);
  while (puVar9 = (uint *)*puVar8, puVar9 != (uint *)0x0) {
    if (puVar9[4] != 0) {
      uVar1 = *puVar9;
      if (((uVar1 & 0x40000000) == 0) || (bVar12 = true, (uVar1 & 0xe000000) != 0)) {
        bVar12 = false;
      }
      if (bVar12) {
        fn_82AA66A8(param_1,0x12c0);
        return;
      }
      if ((uVar1 & 0xe000000) != 0) {
        puVar10 = (uint *)(puVar9[3] + 4);
        for (puVar3 = (uint *)*puVar10; puVar3 != puVar9; puVar3 = (uint *)puVar3[2]) {
          puVar10 = puVar3 + 2;
        }
        *puVar10 = puVar9[2];
        puVar9[2] = *(uint *)((int)pvStack_40 + 4);
        *(uint **)((int)pvStack_40 + 4) = puVar9;
        puVar9[3] = (uint)pvStack_40;
        *puVar9 = ((((auStack_38[0] << 2 | auStack_38[0]) & 0xf) << 2 | auStack_38[0] & 0x3f) << 2 |
                  auStack_38[0] & 0xff) << 5 | *puVar9 & 0xffffe01f;
      }
    }
    if ((uint *)*puVar8 == puVar9) {
      puVar8 = puVar9 + 2;
    }
  }
  pvVar13 = pvStack_40;
  if ((*(uint *)((int)pvStack_40 + 8) & 0x3f80) != 16000) {
LAB_82ad2000:
    fn_82B8AE98(param_1,param_2);
    return;
  }
  do {
    puVar8 = *(uint **)((int)pvVar13 + 4);
    while( true ) {
      if (puVar8 == (uint *)0x0) goto LAB_82ad2000;
      pvVar4 = (void *)puVar8[4];
      if ((pvVar4 != (void *)0x0) && ((*(uint *)((int)pvVar4 + 8) & 0x3f80) == 0x3800)) break;
      puVar8 = (uint *)puVar8[2];
    }
    puVar9 = (uint *)((int)pvVar4 + 4);
    while (puVar3 = (uint *)*puVar9, puVar3 != (uint *)0x0) {
      if (puVar3[4] != 0) {
        puVar11 = (uint *)(puVar3[3] + 4);
        for (puVar10 = (uint *)*puVar11; puVar10 != puVar3; puVar10 = (uint *)puVar10[2]) {
          puVar11 = puVar10 + 2;
        }
        *puVar11 = puVar3[2];
        puVar3[2] = *(uint *)((int)pvVar13 + 4);
        *(uint **)((int)pvVar13 + 4) = puVar3;
        puVar3[3] = (uint)pvVar13;
        *puVar3 = *puVar3 & 0xffffe01f | *puVar8 & 0x1fe0;
        pvVar13 = pvStack_40;
      }
      if ((uint *)*puVar9 == puVar3) {
        puVar9 = puVar3 + 2;
      }
    }
    uVar7 = fn_82ABE2E0(pvVar4);
    if (uVar7 != '\0') {
      fn_82B8AE98(param_1,pvVar4);
      pvVar13 = pvStack_40;
    }
  } while( true );
}
