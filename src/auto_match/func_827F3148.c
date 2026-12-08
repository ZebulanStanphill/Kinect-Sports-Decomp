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

extern void fn_827F1B20();
extern unsigned int fn_827F1B90();
extern int fn_827F1DB0();
extern void fn_827F2A90();
extern void fn_827F2D60();
extern void fn_827F2E40();
extern void fn_827F3980();
extern unsigned short fn_827F3C30();
extern unsigned int fn_827F3C48();
extern void fn_827F3C58();
extern unsigned int fn_827F4010();
extern void fn_827F4068();
extern void fn_827F5708();
extern void fn_827F5730();
extern unsigned char fn_827F58E8();
extern void fn_827FA468();
extern unsigned int * fn_827FA5E8();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_827F3148(double param_1,ulonglong param_2)

{
  float fVar1;
  undefined4 ***pppuVar2;
  void *pvVar3;
  int iVar4;
  ulonglong uVar5;
  void *pvVar6;
  uchar uVar10;
  undefined4 ***pppuVar7;
  uint uVar8;
  ushort uVar9;
  uint uVar11;
  undefined4 ****ppppuVar12;
  uint uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined4 **appuStack_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 ***pppuStack_68;
  undefined4 ***pppuStack_64;
  undefined4 ***pppuStack_60;
  undefined4 ***pppuStack_5c;
  uint uStack_54;
  
  pvVar3 = (void *)param_2;
  fVar1 = (float)(param_1 + (double)*(float *)((int)pvVar3 + 0xf4));
  dVar14 = (double)fVar1;
  *(float *)((int)pvVar3 + 0xf4) = fVar1;
  dVar16 = 0.0;
  if ((0.0 < (double)*(float *)((int)pvVar3 + 0xf8)) &&
     ((double)*(float *)((int)pvVar3 + 0xf8) <= dVar14)) {
    dVar15 = (double)*(float *)((int)pvVar3 + 0xfc);
    if (dVar14 < dVar15) {
      dVar15 = dVar14;
    }
    if (*(int *)((int)pvVar3 + 0x104) == 0) {
      uVar5 = 0xb4;
      fn_827FA468(0xb4);
      if ((uVar5 & 0xffffffff) == 0) {
        pvVar6 = (void *)0x0;
      }
      else {
        pvVar6 = fn_827FA5E8((void *)uVar5,param_2,(ulonglong)*(uint *)((int)pvVar3 + 4));
      }
      fn_827F2D60(pvVar3);
      *(void **)((int)pvVar3 + 0x108) = pvVar6;
    }
    else {
      fn_827F2E40(pvVar3);
    }
    if (dVar16 < (double)*(float *)((int)pvVar3 + 0xfc)) {
      iVar4 = ((*(byte *)((int)pvVar3 + 0x53) - 1 & 3) + 0xc) * 4;
      fn_827F5708(*(void **)(iVar4 + (int)pvVar3),
                  (float)(dVar15 / (double)*(float *)((int)pvVar3 + 0xfc)));
      fn_827F5730(*(void **)(iVar4 + (int)pvVar3),1.0,
                  (float)((double)*(float *)((int)pvVar3 + 0xfc) - dVar15));
    }
  }
  uVar13 = (uint)*(byte *)((int)pvVar3 + 0x54);
  while( true ) {
    if ((*(byte *)((int)pvVar3 + (uVar13 >> 3) + 0x52) >> (uVar13 & 7) & 1) == 0) {
      (**(code **)(**(int **)((uVar13 + 8) * 4 + (int)pvVar3) + 4))(param_1);
    }
    if (uVar13 == *(byte *)((int)pvVar3 + 0x53)) break;
    uVar13 = uVar13 + 1 & 3;
  }
  uVar13 = (uint)*(byte *)((int)pvVar3 + 0x54);
  if ((uint)*(byte *)((int)pvVar3 + 0x54) != (uint)*(byte *)((int)pvVar3 + 0x53)) {
    do {
      iVar4 = (uVar13 + 0xc) * 4;
      (**(code **)(**(int **)(iVar4 + (int)pvVar3) + 4))(param_1);
      uVar10 = fn_827F58E8(*(int *)(iVar4 + (int)pvVar3));
      if (uVar10 != '\0') {
        uVar11 = (uint)*(byte *)((int)pvVar3 + 0x54);
        while (uVar11 != (uVar13 + 1 & 3)) {
          fn_827F2A90(pvVar3);
          uVar11 = *(byte *)((int)pvVar3 + 0x54) + 1 & 3;
          *(char *)((int)pvVar3 + 0x54) = (char)uVar11;
        }
      }
      uVar13 = uVar13 + 1 & 3;
    } while (uVar13 != *(byte *)((int)pvVar3 + 0x53));
  }
  if (*(char *)((int)pvVar3 + 0x50) == '\0') {
    uVar13 = (uint)*(byte *)((int)pvVar3 + 0x54);
    while (uVar11 = fn_827F4010(*(int *)((uVar13 + 8) * 4 + (int)pvVar3)),
          uVar11 == *(uint *)((uVar13 + 0x10) * 4 + (int)pvVar3)) {
      if (uVar13 == *(byte *)((int)pvVar3 + 0x53)) goto LAB_827f3388;
      uVar13 = uVar13 + 1 & 3;
    }
    *(undefined1 *)((int)pvVar3 + 0x50) = 1;
  }
LAB_827f3388:
  if (*(char *)((int)pvVar3 + 0x50) != '\0') {
    pppuStack_68 = &pppuStack_68;
    uVar13 = (uint)*(byte *)((int)pvVar3 + 0x54);
    pppuStack_64 = &pppuStack_68;
    uStack_70 = 0;
    pppuStack_60 = &pppuStack_68;
    uStack_6c = 0;
    pppuStack_5c = &pppuStack_68;
    uStack_54 = 0;
    do {
      pppuVar2 = *(undefined4 ****)((uVar13 + 8) * 4 + (int)pvVar3);
      appuStack_80[0] = pppuVar2;
      if ((*(byte *)((int)pvVar3 + (uVar13 >> 3) + 0x52) >> (uVar13 & 7) & 1) == 0) {
        uVar9 = fn_827F3C30((int)pppuVar2);
        uVar5 = (ulonglong)uVar9;
joined_r0x827f3444:
        uVar5 = uVar5 - 1;
        if (-1 < (longlong)uVar5) {
          uVar11 = (uint)uVar5 & 0xffff;
          pppuVar7 = (undefined4 ***)fn_827F3C48((int)pppuVar2,uVar11);
          ppppuVar12 = (undefined4 ****)pppuStack_60;
          if (pppuStack_60 != pppuStack_5c) goto LAB_827f3468;
          goto LAB_827f3488;
        }
        goto LAB_827f34bc;
      }
      ppppuVar12 = (undefined4 ****)pppuStack_60;
      if (pppuStack_60 == pppuStack_5c) {
LAB_827f3418:
        uStack_54 = uStack_54 + 1;
        fn_827F1DB0(&uStack_70,pppuStack_5c,appuStack_80);
      }
      else {
        do {
          if (*ppppuVar12 == pppuVar2) break;
          ppppuVar12 = (undefined4 ****)ppppuVar12[2];
        } while (ppppuVar12 != (undefined4 ****)pppuStack_5c);
        if (ppppuVar12 == (undefined4 ****)pppuStack_5c) goto LAB_827f3418;
      }
LAB_827f34bc:
      uVar8 = fn_827F4010((int)pppuVar2);
      uVar11 = uStack_54;
      *(uint *)((uVar13 + 0x10) * 4 + (int)pvVar3) = uVar8;
      if (uVar13 == *(byte *)((int)pvVar3 + 0x53)) goto LAB_827f34f0;
      uVar13 = uVar13 + 1 & 3;
    } while( true );
  }
LAB_827f3564:
  fn_827F4068((int)pvVar3);
  return;
LAB_827f3468:
  do {
    if (*ppppuVar12 == pppuVar7) break;
    ppppuVar12 = (undefined4 ****)ppppuVar12[2];
  } while (ppppuVar12 != (undefined4 ****)pppuStack_5c);
  if (ppppuVar12 == (undefined4 ****)pppuStack_5c) {
LAB_827f3488:
    appuStack_80[0] = (undefined4 **)fn_827F3C48((int)pppuVar2,uVar11);
    uStack_54 = uStack_54 + 1;
    fn_827F1DB0(&uStack_70,pppuStack_5c,appuStack_80);
  }
  goto joined_r0x827f3444;
LAB_827f34f0:
  uVar9 = fn_827F3C30((int)pvVar3);
  if (uVar11 != uVar9) {
    fn_827F3980(pvVar3,(ushort)uStack_54,0);
  }
  while (pppuStack_60 != pppuStack_5c) {
    uStack_54 = uStack_54 - 1;
    uVar13 = fn_827F1B90((int)&uStack_70,pppuStack_5c[1]);
    fn_827F3C58(pvVar3,(ushort)uStack_54,uVar13);
  }
  *(undefined1 *)((int)pvVar3 + 0x50) = 0;
  fn_827F1B20(&uStack_70);
  goto LAB_827f3564;
}
