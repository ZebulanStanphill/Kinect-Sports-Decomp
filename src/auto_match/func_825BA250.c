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

extern void fn_82522D98();
extern int fn_82522ED8();
extern int fn_825A23C0();
extern int fn_82A1DD38();

/* WARNING: Inlined function: __savegprlr_23 */

ulonglong fn_825BA250(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort *puVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  ulonglong uVar7;
  ushort *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  uint *puVar14;
  longlong lVar15;
  
  uVar7 = (ulonglong)*(uint *)(param_1 + 4);
  fn_82522D98(uVar7);
  if (uVar7 != 0) {
    fn_82A1DD38(uVar7,param_1,*(undefined4 *)(param_1 + 4));
    puVar14 = (uint *)(param_1 + 8);
    lVar15 = uVar7 + 8;
    uVar11 = 0;
    if (*(uint *)uVar7 != 0) {
      do {
        puVar5 = (uint *)lVar15;
        if (*(short *)(puVar14 + 1) == 2) {
          uVar1 = *(undefined2 *)((int)puVar5 + 6);
          *puVar5 = *puVar14;
          fn_82A1DD38(lVar15 + 4,puVar14 + 1,0x30);
          *(undefined2 *)((int)puVar5 + 6) = uVar1;
          *(undefined2 *)(puVar5 + 2) = 0;
          *(undefined2 *)((int)puVar5 + 10) = 0;
          puVar8 = (ushort *)fn_825A23C0(2,2);
          puVar5[0xf] = 0;
          puVar5[0xd] = (uint)puVar8;
          puVar5[0xe] = 0;
          puVar5[0xf] = puVar14[0xf];
          puVar3 = (ushort *)puVar14[0xd];
          uVar4 = *(uint *)(puVar8 + 2);
          uVar10 = (ulonglong)*(uint *)(puVar8 + 6) - (ulonglong)uVar4;
          uVar9 = (ulonglong)*(uint *)(puVar3 + 4) - (ulonglong)*(uint *)(puVar3 + 2);
          if ((uVar10 & 0xffffffff) < (uVar9 & 0xffffffff)) {
            fn_82522ED8(puVar8);
            lVar13 = (ulonglong)*(uint *)(puVar3 + 6) - (ulonglong)*(uint *)(puVar3 + 2);
            lVar12 = (ulonglong)*(uint *)(puVar3 + 4) - (ulonglong)*(uint *)(puVar3 + 2);
            uVar9 = lVar13 + 0x10;
            fn_82522D98(uVar9);
            iVar6 = (int)(uVar9 + 0x10);
            puVar8 = (ushort *)uVar9;
            *puVar8 = *puVar3;
            uVar2 = puVar3[1];
            *(int *)(puVar8 + 2) = iVar6;
            *(int *)(puVar8 + 4) = iVar6 + (int)lVar12;
            *(int *)(puVar8 + 6) = iVar6 + (int)lVar13;
            puVar8[1] = uVar2;
            fn_82A1DD38(uVar9 + 0x10,*(undefined4 *)(puVar3 + 2),lVar12);
            puVar5[0xd] = (uint)puVar8;
          }
          else {
            uVar2 = *puVar3;
            *(uint *)(puVar8 + 4) = uVar4 + (int)uVar9;
            *puVar8 = uVar2;
            *(uint *)(puVar8 + 6) =
                 (uint)*puVar3 * (int)((uVar10 & 0xffffffff) / (ulonglong)uVar2) + uVar4;
            fn_82A1DD38((ulonglong)uVar4,*(undefined4 *)(puVar3 + 2),uVar9,param_4,(ulonglong)uVar2)
            ;
          }
        }
        uVar11 = uVar11 + 1;
        puVar14 = (uint *)(*puVar14 + (int)puVar14);
        lVar15 = (ulonglong)*puVar5 + lVar15;
      } while (uVar11 < *(uint *)uVar7);
    }
  }
  return uVar7;
}
