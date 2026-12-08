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

extern unsigned int DAT_8322dcf4;
extern unsigned int DAT_8322dcf8;
extern unsigned int DAT_8322ecf8;
extern unsigned int DAT_8322f4f8;
extern unsigned int DAT_8322fd1c;
extern unsigned int DAT_8322fd1e;
extern unsigned int DAT_8322fd20;
extern unsigned int DAT_8322fd22;
extern unsigned int DAT_8322fd24;
extern unsigned int DAT_8322fd26;
extern int fn_82BF9038();
extern void fn_82BF9248();
extern void fn_82BF9498();
extern unsigned int lbl_8322B4F4;
extern unsigned int lbl_8322B4F8;
extern unsigned int lbl_8322BCF8;

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82BFA4D0(void)

{
  bool bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  short *psVar8;
  ulonglong uVar9;
  undefined2 *puVar10;
  uint uVar11;
  ushort *puVar12;
  uint uVar13;
  
  psVar8 = &lbl_8322BCF8;
  iVar3 = fn_82BF9038(&lbl_8322BCF8,0x4000,0,1);
  if (iVar3 != 0) {
    uVar9 = 0;
    iVar3 = 0xffe;
    uVar13 = 0;
    uVar4 = 0xffe;
    puVar10 = (undefined2 *)&DAT_8322dcf4;
    do {
      uVar5 = (uint)(ushort)puVar10[-1];
      if (uVar5 == 0xffff) {
        uVar9 = uVar9 + 1;
        iVar3 = uVar4 - 1;
      }
      else if (uVar5 == 0xfffe) {
        uVar13 = uVar13 + 1;
      }
      else {
        if (0xffd < uVar5) {
          return 0;
        }
        if (uVar5 < uVar4) {
          return 0;
        }
      }
      puVar10 = puVar10 + -1;
      uVar4 = uVar4 - 1;
    } while (&lbl_8322BCF8 < puVar10);
    DAT_8322fd20 = (ushort)uVar13;
    uVar4 = uVar13 & 0xffff;
    uVar5 = 0;
    DAT_8322fd1c = (undefined2)uVar9;
    DAT_8322fd1e = (undefined2)iVar3;
    if (uVar13 != 0) {
      puVar12 = &DAT_8322ecf8;
      do {
        uVar7 = (uint)*puVar12;
        do {
          uVar11 = uVar7;
          if (0xffd < uVar11) {
            return 0;
          }
          uVar9 = uVar9 + 1;
          uVar7 = (uint)(ushort)(&lbl_8322BCF8)[uVar11];
        } while ((ushort)(&lbl_8322BCF8)[uVar11] != 0xfffe);
        uVar5 = uVar5 + 1;
        puVar12 = puVar12 + 1;
        (&lbl_8322BCF8)[uVar11] = 0xfffd;
      } while (uVar5 < uVar13);
    }
    if ((uVar9 & 0xffffffff) == 0xffe) {
      do {
        if (*psVar8 == -3) {
          *psVar8 = -2;
        }
        psVar8 = psVar8 + 1;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      psVar8 = &lbl_8322B4F8;
      if (uVar13 != 0) {
        puVar10 = (undefined2 *)((int)&lbl_8322B4F4 + 2);
        for (uVar5 = uVar13; uVar5 != 0; uVar5 = uVar5 - 1) {
          puVar10 = puVar10 + 1;
          *puVar10 = 0xffff;
        }
      }
      uVar5 = 0xffff;
      uVar7 = 0;
      if (uVar13 != 0) {
        iVar3 = 0;
        do {
          uVar11 = (uint)*(ushort *)((int)&DAT_8322f4f8 + iVar3);
          if (uVar11 == 0xffff) {
            bVar1 = uVar5 != 0xffff;
            uVar5 = uVar7;
            if (bVar1) {
              return 0;
            }
          }
          else if (uVar11 < 0xfff0) {
            if (uVar13 <= uVar11) {
              return 0;
            }
            if ((&lbl_8322B4F8)[uVar11] != -1) {
              return 0;
            }
            (&lbl_8322B4F8)[uVar11] = (short)uVar7;
          }
          else {
            *(undefined2 *)((int)&lbl_8322B4F8 + iVar3) = 0xfffc;
          }
          uVar7 = uVar7 + 1;
          iVar3 = iVar3 + 2;
        } while (uVar7 < uVar13);
      }
      uVar11 = 0;
      uVar7 = 0xffff;
      if (uVar13 != 0) {
        do {
          uVar7 = uVar11;
          if (*psVar8 == -1) break;
          uVar11 = uVar11 + 1;
          psVar8 = psVar8 + 1;
          uVar7 = 0xffff;
        } while (uVar11 < uVar13);
      }
      DAT_8322fd22 = (undefined2)uVar7;
      DAT_8322fd24 = (undefined2)uVar5;
      DAT_8322fd26 = 0;
      uVar13 = 0;
      if (uVar4 != 0) {
        puVar6 = &DAT_8322dcf8;
        uVar5 = 0;
        do {
          uVar7 = *puVar6;
          if (uVar7 < uVar5) {
            DAT_8322fd26 = 0;
            return 0;
          }
          uVar13 = uVar13 + 1;
          puVar6 = puVar6 + 1;
          uVar5 = uVar7;
        } while (uVar13 < uVar4);
      }
      uVar13 = 0;
      if (uVar4 != 0) {
        puVar12 = &DAT_8322f4f8;
        do {
          uVar2 = *puVar12;
          if (uVar2 == 0xffff) {
LAB_82bfa73c:
            uVar13 = uVar13 + 1;
            puVar12 = puVar12 + 1;
          }
          else {
            if (uVar2 == 0xfffd) {
              fn_82BF9248(uVar13);
              uVar4 = (uint)DAT_8322fd20;
              goto LAB_82bfa73c;
            }
            if (uVar2 < 0xfff1) goto LAB_82bfa73c;
            fn_82BF9498(uVar13);
            uVar4 = (uint)DAT_8322fd20;
          }
        } while (uVar13 < uVar4);
      }
      return 1;
    }
  }
  return 0;
}
