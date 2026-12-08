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

extern long fn_82E3B468();
extern int fn_82E3B6F0();
extern int fn_82E3B7C8();
extern int fn_82E3C770();
extern void fn_82E3E728();
extern int fn_82E3E788();
extern int fn_82E723B0();
extern unsigned __int64 fn_82EEA6E8();
extern unsigned int lbl_82152F10;
extern unsigned int lbl_82154A18;

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82E3F480(void *param_1,int *param_2)

{
  int iVar2;
  int iVar3;
  ulonglong uVar1;
  int *piVar4;
  int *piStack_e0;
  int *piStack_dc;
  int *piStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  int *piStack_c8;
  undefined4 uStack_c4;
  ulonglong auStack_c0 [2];
  undefined **ppuStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if (param_2 == (int *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    if (*(int *)((int)param_1 + 0x48) != 0) {
      uStack_ac = 0;
      uStack_a8 = 0;
      uStack_a4 = 0;
      uStack_48 = 0;
      piVar4 = (int *)0x0;
      uStack_4c = 0;
      ppuStack_b0 = &lbl_82152F10;
      piStack_d0 = (int *)0x0;
      piStack_cc = (int *)0x0;
      piStack_c8 = (int *)0x0;
      piStack_d8 = (int *)0x0;
      piStack_dc = (int *)0x0;
      piStack_d4 = (int *)0x0;
      piStack_e0 = (int *)0x0;
      iVar2 = fn_82E3E788(&ppuStack_b0,10);
      if (((((iVar2 >= 0) &&
            (iVar2 = (**(code **)*param_2)(param_2,0xffffffff82154c58,&piStack_d0), iVar2 >= 0)) &&
           (iVar2 = (**(code **)(*piStack_d0 + 0x10))(piStack_d0,&piStack_cc), iVar2 >= 0)) &&
          ((iVar2 = (**(code **)**(undefined4 **)((int)param_1 + 0x48))
                              (*(undefined4 **)((int)param_1 + 0x48),0xffffffff82154c18,&piStack_c8)
           , iVar2 >= 0 &&
           (iVar2 = (**(code **)(*piStack_c8 + 0x24))(piStack_c8,0xffffffff8202e618,&piStack_d8),
           iVar2 >= 0)))) && (iVar2 = (**(code **)(*piStack_d8 + 0x14))(), iVar2 >= 0)) {
        uStack_c4 = 0;
        iVar3 = (**(code **)(*piStack_d8 + 0xc))(piStack_d8,1,&piStack_dc,&uStack_c4);
        while (iVar3 == 0) {
          if (piStack_d4 != (int *)0x0) {
            (**(code **)(*piStack_d4 + 8))();
            piStack_d4 = (int *)0x0;
          }
          iVar2 = (**(code **)*piStack_dc)(piStack_dc,0xffffffff82154c98,&piStack_d4);
          if (piStack_dc != (int *)0x0) {
            (**(code **)(*piStack_dc + 8))(piStack_dc);
            piStack_dc = (int *)0x0;
          }
          if (iVar2 < 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = fn_82E3B468(param_1,piStack_d4,piStack_cc,&piStack_e0);
            piVar4 = piStack_e0;
            if ((iVar2 < 0) || (iVar2 = fn_82E723B0(piStack_e0,&lbl_82154A18), iVar2 < 0))
            goto LAB_82e3f7b0;
            auStack_c0[0] = 0;
            iVar2 = (**(code **)(*piVar4 + 0x14))(piVar4,0,auStack_c0);
            if ((iVar2 < 0) || (iVar2 = fn_82E3C770(&ppuStack_b0,&piStack_e0), iVar2 < 0))
            goto LAB_82e3f7b0;
            piStack_e0 = (int *)0x0;
          }
          iVar3 = (**(code **)(*piStack_d8 + 0xc))(piStack_d8,1,&piStack_dc,&uStack_c4);
        }
        piVar4 = (int *)0x0;
        if (iVar2 >= 0) {
          fn_82E3B6F0(param_1,param_2);
          iVar2 = fn_82E3B7C8(param_1,param_2);
          if (iVar2 >= 0) {
            while (uVar1 = fn_82EEA6E8((int)&ppuStack_b0,&piStack_e0), piVar4 = piStack_e0,
                  (int)uVar1 != 0) {
              auStack_c0[0] = auStack_c0[0] & 0xffffffff;
              iVar2 = (**(code **)(*param_2 + 0x14))(param_2,piStack_e0,auStack_c0);
              if (iVar2 < 0) break;
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 8))(piVar4);
                piStack_e0 = (int *)0x0;
              }
            }
          }
        }
      }
LAB_82e3f7b0:
      if (piStack_d0 != (int *)0x0) {
        (**(code **)(*piStack_d0 + 8))();
        piStack_d0 = (int *)0x0;
      }
      if (piStack_cc != (int *)0x0) {
        (**(code **)(*piStack_cc + 8))();
        piStack_cc = (int *)0x0;
      }
      if (piStack_c8 != (int *)0x0) {
        (**(code **)(*piStack_c8 + 8))();
        piStack_c8 = (int *)0x0;
      }
      if (piStack_d8 != (int *)0x0) {
        (**(code **)(*piStack_d8 + 8))();
        piStack_d8 = (int *)0x0;
      }
      if (piStack_dc != (int *)0x0) {
        (**(code **)(*piStack_dc + 8))();
        piStack_dc = (int *)0x0;
      }
      if (piStack_d4 != (int *)0x0) {
        (**(code **)(*piStack_d4 + 8))();
        piStack_d4 = (int *)0x0;
      }
      if (piVar4 == (int *)0x0) goto LAB_82e3f8a0;
      iVar3 = *piVar4;
      do {
        (**(code **)(iVar3 + 8))(piVar4);
LAB_82e3f8a0:
        piStack_e0 = (int *)0x0;
        do {
          uVar1 = fn_82EEA6E8((int)&ppuStack_b0,&piStack_e0);
          if ((int)uVar1 == 0) {
            fn_82E3E728(&ppuStack_b0);
            return iVar2;
          }
        } while (piStack_e0 == (int *)0x0);
        iVar3 = *piStack_e0;
        piVar4 = piStack_e0;
      } while( true );
    }
    iVar2 = -0x3ff2c94a;
  }
  return iVar2;
}
