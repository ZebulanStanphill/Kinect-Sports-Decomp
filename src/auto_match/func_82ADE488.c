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

extern int LZCOUNT();
extern int fn_82ABE9F0();
extern void fn_82AC6808();
extern int fn_82AC8910();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

void fn_82ADE488(void *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined4 uVar8;
  uint *puVar10;
  uint uVar11;
  ulonglong uVar9;
  uint uVar12;
  int iVar13;
  void *pvVar14;
  undefined4 *puVar15;
  uint uVar16;
  
  iVar3 = fn_82ABE9F0(param_1,*(int *)((int)param_1 + 0x29c) << 2,0);
  uVar12 = 0;
  if (*(int *)((int)param_1 + 0x29c) != 0) {
    puVar10 = (uint *)(iVar3 + -4);
    do {
      puVar10 = puVar10 + 1;
      *puVar10 = uVar12;
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)((int)param_1 + 0x29c));
  }
  uVar11 = (uint)*(ushort *)(param_2 + 0x12);
  for (uVar12 = param_3; uVar12 != 0; uVar12 = uVar12 - (uVar12 & ~(uVar12 - 1))) {
    *(uint *)((int)(((ulonglong)*(ushort *)(param_2 + 0x12) +
                     (0x1f - LZCOUNT(uVar12 & ~(uVar12 - 1))) & 0xffffffff) << 2) + iVar3) = uVar11;
    uVar11 = uVar11 + 1;
  }
  lVar7 = (ulonglong)*(ushort *)(param_2 + 0x12) << 2;
  uVar9 = (ulonglong)*(ushort *)(param_2 + 0x12) << 1;
  for (; param_3 != 0; param_3 = param_3 - (param_3 & ~(param_3 - 1))) {
    uVar12 = (uint)((uVar9 & 0xffffffff) >> 3) & 0x1ffffff8;
    uVar5 = uVar9 - (uVar9 & 0xffffffc0);
    uVar6 = (ulonglong)*(ushort *)(param_2 + 0x12) + (0x1f - LZCOUNT(param_3 & ~(param_3 - 1)));
    iVar13 = (int)((uVar6 & 0xffffffff) << 2);
    iVar1 = (int)lVar7;
    *(undefined4 *)(iVar1 + *(int *)((int)param_1 + 0x2b0)) =
         *(undefined4 *)(*(int *)((int)param_1 + 0x2b0) + iVar13);
    uVar9 = uVar9 + 2;
    *(undefined4 *)(iVar1 + *(int *)((int)param_1 + 0x2a8)) =
         *(undefined4 *)(*(int *)((int)param_1 + 0x2a8) + iVar13);
    iVar13 = *(int *)((int)param_1 + 0x2b4);
    *(ulonglong *)(uVar12 + iVar13) =
         (*(ulonglong *)(((uint)uVar6 >> 2 & 0x1ffffff8) + iVar13) >>
          ((uVar6 & 0x7fffffff) * 2 + (uVar6 & 0x7fffffe0) * -2 & 0x7f) & 3) << (uVar5 & 0x7f) |
         *(ulonglong *)(uVar12 + iVar13) & ~(3L << (uVar5 & 0x7f));
    *(int *)(*(int *)((int)param_1 + 0x2c4) + iVar1) = param_2;
    lVar7 = lVar7 + 4;
  }
  uVar12 = 0;
  if (*(int *)((int)param_1 + 0x29c) != 0) {
    iVar13 = 0;
    do {
      uVar11 = *(uint *)(iVar13 + *(int *)((int)param_1 + 0x2a8));
      if (uVar11 < 0xffff) {
        uVar8 = *(undefined4 *)(uVar11 * 4 + iVar3);
      }
      else {
        uVar8 = 0;
      }
      uVar12 = uVar12 + 1;
      *(undefined4 *)(iVar13 + *(int *)((int)param_1 + 0x2a8)) = uVar8;
      iVar13 = iVar13 + 4;
    } while (uVar12 < *(uint *)((int)param_1 + 0x29c));
  }
  pvVar4 = (void *)fn_82ABE9F0(param_1,*(int *)((int)param_1 + 0x2a0) << 3,0);
  for (iVar13 = *(int *)((int)param_1 + 0x2b8); iVar13 != 0; iVar13 = *(int *)(iVar13 + 200)) {
    uVar12 = 0;
    if ((*(uint *)(iVar13 + 0xc0) & 7) != 0) {
      puVar15 = (undefined4 *)(iVar13 + 0xc);
      pvVar14 = pvVar4;
      do {
        memset(pvVar14,0,*(int *)((int)param_1 + 0x2a0) << 3);
        uVar11 = fn_82AC8910(puVar15[-3],0,*(undefined4 *)((int)param_1 + 0x2a0));
        if (uVar11 <= *(int *)((int)param_1 + 0x29c) - 1U) {
          do {
            uVar16 = *(uint *)(uVar11 * 4 + iVar3);
            uVar2 = uVar16 >> 3 & 0x1ffffff8;
            *(ulonglong *)(uVar2 + (int)pvVar14) =
                 1L << ((ulonglong)uVar16 & 0x3f) | *(ulonglong *)(uVar2 + (int)pvVar14);
            uVar16 = *(int *)((int)param_1 + 0x29c) - 1;
            if (uVar11 == uVar16) {
              uVar11 = 0xffffffff;
            }
            else {
              uVar11 = fn_82AC8910(puVar15[-3],uVar11 + 1,*(undefined4 *)((int)param_1 + 0x2a0));
            }
          } while (uVar11 <= uVar16);
        }
        pvVar4 = (void *)puVar15[-3];
        puVar15[-3] = pvVar14;
        memset(pvVar4,0,*(int *)((int)param_1 + 0x2a0) << 3);
        uVar11 = fn_82AC8910(puVar15[1],0,*(undefined4 *)((int)param_1 + 0x2a0));
        if (uVar11 <= *(int *)((int)param_1 + 0x29c) - 1U) {
          do {
            uVar16 = *(uint *)(uVar11 * 4 + iVar3);
            uVar2 = uVar16 >> 3 & 0x1ffffff8;
            *(ulonglong *)(uVar2 + (int)pvVar4) =
                 1L << ((ulonglong)uVar16 & 0x3f) | *(ulonglong *)(uVar2 + (int)pvVar4);
            uVar16 = *(int *)((int)param_1 + 0x29c) - 1;
            if (uVar11 == uVar16) {
              uVar11 = 0xffffffff;
            }
            else {
              uVar11 = fn_82AC8910(puVar15[1],uVar11 + 1,*(undefined4 *)((int)param_1 + 0x2a0));
            }
          } while (uVar11 <= uVar16);
        }
        puVar15 = puVar15 + 1;
        memcpy(*puVar15,pvVar4,*(int *)((int)param_1 + 0x2a0) << 3);
        uVar12 = uVar12 + 1;
        pvVar14 = pvVar4;
      } while (uVar12 < (*(uint *)(iVar13 + 0xc0) & 7));
    }
  }
  fn_82AC6808(param_1,pvVar4,*(int *)((int)param_1 + 0x2a0) << 3);
  return;
}
