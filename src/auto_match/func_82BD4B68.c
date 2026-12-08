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

extern void fn_8265C940();
extern void fn_8265C990();
extern void fn_82BD8FD0();
extern int fn_82BD93C8();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

int fn_82BD4B68(int param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  double dVar8;
  void *apvStack_d0 [2];
  undefined4 uStack_c8;
  int iStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [28];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  dVar8 = 0.0;
  uStack_b0 = 0;
  memset(auStack_ac,0,0x5c);
  piVar1 = *(int **)(param_2 + 0x30);
  fStack_c0 = (float)dVar8;
  fStack_bc = (float)dVar8;
  fStack_b8 = (float)dVar8;
  apvStack_d0[0] = (void *)0x0;
  fStack_b4 = (float)dVar8;
  *(int **)(param_1 + 0x3c) = piVar1;
  (**(code **)(*piVar1 + 4))();
  iVar3 = fn_82BD93C8(apvStack_d0,param_1);
  if (-1 < iVar3) {
    lVar5 = 1;
    if (*(uint **)(param_2 + 0x2c) != (uint *)0x0) {
      lVar5 = (ulonglong)**(uint **)(param_2 + 0x2c) + 1;
    }
    lVar6 = lVar5 * 0xc;
    iVar4 = (int)lVar6;
    fn_8265C940(iVar4,0x608a2002);
    iVar7 = (int)lVar6;
    if (lVar6 == 0) {
      iVar3 = -0x7ff8fff2;
    }
    else {
      puVar2 = *(uint **)(param_2 + 0x2c);
      if (puVar2 != (uint *)0x0) {
        memcpy(lVar6,puVar2[1],(ulonglong)*puVar2 * 0xc);
      }
      iVar4 = iVar4 + iVar7;
      *(void **)(iVar4 + -0xc) = apvStack_d0[0];
      *(undefined4 *)(iVar4 + -4) = 4;
      *(undefined4 *)(iVar4 + -8) = 1;
    }
    if (-1 < iVar3) {
      uStack_c8 = (undefined4)lVar5;
      *(undefined4 *)(param_1 + 0x44) = 1;
      *(undefined4 *)(param_1 + 0x48) = 0;
      iStack_c4 = iVar7;
      iVar3 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x24))
                        (*(int **)(param_1 + 0x3c),param_1 + 0x40,4,0x3efd,0,2,0,&uStack_c8);
      fn_8265C990(iVar7,0x608a2002);
    }
  }
  if (apvStack_d0[0] != (void *)0x0) {
    fn_82BD8FD0(apvStack_d0[0]);
  }
  if (-1 < iVar3) {
    uStack_90 = 0x3f800000;
    uStack_8c = 0x3f800000;
    uStack_88 = 0x3f800000;
    uStack_84 = 0x3f800000;
    iVar3 = (**(code **)(**(int **)(param_1 + 0x40) + 0x40))
                      (*(int **)(param_1 + 0x40),0,4,6,&uStack_b0,0);
    if (-1 < iVar3) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x40) + 0x38))
                        (*(int **)(param_1 + 0x40),4,&fStack_c0,0);
    }
  }
  return iVar3;
}
