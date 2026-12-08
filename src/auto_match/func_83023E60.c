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
extern void fn_83025208();
extern int fn_83025248();
extern void fn_830252F0();
extern int fn_83025300();
extern void fn_8303B290();
extern unsigned int lbl_831BC770;
extern unsigned int lbl_831BC7FC;
extern unsigned int lbl_832645B0;

/* WARNING: Inlined function: __savegprlr_19 */

int fn_83023E60(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  dword dVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uStack_90;
  uint uStack_8c;
  undefined1 auStack_88 [5];
  char cStack_83;
  int iStack_80;
  int *piStack_7c;
  char cStack_74;
  
  iVar4 = 1;
  uVar10 = 0;
  piVar11 = (int *)(param_1 + 0x24);
  do {
    piVar12 = piVar11 + -2;
    fn_83025208(&lbl_832645B0,uVar10,&iStack_80);
    piVar1 = (int *)*piVar11;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(piVar1,0xffffffff831bc7fc);
      dVar3 = lbl_831BC770;
      puVar2 = (undefined4 *)piVar11[1];
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,0);
        fn_82FA5190(dVar3,puVar2);
        piVar11[1] = 0;
      }
      *piVar11 = 0;
    }
    *piVar12 = -1;
    if (piVar11[-1] != 0) {
      fn_830252F0();
      fn_82FEC150();
      (**(code **)(*(int *)piVar11[-1] + 0x10))((int *)piVar11[-1],0xffffffff831bc7fc);
      piVar11[-1] = 0;
      fn_82FEC160();
    }
    if (iStack_80 != -1) {
      iVar4 = fn_830137C8(&lbl_831BC7FC,iStack_80,piVar11);
      if (iVar4 != 1) {
        return iVar4;
      }
      pvVar5 = (void *)(**(code **)(*piStack_7c + 8))(piStack_7c,0xffffffff831bc7fc);
      piVar11[-1] = (int)pvVar5;
      if (pvVar5 == (void *)0x0) {
        iVar4 = 2;
      }
      else {
        iVar4 = fn_83025300(&lbl_832645B0,pvVar5,uVar10);
        if (iVar4 == 1) {
          uVar8 = 0;
          for (uVar9 = *(uint *)(param_1 + 0x84); uVar9 != 0; uVar9 = uVar9 - 1 & uVar9) {
            uVar8 = uVar8 + 1;
          }
          uStack_90 = 48000;
          uStack_8c = (uVar8 & 7) << 5 | *(uint *)(param_1 + 0x84) << 0xe | 0x2003;
          *piVar12 = iStack_80;
          pvVar5 = (void *)fn_82FA5060(lbl_831BC770,0x10);
          if (pvVar5 == (void *)0x0) {
            pvVar5 = (void *)0x0;
          }
          else {
            fn_8303B290(pvVar5,param_1);
          }
          iVar4 = 2;
          piVar11[1] = (int)pvVar5;
          if (pvVar5 != (void *)0x0) {
            *(byte *)(piVar11 + 2) = cStack_74 << 7 | *(byte *)(piVar11 + 2) & 0x7f;
            iVar4 = (**(code **)(*(int *)*piVar11 + 0xc))((int *)*piVar11,auStack_88);
            if (cStack_83 == '\0') {
              if (iVar4 == 1) {
                lVar7 = (ulonglong)(uint)piVar11[1] + 4;
                if ((ulonglong)(uint)piVar11[1] == 0) {
                  lVar7 = 0;
                }
                iVar4 = (**(code **)(*(int *)*piVar11 + 0x14))
                                  ((int *)*piVar11,0xffffffff831bc7fc,lVar7,piVar11[-1],&uStack_90);
                if (iVar4 == 1) {
                  iVar4 = (**(code **)(*(int *)*piVar11 + 8))();
                  if (iVar4 == 1) goto LAB_83024170;
                }
              }
            }
            else {
              iVar4 = 2;
            }
          }
        }
      }
      piVar1 = (int *)*piVar11;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1,0xffffffff831bc7fc);
        *piVar11 = 0;
      }
      dVar3 = lbl_831BC770;
      puVar2 = (undefined4 *)piVar11[1];
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,0);
        fn_82FA5190(dVar3,puVar2);
        piVar11[1] = 0;
      }
      *piVar12 = -1;
      if (piVar11[-1] != 0) {
        fn_830252F0();
        fn_82FEC150();
        (**(code **)(*(int *)piVar11[-1] + 0x10))((int *)piVar11[-1],0xffffffff831bc7fc);
        piVar11[-1] = 0;
        fn_82FEC160();
      }
    }
LAB_83024170:
    uVar10 = uVar10 + 1;
    piVar11 = piVar11 + 5;
    if (3 < uVar10) {
      iVar6 = fn_83025248(&lbl_832645B0);
      *(byte *)(param_1 + 0x6c) = (char)iVar6 << 7 | *(byte *)(param_1 + 0x6c) & 0x7f;
      return iVar4;
    }
  } while( true );
}
