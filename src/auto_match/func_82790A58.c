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

extern int fn_826BCF78();
extern int fn_82790270();
extern int isdigit();
extern int isxdigit();

/* WARNING: Inlined function: __savegprlr_29 */

undefined4 fn_82790A58(undefined4 *param_1)

{
  ushort uVar1;
  short *psVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  uint uVar9;
  
  psVar2 = (short *)*param_1;
  if ((short *)param_1[2] <= psVar2) {
    return 0;
  }
  param_1[1] = psVar2;
  if (*psVar2 != 0x26) goto LAB_82790d4c;
  param_1[3] = 0x26;
  param_1[1] = psVar2 + 1;
  if ((short *)param_1[2] < psVar2 + 6) {
LAB_82790b18:
    if (((uint)param_1[2] < (int)param_1[1] + 8U) ||
       (iVar5 = fn_82790270((void *)param_1[1],"amp;",4), iVar5 != 0)) {
      if ((uint)param_1[2] < (int)param_1[1] + 6U) {
LAB_82790bb4:
        psVar2 = (short *)param_1[1];
        if (((short *)param_1[2] < psVar2 + 2) || (*psVar2 != 0x23)) goto LAB_82790d4c;
        param_1[1] = psVar2 + 1;
        uVar9 = 0;
        iVar5 = fn_826BCF78((ushort)(psVar2[1] == 0x78));
        if (iVar5 == 0) {
          iVar5 = isdigit(*(undefined2 *)param_1[1]);
          if (iVar5 != 0) {
            uVar4 = 0;
            if ((uint)param_1[1] < (uint)param_1[2]) {
              do {
                uVar9 = uVar4;
                if (*(short *)param_1[1] == 0x3b) break;
                iVar5 = isdigit();
                if (iVar5 == 0) goto LAB_82790d0c;
                puVar3 = (ushort *)param_1[1];
                uVar1 = *puVar3;
                param_1[1] = puVar3 + 1;
                uVar9 = (uVar9 * 10 + (uint)uVar1) - 0x30;
                uVar4 = uVar9;
              } while (puVar3 + 1 < (ushort *)param_1[2]);
              goto LAB_82790d10;
            }
            goto LAB_82790d18;
          }
          uVar9 = 0xffffffff;
LAB_82790d38:
          if (uVar9 != 0xffffffff) {
            param_1[3] = uVar9;
            goto LAB_82790d4c;
          }
        }
        else {
          puVar8 = (undefined2 *)param_1[1] + 1;
          param_1[1] = puVar8;
          uVar4 = 0;
          if ((undefined2 *)param_1[2] <= puVar8) {
LAB_82790d18:
            if (*(short *)param_1[1] == 0x3b) {
              param_1[1] = (short *)param_1[1] + 1;
            }
            goto LAB_82790d38;
          }
          do {
            uVar9 = uVar4;
            if (*(short *)param_1[1] == 0x3b) break;
            iVar5 = isxdigit();
            if (iVar5 == 0) goto LAB_82790d0c;
            uVar9 = uVar9 << 4;
            uVar6 = fn_826BCF78(*(ushort *)param_1[1]);
            uVar4 = uVar6 & 0xffff;
            if ((uVar4 < 0x30) || (0x39 < uVar4)) {
              if ((0x60 < uVar4) && (uVar4 < 0x67)) {
                uVar6 = (uVar4 - 1 & 0xf) + 10;
                goto LAB_82790c7c;
              }
            }
            else {
              uVar6 = uVar6 & 0xf;
LAB_82790c7c:
              uVar9 = uVar6 | uVar9;
            }
            param_1[1] = param_1[1] + 2;
            uVar4 = uVar9;
          } while ((uint)param_1[1] < (uint)param_1[2]);
LAB_82790d10:
          if (uVar9 != 0xffffffff) goto LAB_82790d18;
        }
        param_1[1] = psVar2;
        goto LAB_82790d4c;
      }
      iVar5 = fn_82790270((void *)param_1[1],"lt;",3);
      if (iVar5 == 0) {
        uVar7 = 0x3c;
      }
      else {
        iVar5 = fn_82790270((void *)param_1[1],"gt;",3);
        if (iVar5 != 0) goto LAB_82790bb4;
        uVar7 = 0x3e;
      }
      iVar5 = param_1[1] + 6;
    }
    else {
      uVar7 = 0x26;
      iVar5 = param_1[1] + 8;
    }
  }
  else {
    iVar5 = fn_82790270(psVar2 + 1,"quot;",5);
    if (iVar5 == 0) {
      uVar7 = 0x22;
    }
    else {
      iVar5 = fn_82790270((void *)param_1[1],"apos;",5);
      if (iVar5 == 0) {
        uVar7 = 0x27;
      }
      else {
        iVar5 = fn_82790270((void *)param_1[1],"nbsp;",5);
        if (iVar5 != 0) goto LAB_82790b18;
        uVar7 = 0xa0;
      }
    }
    iVar5 = param_1[1] + 10;
  }
  param_1[3] = uVar7;
  param_1[1] = iVar5;
LAB_82790d4c:
  return param_1[3];
LAB_82790d0c:
  uVar9 = 0xffffffff;
  goto LAB_82790d10;
}
