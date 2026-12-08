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
extern int fn_82ABE870();
extern void fn_82AD17B0();
extern unsigned int fn_82AD1978();
extern unsigned int fn_82B47350();
extern int fn_82B4B9A8();
extern int fn_82B4BAA8();
extern unsigned int fn_82B84350();

/* WARNING: Inlined function: __savegprlr_19 */

void fn_82B4BC48(void *param_1,int param_2,ulonglong param_3,char param_4,char param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  undefined8 uVar3;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  
  uVar1 = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 8);
  uVar12 = 0;
  uVar13 = 0;
  puVar14 = (undefined4 *)0x0;
  if ((param_3 & 0xffffffff) != 0) {
    uVar9 = 0;
    do {
      puVar4 = (undefined4 *)fn_82ABE870(param_2);
      if (puVar14 != (undefined4 *)0x0) {
        iVar5 = fn_82B4B9A8(param_1,puVar14);
        iVar6 = fn_82B4B9A8(param_1,puVar4);
        if (iVar5 != iVar6) break;
        uVar7 = puVar14[1] & 3;
        if (uVar7 < 2) {
LAB_82b4bcdc:
          uVar7 = 0;
        }
        else {
          if (uVar7 != 2) {
            if (3 < uVar7) {
              fn_82AA66A8(param_1,0x12c0);
              return;
            }
            goto LAB_82b4bcdc;
          }
          uVar7 = *(uint *)*puVar14 & 0x1f;
        }
        uVar11 = puVar4[1] & 3;
        if (uVar11 < 2) {
LAB_82b4bcfc:
          uVar11 = 0;
        }
        else {
          if (uVar11 != 2) {
            if (3 < uVar11) {
              fn_82AA66A8(param_1,0x12c0);
              return;
            }
            goto LAB_82b4bcfc;
          }
          uVar11 = *(uint *)*puVar4 & 0x1f;
        }
        if (uVar7 != uVar11) break;
      }
      uVar7 = fn_82B47350(param_1,puVar4);
      uVar13 = uVar13 + 1;
      uVar12 = (ulonglong)(uVar7 << (uVar9 & 0x3f)) |
               uVar12 & ~(ulonglong)(uint)(3 << (uVar9 & 0x3f));
      uVar9 = uVar9 + 2;
      puVar14 = puVar4;
    } while ((uVar13 & 0xffffffff) < (param_3 & 0xffffffff));
  }
  if ((param_5 == '\0') || ((param_3 & 0xffffffff) <= (uVar13 & 0xffffffff))) {
    puVar10 = (uint *)fn_82B4BAA8(param_1,puVar14);
    *puVar10 = (uint)(((uVar13 & 7) << 0x14 | uVar12 & 0xff) << 5) | *puVar10 & 0xf1ffe01f;
  }
  else {
    *(undefined4 *)(param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 8) = uVar2;
    pvVar8 = (void *)fn_82B84350((uint)param_1,*(uint *)((int)param_1 + 0x234),(void *)0x0,
                                 (uint)param_3);
    if ((param_3 & 0xffffffff) != 0) {
      puVar10 = (uint *)((int)pvVar8 + 0x28);
      do {
        uVar3 = fn_82ABE870(param_2);
        uVar9 = fn_82B4BAA8(param_1,uVar3);
        uVar9 = fn_82AD1978(pvVar8,uVar9);
        param_3 = param_3 - 1;
        puVar10 = puVar10 + 1;
        *puVar10 = uVar9;
      } while (param_3 != 0);
    }
    iVar5 = *(int *)((int)param_1 + 0x234);
    uVar9 = (uint)pvVar8 & 0xfffffffe;
    puVar10 = (uint *)(iVar5 + 0x18);
    *(uint *)(uVar9 + 0x24) = *puVar10;
    *(uint *)(*puVar10 & 0xfffffffe) = uVar9;
    *(uint *)(uVar9 + 0x28) = iVar5 - 0xcU | 1;
    *puVar10 = uVar9 + 0x28;
    fn_82AD17B0((uint)param_1,pvVar8);
  }
  if (param_4 != '\0') {
    *(undefined4 *)(param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 8) = uVar2;
  }
  return;
}
