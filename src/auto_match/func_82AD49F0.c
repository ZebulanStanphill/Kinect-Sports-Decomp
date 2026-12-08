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
extern int fn_82AD11D0();
extern void fn_82AD2680();
extern int fn_82B8F618();

/* WARNING: Inlined function: __savegprlr_15 */
/* WARNING: Type propagation algorithm not settling */

undefined8
fn_82AD49F0(void *param_1,void *param_2,uint param_3,undefined4 param_4,int param_5,void *param_6,
           undefined4 *param_7,uint *param_8)

{
  uint uVar1;
  uint *puVar2;
  void *pvVar3;
  ulonglong uVar4;
  bool bVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  uint uVar10;
  longlong lVar9;
  uchar uVar12;
  uint uVar11;
  void *pvVar13;
  int iVar14;
  undefined8 uVar15;
  void *pvVar16;
  void *pvVar17;
  
  uVar1 = *(uint *)((int)param_2 + 0x4c);
  uVar15 = 0;
  pvVar3 = *(void **)((int)param_1 + 4);
  pvVar7 = (void *)0x0;
  pvVar8 = (void *)0x0;
  pvVar17 = param_6;
  while ((pvVar6 = pvVar3, ((uint)pvVar6 & 1) == 0 && (pvVar6 != (void *)0x0))) {
    pvVar16 = pvVar8;
    if ((*(int *)((int)pvVar6 + 0x2c) != param_5) &&
       (uVar4 = (ulonglong)*(uint *)((int)param_2 + 0x30) & 0x7ffff,
       (*(uint *)(((**(uint **)((int)pvVar6 + 0x28) & 0x7ffff) + 0x1f >> 3 & 0x1ffffffc) +
                  ((int)(uVar4 >> 5) + 1) * 4 + (int)*(uint **)((int)pvVar6 + 0x28)) &
       1 << ((uint)uVar4 & 0x1f)) != 0)) {
      if (((*(uint *)((int)pvVar6 + 0x24) & 1) == 0) &&
         (uVar10 = *(uint *)((int)pvVar6 + 0x20) & 0xfffffffe, uVar10 != 0x28)) {
        uVar10 = *(uint *)(uVar10 - 0x20) >> 7 & 0x7f;
        if ((uVar10 == 0x56) ||
           ((((uVar10 == 0x57 || (uVar10 == 0x59)) || (uVar10 == 0x5a)) ||
            ((uVar10 == 0x54 || (bVar5 = false, uVar10 == 0x55)))))) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar15 = 1;
        }
      }
      for (puVar2 = *(uint **)((int)pvVar6 + 0xc); puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[2]
          ) {
        uVar10 = *puVar2;
        uVar4 = (ulonglong)*(uint *)((int)param_2 + 0x30) & 0x7ffff;
        if (((*(uint *)(((**(uint **)(uVar10 + 0x28) & 0x7ffff) + 0x1f >> 3 & 0x1ffffffc) +
                        ((int)(uVar4 >> 5) + 1) * 4 + (int)*(uint **)(uVar10 + 0x28)) &
             1 << ((uint)uVar4 & 0x1f)) == 0) &&
           (uVar4 = (ulonglong)*(uint *)(uVar10 + 0x30) & 0x7ffff,
           (1 << ((uint)uVar4 & 0x1f) &
           *(uint *)(((int)(uVar4 >> 5) + 1) * 4 + *(int *)((int)pvVar6 + 0x28))) == 0)) {
          fn_82AD2680(param_1,pvVar6,uVar10);
        }
      }
      uVar10 = fn_82B8F618(pvVar6,param_2);
      if ((uVar10 & 0xff) == 0) {
        if ((uVar1 >> 0x16 & 1) == 0) {
          puVar2 = (uint *)((uint)pvVar6 & 0xfffffffe);
          uVar11 = (uint)pvVar17 & 0xfffffffe;
          *(uint *)(puVar2[1] & 0xfffffffe) = *puVar2;
          *(uint *)(*puVar2 & 0xfffffffe) = puVar2[1];
          puVar2[1] = *(uint *)(uVar11 + 4);
          *(uint **)(*(uint *)(uVar11 + 4) & 0xfffffffe) = puVar2 + 1;
          *puVar2 = uVar11 + 4;
          *(uint **)(uVar11 + 4) = puVar2;
          *(int *)((int)pvVar6 + 0x2c) = param_5;
          pvVar17 = pvVar6;
        }
      }
      else {
        puVar2 = (uint *)((uint)pvVar6 & 0xfffffffe);
        uVar11 = (uint)param_6 & 0xfffffffe;
        *(uint *)(puVar2[1] & 0xfffffffe) = *puVar2;
        *(uint *)(*puVar2 & 0xfffffffe) = puVar2[1];
        puVar2[1] = *(uint *)(uVar11 + 4);
        *(uint **)(*(uint *)(uVar11 + 4) & 0xfffffffe) = puVar2 + 1;
        *puVar2 = uVar11 + 4;
        *(uint **)(uVar11 + 4) = puVar2;
        if (param_6 == pvVar17) {
          pvVar17 = pvVar6;
        }
        *(undefined4 *)((int)pvVar6 + 0x2c) = param_4;
        param_6 = pvVar6;
      }
      if ((((uVar10 & 0xff) != 0) || ((*(uint *)((int)pvVar6 + 0x4c) >> 0x16 & 1) == 0)) &&
         (((*(uint *)((int)pvVar6 + 0x24) & 1) != 0 ||
          ((lVar9 = ((ulonglong)*(uint *)((int)pvVar6 + 0x20) & 0xfffffffe) - 0x28, lVar9 == 0 ||
           (uVar12 = fn_82ABDAA0((void *)lVar9), uVar12 == '\0')))))) {
        uVar4 = (ulonglong)*(uint *)((int)param_2 + 0x30) & 0x7ffff;
        uVar10 = (uint)(uVar4 << 1) & 0x1e;
        uVar10 = (*(uint *)((((uint)(((ulonglong)**(uint **)((int)pvVar6 + 0x28) & 0x7ffff) + 0x1f
                                    >> 3) & 0x1ffffffc) + ((int)(uVar4 >> 4) + 1) * 2) * 2 +
                           (int)*(uint **)((int)pvVar6 + 0x28)) &
                  (2 << ((int)(((ulonglong)*(uint *)((int)param_2 + 0x30) & 0x7ffff) << 1) + 1U &
                        0x1f)) - 1U & -1 << uVar10) >> uVar10;
        if ((uVar10 == 3) || (iVar14 = 0, uVar10 == param_3)) {
          iVar14 = 1;
        }
        for (uVar10 = *(uint *)((int)pvVar6 + 0x1c); ((uVar10 & 1) == 0 && (uVar10 != 0));
            uVar10 = *(uint *)((uVar10 & 0xfffffffe) + 0x28)) {
          uVar11 = fn_82AD11D0(uVar10);
          if ((uVar11 & 0xff) == 0) {
            uVar15 = fn_82AA66A8(param_1,0xdd5);
            return uVar15;
          }
        }
        *(void **)((int)pvVar6 + 0x70) = param_2;
        *(uint *)((int)pvVar6 + 0x30) = *(uint *)((int)pvVar6 + 0x30) | 0x800000;
        *(uint *)((int)pvVar6 + 0x4c) =
             iVar14 << 0x17 | *(uint *)((int)pvVar6 + 0x4c) & 0xff7fffff | 0x400000;
      }
      pvVar16 = pvVar6;
      if (pvVar8 != (void *)0x0) {
        *(uint *)((int)pvVar8 + 0x30) = *(uint *)((int)pvVar8 + 0x30) | 0x8000000;
      }
    }
    if (pvVar7 == (void *)0x0) {
      pvVar3 = *(void **)((int)param_1 + 4);
      pvVar13 = (void *)(-(uint)(((uint)pvVar3 & 1) == 0) & (uint)pvVar3);
    }
    else {
      pvVar3 = *(void **)(((uint)pvVar7 & 0xfffffffe) + 4);
      pvVar13 = (void *)(-(uint)(((uint)pvVar3 & 1) == 0) & (uint)pvVar3);
    }
    pvVar8 = pvVar16;
    if (pvVar6 == pvVar13) {
      pvVar3 = *(void **)(((uint)pvVar6 & 0xfffffffe) + 4);
      pvVar7 = pvVar6;
    }
  }
  *param_7 = pvVar17;
  uVar1 = *(uint *)(((uint)param_6 & 0xfffffffe) + 4);
  *param_8 = -(uint)((uVar1 & 1) == 0) & uVar1;
  return uVar15;
}
