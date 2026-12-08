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

extern int fn_827EFAE8();
extern unsigned short fn_827FA3F8();
extern unsigned int fn_82837AA8();
extern int fn_8284D890();
extern unsigned int fn_8284F488();
extern unsigned int fn_8284F498();
extern void fn_8284F560();

/* WARNING: Inlined function: __savegprlr_17 */

void fn_825B0D78(void *param_1,undefined8 param_2,int *param_3,int *param_4)

{
  char cVar1;
  char cVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  char *pcVar15;
  char *pcVar16;
  uint uVar18;
  longlong lVar17;
  int iVar19;
  char *pcVar20;
  double dVar21;
  uint auStack_90 [4];
  
  auStack_90[0] = 0;
  uVar4 = fn_82837AA8((int)param_1);
  fn_827FA3F8(uVar4);
  uVar4 = fn_8284F488(param_3);
  uVar18 = 0;
  if (uVar4 != 0) {
    dVar21 = 0.0;
    iVar19 = 0;
    do {
      pcVar20 = *(char **)(*(int *)(iVar19 + param_3[2] + 0x80) + 4);
      if (param_4 != (int *)0x0) {
        iVar5 = 0;
        if (0 < param_4[1]) {
          iVar10 = 0;
          do {
            pcVar16 = *(char **)(iVar10 + *param_4);
            pcVar15 = pcVar20;
            do {
              cVar1 = *pcVar16;
              cVar2 = *pcVar15;
              if (cVar1 == '\0') break;
              pcVar16 = pcVar16 + 1;
              pcVar15 = pcVar15 + 1;
            } while (cVar1 == cVar2);
            if (cVar1 == cVar2) {
              pcVar20 = *(char **)(iVar10 + *param_4 + 4);
            }
            iVar5 = iVar5 + 1;
            iVar10 = iVar10 + 8;
          } while (iVar5 < param_4[1]);
        }
      }
      uVar6 = 0;
      iVar5 = fn_8284D890(param_1,pcVar20,"offsetU",auStack_90);
      if ((iVar5 != 0) && ((double)*(float *)(iVar19 + param_3[2] + 0xdc) == dVar21)) {
        uVar6 = fn_827EFAE8(param_2,auStack_90[0] & 0xffff);
      }
      uVar7 = 0;
      iVar5 = fn_8284D890(param_1,pcVar20,"offsetV",auStack_90);
      if ((iVar5 != 0) && ((double)*(float *)(iVar19 + param_3[2] + 0xe0) == dVar21)) {
        uVar7 = fn_827EFAE8(param_2,auStack_90[0] & 0xffff);
      }
      uVar8 = 0;
      iVar5 = fn_8284D890(param_1,pcVar20,"frameExtension",auStack_90);
      if ((iVar5 != 0) && ((double)*(float *)(iVar19 + param_3[2] + 0xd8) == dVar21)) {
        uVar8 = fn_827EFAE8(param_2,auStack_90[0] & 0xffff);
      }
      uVar9 = 0;
      iVar5 = fn_8284D890(param_1,pcVar20,"rotateUV",auStack_90);
      if ((iVar5 != 0) && ((double)*(float *)(iVar19 + param_3[2] + 0xe4) == dVar21)) {
        uVar9 = fn_827EFAE8(param_2,auStack_90[0] & 0xffff);
      }
      fn_8284F560((int)param_3,uVar18,uVar6,uVar7,uVar8,0,0,uVar9);
      uVar18 = uVar18 + 1;
      iVar19 = iVar19 + 0xf0;
    } while (uVar18 < uVar4);
  }
  uVar4 = fn_8284F498(param_3);
  lVar17 = (longlong)(int)uVar4;
  if (uVar4 != 0) {
    iVar5 = 0;
    iVar19 = 0;
    do {
      uVar11 = 0;
      pvVar3 = *(void **)(*(int *)(*param_3 + 0x14) + iVar19 + 0xc);
      iVar10 = fn_8284D890(param_1,pvVar3,"red",auStack_90);
      if (iVar10 != 0) {
        uVar11 = fn_827EFAE8(param_2,auStack_90[0] & 0xffff);
      }
      uVar12 = 0;
      iVar10 = fn_8284D890(param_1,pvVar3,"green",auStack_90);
      if (iVar10 != 0) {
        uVar12 = fn_827EFAE8(param_2,auStack_90[0] & 0xffff);
      }
      uVar13 = 0;
      iVar10 = fn_8284D890(param_1,pvVar3,"blue",auStack_90);
      if (iVar10 != 0) {
        uVar13 = fn_827EFAE8(param_2,auStack_90[0] & 0xffff);
      }
      uVar14 = 0;
      iVar10 = fn_8284D890(param_1,pvVar3,"alpha",auStack_90);
      if (iVar10 != 0) {
        uVar14 = fn_827EFAE8(param_2,auStack_90[0] & 0xffff);
      }
      lVar17 = lVar17 + -1;
      iVar19 = iVar19 + 0x20;
      *(undefined4 *)(iVar5 + param_3[3] + 4) = uVar11;
      *(undefined4 *)(iVar5 + param_3[3] + 8) = uVar12;
      *(undefined4 *)(iVar5 + param_3[3] + 0xc) = uVar13;
      iVar10 = iVar5 + param_3[3];
      iVar5 = iVar5 + 0x14;
      *(undefined4 *)(iVar10 + 0x10) = uVar14;
    } while (lVar17 != 0);
  }
  iVar19 = 0;
  if (0 < param_3[0xb]) {
    iVar10 = 0;
    iVar5 = 0;
    do {
      if (*(int *)(param_3[10] + iVar10) != 0) {
        fn_825B0D78(param_1,param_2,*(undefined4 *)(param_3[10] + iVar10),
                    *(undefined4 *)(*(int *)((int)param_1 + 0x128) + iVar5 + 0x1c));
      }
      iVar19 = iVar19 + 1;
      iVar5 = iVar5 + 0x20;
      iVar10 = iVar10 + 4;
    } while (iVar19 < param_3[0xb]);
  }
  return;
}
