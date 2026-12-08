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
extern unsigned char fn_82ABDBE8();
extern int fn_82ABDD90();
extern void fn_82AC9F80();
extern void fn_82ACA920();
extern void fn_82AD17B0();
extern unsigned int fn_82AD1978();
extern int fn_82B479B0();
extern int fn_82B47AA0();
extern int fn_82B48578();
extern int fn_82B48A50();
extern int fn_82B48D98();
extern int fn_82B48F18();
extern int fn_82B48FC0();
extern int fn_82B4BAA8();
extern int fn_82B4CB88();
extern unsigned int fn_82B84350();
extern int fn_82B866A0();

/* WARNING: Inlined function: __savegprlr_20 */

void * fn_82B4EA48(ulonglong param_1,int *param_2,uint *param_3,ulonglong param_4,char param_5,
                  uint param_6,uint param_7,ulonglong param_8)

{
  ulonglong uVar1;
  bool bVar2;
  void *pvVar4;
  uint *puVar5;
  uint uVar6;
  void *pvVar7;
  void *pvVar8;
  ulonglong uVar3;
  uint *puVar9;
  void *pvVar10;
  uint *puVar11;
  uint uVar12;
  uchar uVar14;
  int iVar13;
  ulonglong uVar15;
  void *in_stack_00000054;
  uint *in_stack_0000005c;
  undefined1 auStack_70 [8];
  
  pvVar4 = (void *)param_1;
  if (param_6 != 0) {
    if (param_6 == 1) {
      uVar12 = fn_82B48F18(pvVar4,(void *)param_8);
      uVar6 = fn_82B48FC0(pvVar4,in_stack_00000054);
      param_8 = param_1;
      fn_82AC9F80((uint)pvVar4,uVar12,2);
      uVar15 = param_1;
      fn_82AC9F80((uint)pvVar4,uVar6,3);
      in_stack_00000054 = (void *)uVar15;
      *(uint *)((int)pvVar4 + 0x28) = *(uint *)((int)pvVar4 + 0x28) | 0x400000;
    }
    else if (param_6 < 3) {
      if ((*param_3 & 0xe000000) != 0x8000000) {
        pvVar4 = (void *)fn_82AA66A8(param_1,0xdd0);
        return pvVar4;
      }
      uVar15 = param_1;
      fn_82ACA920(pvVar4,param_3,(void *)param_3[3]);
      puVar9 = (uint *)uVar15;
      *puVar9 = *puVar9 >> 6 & 0x60 | 0x2001c80 | *puVar9 & 0xf3fffc9f;
      pvVar7 = (void *)fn_82B48A50(pvVar4,puVar9);
      uVar15 = param_1;
      fn_82AD17B0((uint)pvVar4,pvVar7);
      uVar12 = (uint)((param_4 & 0xffffffff) << 0x19) & 0xe000000;
      puVar9 = (uint *)uVar15;
      *puVar9 = *puVar9 & 0xf1fff81f | uVar12 | 0x1800;
      uVar15 = param_1;
      fn_82ACA920(pvVar4,param_3,(void *)param_3[3]);
      puVar5 = (uint *)uVar15;
      *puVar5 = *puVar5 & 0xf1ffffff | uVar12;
      pvVar7 = (void *)fn_82B47AA0(pvVar4,puVar5,puVar9);
      uVar15 = param_1;
      fn_82AD17B0((uint)pvVar4,pvVar7);
      param_3 = (uint *)uVar15;
    }
    else {
      if (4 < param_6) {
        pvVar4 = (void *)fn_82AA66A8(param_1,0x12c1);
        return pvVar4;
      }
      if (in_stack_0000005c == (uint *)0x0) {
        uVar15 = param_1;
        fn_82ACA920(pvVar4,param_3,(void *)param_3[3]);
        in_stack_0000005c = (uint *)uVar15;
        *in_stack_0000005c =
             *in_stack_0000005c >> 6 & 0x60 | 0x2001c80 | *in_stack_0000005c & 0xf3fffc9f;
      }
      param_7 = fn_82B48D98(pvVar4,in_stack_0000005c);
    }
  }
  if (param_5 != '\0') {
    uVar15 = param_1;
    fn_82ACA920(pvVar4,param_3,(void *)param_3[3]);
    puVar9 = (uint *)uVar15;
    uVar15 = (ulonglong)*puVar9;
    *puVar9 = (uint)(((uVar15 & 0x600) >> 7 | (uVar15 & 0x600) >> 9 | (uVar15 & 0x1e0) >> 1) << 5) |
              *puVar9 & 0xf1ffe01f | 0x8000000;
    uVar15 = param_1;
    fn_82ACA920(pvVar4,param_3,(void *)param_3[3]);
    puVar5 = (uint *)uVar15;
    uVar15 = (ulonglong)*puVar5;
    *puVar5 = (uint)(((((uVar15 & 0x600) >> 7 | (uVar15 & 0x600) >> 9) << 2 | (uVar15 & 0x60) >> 5)
                      << 4 | (uVar15 & 0x1e0) >> 5) << 3) & 0xffffffe0 |
              *puVar5 & 0xf1ffe01f | 0x8000000;
    pvVar7 = (void *)fn_82B48578((int)pvVar4,puVar9,puVar5);
    uVar15 = param_1;
    fn_82AD17B0((uint)pvVar4,pvVar7);
    puVar9 = (uint *)uVar15;
    *puVar9 = *puVar9 & 0xf1ffe000 | 0x2001cc2;
    pvVar8 = (void *)fn_82B48A50(pvVar4,puVar9);
    uVar15 = param_1;
    fn_82AD17B0((uint)pvVar4,pvVar7);
    puVar9 = (uint *)uVar15;
    *puVar9 = *puVar9 & 0xf1ffffff | 0x4000000;
    uVar15 = param_1;
    fn_82AD17B0((uint)pvVar4,pvVar8);
    puVar5 = (uint *)uVar15;
    *puVar5 = *puVar5 & 0xf1ffe01f | 0x4001c00;
    pvVar8 = (void *)fn_82B47AA0(pvVar4,puVar9,puVar5);
    fn_82B866A0(0x3ff8000000000000,0,0,auStack_70,param_1,1);
    uVar3 = param_1;
    fn_82AD17B0((uint)pvVar4,pvVar8);
    *(uint *)uVar3 = *(uint *)uVar3 & 0xf1ffffff | 0x4000000;
    puVar9 = (uint *)fn_82B4BAA8(param_1,auStack_70);
    uVar15 = (ulonglong)*puVar9 & 0xfffffffff1ffffff;
    uVar1 = uVar15 >> 5;
    *puVar9 = (uint)(((uVar1 & 3) << 2 | uVar1 & 0xf0 | uVar15 >> 5 & 3) << 5) |
              *puVar9 & 0xf1ffe01f | 0x4000000;
    pvVar8 = (void *)fn_82B479B0(param_1,uVar3,puVar9);
    pvVar10 = (void *)fn_82B84350((uint)pvVar4,*(uint *)((int)pvVar4 + 0x234),
                                  (void *)(*(uint *)((int)pvVar4 + 0x234) + 0x18),3);
    uVar15 = param_1;
    fn_82AD17B0((uint)pvVar4,pvVar8);
    puVar9 = (uint *)uVar15;
    *puVar9 = *puVar9 & 0xf1ffe01f | 0x2001ca0;
    uVar15 = param_1;
    fn_82AD17B0((uint)pvVar4,pvVar8);
    puVar5 = (uint *)uVar15;
    *puVar5 = *puVar5 & 0xf1ffffff | 0x2000000;
    uVar15 = param_1;
    fn_82AD17B0((uint)pvVar4,pvVar7);
    puVar11 = (uint *)uVar15;
    *puVar11 = *puVar11 & 0xf1ffe01f | 0x2001ce0;
    uVar12 = fn_82AD1978(pvVar10,(uint)puVar9);
    *(uint *)((int)pvVar10 + 0x2c) = uVar12;
    uVar12 = fn_82AD1978(pvVar10,(uint)puVar5);
    *(uint *)((int)pvVar10 + 0x30) = uVar12;
    uVar12 = fn_82AD1978(pvVar10,(uint)puVar11);
    *(uint *)((int)pvVar10 + 0x34) = uVar12;
    uVar15 = param_1;
    fn_82AD17B0((uint)pvVar4,pvVar10);
    param_3 = (uint *)uVar15;
  }
  *param_3 = (uint)((param_4 & 0xffffffff) << 0x19) & 0xe000000 | *param_3 & 0xf1ffffff;
  puVar9 = (uint *)*param_2;
  if ((puVar9 == (uint *)0x0) || (bVar2 = true, (param_2[1] & 3U) != 0)) {
    bVar2 = false;
  }
  if (bVar2) {
    if ((*(uint *)(((uint)param_2[1] >> 0x11) * 0x28 + *(int *)((int)pvVar4 + 0xc) + 4) & 0x70) !=
        0x30) {
      pvVar4 = (void *)fn_82AA66A8(param_1,0x12c1);
      return pvVar4;
    }
    uVar12 = *(uint *)((int)pvVar4 + 0x28);
    if ((uVar12 & 8) == 0) goto LAB_82b4f074;
  }
  else {
    uVar12 = param_2[1] & 3;
    if (uVar12 == 3) {
      pvVar4 = (void *)fn_82AA66A8(param_1,0x12c1);
      return pvVar4;
    }
    if (uVar12 != 1) {
      if (uVar12 != 2) {
        pvVar4 = (void *)fn_82AA66A8(param_1,0x12c1);
        return pvVar4;
      }
      if (((*puVar9 & 0x60) != 0) || ((*puVar9 & 0x1f) != 0)) {
        pvVar4 = (void *)fn_82AA66A8(param_1,0x12c1);
        return pvVar4;
      }
      puVar9 = (uint *)puVar9[3];
    }
    if ((puVar9[2] & 0x3f80) == 0x180) {
      puVar5 = (uint *)puVar9[0xb];
      uVar14 = fn_82ABDBE8(puVar5,(void *)puVar9[0xc]);
      if ((((uVar14 == '\0') || (uVar12 = *puVar5, (uVar12 & 0xe000000) != 0x2000000)) ||
          ((uVar12 & 0x60) != 0)) || ((uVar12 & 0x17) != 0)) {
        pvVar4 = (void *)fn_82AA66A8(param_1,0xdd2);
        return pvVar4;
      }
      puVar9 = (uint *)puVar5[3];
    }
    uVar12 = puVar9[2] >> 7 & 0x7f;
    if (uVar12 == 0x76) goto LAB_82b4f074;
    if ((uVar12 != 0x70) ||
       (iVar13 = fn_82ABDD90((int)pvVar4,0x70,0,1),
       (*(uint *)((*(uint *)((int)puVar9 + iVar13 + -8) & 0x7fff) * 0x28 +
                  *(int *)((int)pvVar4 + 0xc) + 4) & 0x70) != 0x30)) {
      if (uVar12 == 0x7c) {
        uVar12 = puVar9[2];
        iVar13 = fn_82ABDD90((int)pvVar4,uVar12 >> 7 & 0x7f,uVar12 >> 0x13 & 7,uVar12 >> 0xe & 7);
        if ((*(uint *)((*(uint *)((int)puVar9 + iVar13 + -8) & 0x7fff) * 0x28 +
                       *(int *)((int)pvVar4 + 0xc) + 4) & 0x70) == 0x30) goto LAB_82b4f074;
      }
      pvVar4 = (void *)fn_82AA66A8(param_1,0xdd2);
      return pvVar4;
    }
    uVar12 = *(uint *)((int)pvVar4 + 0x28);
  }
  *(uint *)((int)pvVar4 + 0x28) = uVar12 | 0x80;
LAB_82b4f074:
  pvVar7 = (void *)fn_82B4CB88(pvVar4,param_2,param_3);
  uVar12 = *(uint *)((int)pvVar7 + 8);
  iVar13 = fn_82ABDD90((int)pvVar4,uVar12 >> 7 & 0x7f,uVar12 >> 0x13 & 7,uVar12 >> 0xe & 7);
  puVar9 = (uint *)((int)pvVar7 + iVar13 + -0x18);
  *puVar9 = *puVar9 & 0xffffffe0 | 1;
  if (param_5 == '\0') {
    uVar12 = (uint)((param_4 - 1 & 0xffffffff) << 0xe) & 0xc000 | puVar9[2] & 0xffff3fff;
  }
  else {
    uVar12 = puVar9[2] | 0xc000;
  }
  puVar9[2] = uVar12;
  if (param_6 != 4) {
    puVar9[1] = puVar9[1] | 0x10000000;
  }
  if (param_7 != 0) {
    fn_82AC9F80((uint)pvVar4,param_7,1);
    fn_82AD1978(pvVar7,(uint)param_1);
    puVar9[1] = puVar9[1] | 0x20000000;
  }
  if ((param_8 & 0xffffffff) != 0) {
    fn_82AD1978(pvVar7,(uint)param_8);
    fn_82AD1978(pvVar7,(uint)in_stack_00000054);
    puVar9[2] = puVar9[2] | 1;
  }
  return pvVar7;
}
