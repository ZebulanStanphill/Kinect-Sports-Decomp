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

extern void fn_828FC510();
extern void fn_828FF248();
extern int fn_82901578();
extern void fn_829302D0();
extern void fn_82930318();
extern int fn_82933910();
extern int fn_8293F968();
extern int fn_82980C18();
extern int fn_82980C90();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_28 */

ulonglong fn_8298ED10(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar5;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  bool bVar6;
  int *piStack_c0;
  uint auStack_bc [3];
  undefined1 auStack_b0 [136];
  
  uVar1 = param_1[5];
  piStack_c0 = (int *)0x0;
  bVar6 = true;
  for (; uVar1 != 0; uVar1 = *(uint *)(uVar1 + 0x20)) {
    iVar5 = *(int *)(uVar1 + 0x10);
    if (((iVar5 == 2) || (iVar5 == 3)) || (iVar5 == 4)) {
      bVar6 = false;
      break;
    }
  }
  if (!bVar6) {
    if (param_2 == 0) {
      auStack_bc[0] = 0;
      iVar5 = fn_8293F968((void *)param_1[1],(void *)(*param_1 & 0x1a0003),auStack_bc,(int)param_1,
                          -0x7d671338);
      if (-1 < iVar5) {
        return (ulonglong)auStack_bc[0];
      }
    }
    else {
      fn_82980C18(param_1,param_1 + 10,0xbf8,0xffffffff8204f7d4);
    }
    goto LAB_8298eee0;
  }
  fn_828FC510(auStack_b0,0);
  if (param_2 == 0) {
    iVar5 = fn_82901578(auStack_b0,(void *)param_1[1],*param_1 & 0x1a0003,(void *)0x0,&piStack_c0,
                        (void *)0x0);
    if (-1 < iVar5) {
      uVar2 = (**(code **)(*piStack_c0 + 0x10))();
      uVar4 = uVar2;
      fn_829302D0(uVar2,1);
      if (uVar4 != 0) {
        uVar3 = (**(code **)(*piStack_c0 + 0xc))();
        memcpy(uVar4,uVar3,uVar2);
        if (piStack_c0 != (int *)0x0) {
          (**(code **)(*piStack_c0 + 8))();
          piStack_c0 = (int *)0x0;
        }
        goto LAB_8298eea4;
      }
    }
  }
  else {
    fn_82980C90(param_1,param_1 + 10,0xc81,0xffffffff8204f7a4);
LAB_8298eea4:
    uVar4 = 0x38;
    fn_82930318(0x38);
    if ((uVar4 & 0xffffffff) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = fn_82933910();
    }
    if ((uVar4 & 0xffffffff) != 0) {
      fn_828FF248(auStack_b0);
      return uVar4;
    }
  }
  fn_828FF248(auStack_b0);
LAB_8298eee0:
  param_1[0x12] = 1;
  if (piStack_c0 != (int *)0x0) {
    (**(code **)(*piStack_c0 + 8))();
  }
  return 0;
}
