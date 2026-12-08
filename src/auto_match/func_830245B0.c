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

extern unsigned int fn_82FA5060();
extern int fn_82FA5190();
extern void fn_82FEC150();
extern void fn_82FEC160();
extern int fn_830137C8();
extern int fn_83015570();
extern void fn_83025208();
extern int fn_83025248();
extern void fn_830252F0();
extern int fn_83025300();
extern int fn_830253C8();
extern void fn_8303B290();
extern void fn_8303B2E8();
extern unsigned int lbl_831BC770;
extern unsigned int lbl_831BC7FC;
extern unsigned int lbl_83264300;

/* WARNING: Inlined function: __savegprlr_15 */

int fn_830245B0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  bool bVar3;
  dword dVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  void *pvVar12;
  int *piVar13;
  int *piVar14;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined1 auStack_a8 [5];
  char cStack_a3;
  int iStack_a0;
  int *apiStack_9c [2];
  char cStack_94;
  
  *(int *)(param_1 + 0x16c) = param_2;
  iVar5 = 1;
  uVar11 = 0;
  pvVar12 = (void *)(param_1 + 0x70);
  piVar13 = (int *)(param_1 + 0x24);
  do {
    piVar14 = piVar13 + -2;
    fn_83025208(pvVar12,uVar11,&iStack_a0);
    if (iStack_a0 != piVar13[-2]) {
      piVar1 = (int *)*piVar13;
      bVar3 = iStack_a0 == -2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1,0xffffffff831bc7fc);
        *piVar13 = 0;
        dVar4 = lbl_831BC770;
        puVar2 = (undefined4 *)piVar13[1];
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(puVar2,0);
          fn_82FA5190(dVar4,puVar2);
          piVar13[1] = 0;
        }
      }
      *piVar14 = -1;
      if (piVar13[-1] != 0) {
        fn_830252F0();
        fn_82FEC150();
        (**(code **)(*(int *)piVar13[-1] + 0x10))((int *)piVar13[-1],0xffffffff831bc7fc);
        piVar13[-1] = 0;
        fn_82FEC160();
      }
      if (iStack_a0 != -1) {
        if ((bVar3) &&
           (iVar5 = fn_83015570(lbl_83264300,param_2,&iStack_a0,apiStack_9c), iVar5 != 1)) {
          return iVar5;
        }
        iVar5 = fn_830137C8(&lbl_831BC7FC,iStack_a0,piVar13);
        if (iVar5 != 1) {
          return iVar5;
        }
        pvVar6 = (void *)(**(code **)(*apiStack_9c[0] + 8))(apiStack_9c[0],0xffffffff831bc7fc);
        piVar13[-1] = (int)pvVar6;
        if (pvVar6 == (void *)0x0) {
          iVar5 = 2;
        }
        else {
          if (bVar3) {
            iVar5 = fn_830253C8(pvVar12,pvVar6,param_2);
          }
          else {
            iVar5 = fn_83025300(pvVar12,pvVar6,uVar11);
          }
          if (iVar5 == 1) {
            uVar9 = 0;
            for (uVar10 = *(uint *)(param_1 + 0x84); uVar10 != 0; uVar10 = uVar10 - 1 & uVar10) {
              uVar9 = uVar9 + 1;
            }
            uStack_b0 = 48000;
            uStack_ac = (uVar9 & 7) << 5 | *(uint *)(param_1 + 0x84) << 0xe | 0x2003;
            *piVar14 = iStack_a0;
            pvVar6 = (void *)fn_82FA5060(lbl_831BC770,0x10);
            if (pvVar6 == (void *)0x0) {
              pvVar6 = (void *)0x0;
            }
            else {
              fn_8303B290(pvVar6,param_1);
            }
            iVar5 = 2;
            piVar13[1] = (int)pvVar6;
            if (pvVar6 != (void *)0x0) {
              *(byte *)(piVar13 + 2) = cStack_94 << 7 | *(byte *)(piVar13 + 2) & 0x7f;
              fn_8303B2E8((int)pvVar6,bVar3);
              iVar5 = (**(code **)(*(int *)*piVar13 + 0xc))((int *)*piVar13,auStack_a8);
              if (cStack_a3 == '\0') {
                if (iVar5 == 1) {
                  lVar8 = (ulonglong)(uint)piVar13[1] + 4;
                  if ((ulonglong)(uint)piVar13[1] == 0) {
                    lVar8 = 0;
                  }
                  iVar5 = (**(code **)(*(int *)*piVar13 + 0x14))
                                    ((int *)*piVar13,0xffffffff831bc7fc,lVar8,piVar13[-1],&uStack_b0
                                    );
                  if (iVar5 == 1) {
                    iVar5 = (**(code **)(*(int *)*piVar13 + 8))();
                    if (iVar5 == 1) goto LAB_83024930;
                  }
                }
              }
              else {
                iVar5 = 2;
              }
            }
          }
        }
        piVar1 = (int *)*piVar13;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(piVar1,0xffffffff831bc7fc);
          *piVar13 = 0;
        }
        dVar4 = lbl_831BC770;
        puVar2 = (undefined4 *)piVar13[1];
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(puVar2,0);
          fn_82FA5190(dVar4,puVar2);
          piVar13[1] = 0;
        }
        *piVar14 = -1;
        if (piVar13[-1] != 0) {
          fn_830252F0();
          fn_82FEC150();
          (**(code **)(*(int *)piVar13[-1] + 0x10))((int *)piVar13[-1],0xffffffff831bc7fc);
          piVar13[-1] = 0;
          fn_82FEC160();
        }
      }
    }
LAB_83024930:
    uVar11 = uVar11 + 1;
    piVar13 = piVar13 + 5;
    if (3 < uVar11) {
      iVar7 = fn_83025248(pvVar12);
      *(byte *)(param_1 + 0x6c) = (char)iVar7 << 7 | *(byte *)(param_1 + 0x6c) & 0x7f;
      return iVar5;
    }
  } while( true );
}
