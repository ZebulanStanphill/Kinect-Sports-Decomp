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

extern int ABS();
extern unsigned int DAT_831cecd4;
extern unsigned int PTR____C__0M_FHJINCDG_caption_set__AA__831cecd0;
extern int fn_82250A18();
extern void fn_82273C88();
extern void fn_82273CD8();
extern void fn_82292268();
extern void fn_82299AC8();
extern void fn_8229A000();
extern void fn_8229F758();
extern unsigned int fn_822ABA88();
extern int fn_82358FD8();
extern void fn_823598B0();
extern int fn_82359928();
extern int fn_8242C1B8();
extern int fn_8242C410();
extern int fn_824329A8();
extern int fn_824356C8();
extern int fn_82436CB8();
extern int fn_82437130();
extern void fn_824395F8();
extern int fn_8243D2D8();
extern void fn_824FBFB0();
extern void fn_824FC060();
extern int fn_82508078();
extern int fn_82526C70();
extern unsigned char fn_82560708();
extern int fn_82573530();
extern int fn_82672C20();
extern unsigned int lbl_8328D41C;
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_23 */

void fn_8244F3B0(int param_1,int param_2,int param_3)

{
  unsigned int stack0x00000000 = 0;

  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  void *pvVar8;
  uchar uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  ulonglong uVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  double dVar20;
  undefined4 uStack_30a0;
  undefined4 uStack_309c;
  undefined1 uStack_3098;
  longlong lStack_3090;
  longlong lStack_3088;
  undefined1 auStack_3080 [32];
  undefined1 auStack_3060 [2048];
  undefined1 auStack_2860 [2048];
  undefined1 auStack_2060 [2048];
  undefined1 auStack_1860 [2048];
  undefined1 auStack_1060 [2048];
  undefined1 auStack_860 [2064];
  
  fn_824356C8();
  if (param_3 == 2) {
    dVar20 = 0.0;
    fn_8229F758(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0xc),0.0,0.0,0.0,param_2);
    uVar9 = fn_82560708();
    if (uVar9 != '\0') {
      fn_8229F758(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0xc),(float)dVar20,
                  (float)dVar20,(float)dVar20,param_2);
    }
    fn_82436CB8(param_1);
    fn_82292268(*(void **)(**(int **)(param_1 + 0x40) + 0xd4));
    uVar9 = fn_82560708();
    if (uVar9 != '\0') {
      iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
      fn_8229A000(*(void **)(iVar4 + 0x54));
      fn_8229A000(*(void **)(iVar4 + 0x60));
      iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
      fn_8229A000(*(void **)(iVar4 + 0x50));
      fn_8229A000(*(void **)(iVar4 + 0x5c));
    }
    iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
    fn_8229A000(*(void **)(iVar4 + 0x4c));
    fn_8229A000(*(void **)(iVar4 + 0x58));
    fn_8229A000(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 100));
    if ((*(int **)(param_1 + 0x40))[0x52] == 0) {
      iVar4 = **(int **)(param_1 + 0x40);
      iVar6 = *(int *)(iVar4 + 0xa0);
      if ((iVar6 == 0) || (*(int *)(iVar6 + 0x40) != 1)) {
        pvVar8 = *(void **)(iVar4 + 0xa4);
        iVar4 = fn_82437130(param_1,0xffffffff821ba064);
        fn_82508078(pvVar8,iVar4,0);
      }
    }
    *(undefined1 *)(*(int *)(param_1 + 0x44) + 0xe0) = 0;
                    /* WARNING: Subroutine does not return */
    fn_8242C1B8(**(undefined4 **)(param_1 + 0x40));
  }
  if (param_3 == 7) {
                    /* WARNING: Subroutine does not return */
    fn_8242C1B8(**(undefined4 **)(param_1 + 0x40));
  }
  if (param_3 == 8) {
    fn_8243D2D8((ulonglong)*(uint *)(**(int **)(param_1 + 0x40) + 0x174) + 8,0xffffffff821ba084,0,0)
    ;
    iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
    fn_8229A000(*(void **)(iVar4 + 0x4c));
    fn_8229A000(*(void **)(iVar4 + 0x58));
    fn_8229A000(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 100));
    uVar9 = fn_82560708();
    if (uVar9 == '\0') {
      iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
      fn_82358FD8(*(void **)(iVar4 + 0x1c),(int)auStack_860,0x400,
                  (int)PTR____C__0M_FHJINCDG_caption_set__AA__831cecd0);
      pvVar8 = *(void **)(iVar4 + 0x68);
      iVar4 = -0x860;
    }
    else {
      iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
      fn_82358FD8(*(void **)(iVar4 + 0x1c),(int)auStack_2860,0x400,
                  (int)PTR____C__0M_FHJINCDG_caption_set__AA__831cecd0);
      fn_82299AC8(*(void **)(iVar4 + 0x6c),auStack_2860);
      iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
      fn_82358FD8(*(void **)(iVar4 + 0x1c),(int)auStack_1860,0x400,
                  (int)PTR____C__0M_FHJINCDG_caption_set__AA__831cecd0);
      pvVar8 = *(void **)(iVar4 + 0x70);
      iVar4 = -0x1860;
    }
    fn_82299AC8(pvVar8,&stack0x00000000 + iVar4);
    *(undefined1 *)(*(int *)(param_1 + 0x44) + 5) = 1;
    if (*(int *)(*(int *)(param_1 + 0x44) + 0x74) != 0) {
      fn_824FC060(*(void **)(*(int *)(param_1 + 0x44) + 0x74));
    }
    *(undefined4 *)(*(int *)(**(int **)(param_1 + 0x40) + 0x90) + 0x510) = 1;
  }
  else if (param_3 == 9) {
    fn_8243D2D8((ulonglong)*(uint *)(**(int **)(param_1 + 0x40) + 0x174) + 8,0xffffffff821ba094,0,0)
    ;
    fn_824329A8((ulonglong)*(uint *)(**(int **)(param_1 + 0x40) + 0x174) + 0x60,4);
    iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
    fn_8229A000(*(void **)(iVar4 + 0x4c));
    fn_8229A000(*(void **)(iVar4 + 0x58));
    fn_8229A000(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 100));
    iVar4 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar4 = fn_82250A18();
    }
    cVar1 = *(char *)(iVar4 + 4);
    puVar3 = *(undefined4 **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0xc);
    uStack_30a0 = 0;
    uStack_309c = 0;
    fn_82273CD8(&uStack_30a0,2);
    uStack_3098 = cVar1 == '\0';
    fn_82672C20(*puVar3,0xffffffff821ab9b8,&uStack_30a0,1);
    fn_82273C88(&uStack_30a0);
    fn_8229A000(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0x6c));
    fn_8229A000(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0x70));
    fn_8229A000(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0x68));
    uVar9 = fn_82560708();
    if (uVar9 == '\0') {
      iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
      fn_82358FD8(*(void **)(iVar4 + 0x1c),(int)auStack_1060,0x400,DAT_831cecd4);
      pvVar8 = *(void **)(iVar4 + 0x68);
      iVar4 = -0x1060;
    }
    else {
      iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
      fn_82358FD8(*(void **)(iVar4 + 0x1c),(int)auStack_3060,0x400,DAT_831cecd4);
      fn_82299AC8(*(void **)(iVar4 + 0x6c),auStack_3060);
      iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0xd4);
      fn_82358FD8(*(void **)(iVar4 + 0x1c),(int)auStack_2060,0x400,DAT_831cecd4);
      pvVar8 = *(void **)(iVar4 + 0x70);
      iVar4 = -0x2060;
    }
    fn_82299AC8(pvVar8,&stack0x00000000 + iVar4);
    iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0x174);
    *(uint *)(iVar4 + 0x68) = *(uint *)(iVar4 + 0x68) | 0x80;
    if (*(int *)(*(int *)(param_1 + 0x40) + 0x114) == 1) {
      fn_824395F8((void *)(*(int *)(**(int **)(param_1 + 0x40) + 0x174) + 0x1c),2,0,0.0);
    }
    pvVar8 = *(void **)(*(int *)(param_1 + 0x44) + 0x74);
    if (pvVar8 != (void *)0x0) {
      fn_824FBFB0(pvVar8);
      iVar4 = fn_82573530((ulonglong)*(uint *)(*(int *)(*(int *)(param_1 + 0x44) + 0x74) + 0x8c0) +
                          0x128,0xffffffff821ba148);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 400) = 1;
      }
    }
    *(undefined1 *)(*(int *)(param_1 + 0x44) + 5) = 1;
  }
  else if (param_3 == 10) {
    fn_8243D2D8((ulonglong)*(uint *)(**(int **)(param_1 + 0x40) + 0x174) + 8,0xffffffff821ba0a4,0,0)
    ;
    iVar4 = lbl_8328D41C;
    uVar11 = 0xffffffffffffffff;
    iVar14 = -1;
    iVar6 = 1000000;
    uVar19 = 0;
    uVar5 = *(uint *)(param_1 + 0x44);
    uVar16 = (ulonglong)uVar5;
    lVar10 = uVar16 + 200;
    if (*(int *)(uVar5 + 0xcc) - *(int *)(uVar5 + 200) >> 3 != 0) {
      lVar13 = 0;
      iVar17 = **(int **)(**(int **)(param_1 + 0x40) + 8);
      do {
        iVar14 = *(int *)lVar10 + (int)lVar13;
        uVar5 = *(uint *)(*(int *)lVar10 + (int)lVar13);
        uVar12 = (ulonglong)uVar5;
        piVar18 = *(int **)(uVar5 * 4 + iVar17);
        uVar5 = fn_822ABA88(*(void **)(piVar18[4] * 4 + *piVar18),0);
        if (((*(int *)(uVar5 + 0x24) != 0) && (iVar14 = *(int *)(iVar14 + 4), iVar14 < iVar6)) &&
           (iVar4 < iVar14)) {
          uVar11 = uVar12;
          iVar6 = iVar14;
        }
        iVar14 = (int)uVar11;
        uVar19 = uVar19 + 1;
        lVar13 = lVar13 + 8;
      } while (uVar19 < (uint)(((int *)lVar10)[1] - *(int *)lVar10 >> 3));
    }
    uVar5 = 0;
    if (((int *)lVar10)[1] - *(int *)lVar10 >> 3 != 0) {
      iVar17 = 0;
      do {
        piVar18 = (int *)(*(int *)lVar10 + iVar17);
        iVar2 = piVar18[1];
        if ((*piVar18 != iVar14) && (iVar4 < iVar2)) {
          lStack_3088 = (longlong)iVar6;
          iVar2 = (int)(ABS((float)(longlong)iVar2 * 0.01 - (float)lStack_3088 * 0.01) * 100.0);
          lStack_3090 = (longlong)iVar2;
          if (iVar2 < *(int *)((int)uVar16 + 0xb4)) {
            *(undefined4 *)(*(int *)(**(int **)(param_1 + 0x40) + 0x174) + 0x170) = 0;
            iVar4 = lbl_8328D41C;
          }
        }
        uVar19 = *(uint *)(param_1 + 0x44);
        uVar16 = (ulonglong)uVar19;
        uVar5 = uVar5 + 1;
        iVar17 = iVar17 + 8;
        lVar10 = uVar16 + 200;
      } while (uVar5 < (uint)(*(int *)(uVar19 + 0xcc) - *(int *)(uVar19 + 200) >> 3));
    }
    *(int *)(*(int *)(**(int **)(param_1 + 0x40) + 0x174) + 0xb8) = iVar14;
    iVar4 = *(int *)(**(int **)(param_1 + 0x40) + 0x174);
    *(uint *)(iVar4 + 0x68) = *(uint *)(iVar4 + 0x68) | 0x4000;
    fn_823598B0(**(int **)(param_1 + 0x40),0);
    fn_82359928(**(undefined4 **)(param_1 + 0x40),0);
  }
  else if (param_3 == 0xc) {
    fn_8243D2D8((ulonglong)*(uint *)(**(int **)(param_1 + 0x40) + 0x174) + 8,0xffffffff821ba0bc,0,0)
    ;
    *(undefined4 *)(*(int *)(*(int *)(**(int **)(param_1 + 0x40) + 0x174) + 100) + 8) = 0;
    fn_8229A000(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 100));
    fn_8229A000(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0x6c));
    fn_8229A000(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0x70));
    fn_8229A000(*(void **)(*(int *)(**(int **)(param_1 + 0x40) + 0xd4) + 0x68));
    fn_824329A8((ulonglong)*(uint *)(**(int **)(param_1 + 0x40) + 0x174) + 0x60,5);
    lVar10 = 0;
    uVar11 = ZEXT48((void *)**(undefined4 **)(param_1 + 0x40));
    iVar4 = fn_8242C410((void *)**(undefined4 **)(param_1 + 0x40));
    if (0 < iVar4) {
      lVar13 = 0;
      lVar15 = 0;
      iVar4 = *(int *)(*(int *)(param_1 + 0x44) + 0xb8);
      do {
        piVar18 = *(int **)(**(int **)((int)uVar11 + 8) + (int)lVar15);
        uVar5 = fn_822ABA88(*(void **)(piVar18[4] * 4 + *piVar18),0);
        if (*(int *)((int)lVar13 + iVar4 + 4) != 0) {
          iVar4 = *(int *)(param_1 + 0x40);
          uVar16 = (ulonglong)*(uint *)(iVar4 + 0x154) - (ulonglong)*(uint *)(iVar4 + 0x148);
          if (uVar16 == (longlong)(int)((uVar16 & 0xffffffff) / (ulonglong)*(uint *)(iVar4 + 0x15c))
                        * (longlong)(int)*(uint *)(iVar4 + 0x15c)) {
            fn_82526C70(auStack_3080,0x20,0xffffffff821ba0d4,
                        (ulonglong)*(byte *)(*(int *)(uVar5 + 0x1a0) + 0x44) + 1);
            pvVar8 = *(void **)(**(int **)(param_1 + 0x40) + 0xa4);
            pcVar7 = (char *)fn_82437130(param_1,auStack_3080);
          }
          else {
            pvVar8 = *(void **)((int)(void *)uVar11 + 0xa4);
            pcVar7 = "start_falsestart_round2";
          }
          goto LAB_8244f5cc;
        }
        lVar10 = lVar10 + 1;
        lVar15 = lVar15 + 4;
        lVar13 = lVar13 + 0x18;
        iVar6 = fn_8242C410((void *)uVar11);
      } while ((int)lVar10 < iVar6);
    }
  }
  else if (param_3 == 0x12) {
    pcVar7 = "round_leaderboard";
    pvVar8 = *(void **)(**(int **)(param_1 + 0x40) + 0xa4);
LAB_8244f5cc:
    fn_82508078(pvVar8,(int)pcVar7,0);
  }
  return;
}
