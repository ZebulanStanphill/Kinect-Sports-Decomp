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

extern void fn_822315A0();
extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_82279C58();
extern float fn_82539560();
extern int fn_82672C20();
extern int fn_82F4DCB0();
extern void fn_82F4DCF8();
extern void fn_82F63108();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82284D28(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  double dVar4;
  float fVar5;
  undefined1 auStack_80 [4];
  void *pvStack_7c;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  double dStack_68;
  float fStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [24];
  
  dVar4 = 9.999999747378752e-06;
  if (*(int *)(param_1 + 0x15c) == -1) {
    iVar2 = 0;
    do {
      iVar1 = fn_82F4DCB0((uint)auStack_50);
      fStack_5c = *(float *)(iVar1 + 4);
      uStack_58 = *(undefined4 *)(iVar1 + 8);
      uStack_54 = *(undefined4 *)(iVar1 + 0xc);
      if (dVar4 < (double)fStack_5c) {
        *(int *)(param_1 + 0x15c) = iVar2;
        break;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
  }
  if (*(int *)(param_1 + 0x15c) != -1) {
    iVar2 = fn_82F4DCB0((uint)auStack_50);
    fStack_5c = *(float *)(iVar2 + 4);
    uStack_58 = *(undefined4 *)(iVar2 + 8);
    uStack_54 = *(undefined4 *)(iVar2 + 0xc);
    fVar5 = fn_82539560(fStack_5c,0.0,0.99,0.0,1.0);
    if ((double)fVar5 <= dVar4) {
      *(undefined4 *)(param_1 + 0x15c) = 0xffffffff;
      fn_82F4DCF8(-1);
      fVar5 = 0.0;
    }
    else {
      fVar5 = (float)((double)(float)((double)fVar5 - (double)*(float *)(param_1 + 0x158)) *
                      0.20000000298023224 + (double)*(float *)(param_1 + 0x158));
    }
    *(float *)(param_1 + 0x158) = fVar5;
  }
  uStack_70 = 0;
  uStack_6c = 0;
  dVar4 = (double)(*(float *)(param_1 + 0x158) * 100.0);
  fn_82273CD8(&uStack_70,3);
  dStack_68 = dVar4;
  puVar3 = (undefined4 *)fn_82279C58(auStack_80,param_1);
  fn_82672C20(*puVar3,0xffffffff821a8c70,&uStack_70,1);
  if (pvStack_7c != (void *)0x0) {
    fn_822315A0(pvStack_7c);
  }
  if (0.95 <= *(float *)(param_1 + 0x158)) {
    if (*(int *)(param_2 + 0x410) != 0) {
      if (*(int *)(param_2 + 0x410) == 0) {
                    /* WARNING: Subroutine does not return */
        fn_82F63108();
      }
      (**(code **)(**(int **)(param_2 + 0x410) + 4))();
    }
    if (*(int *)(param_2 + 0x428) != 0) {
      if (*(int *)(param_2 + 0x428) == 0) {
                    /* WARNING: Subroutine does not return */
        fn_82F63108();
      }
      (**(code **)(**(int **)(param_2 + 0x428) + 4))();
    }
    *(undefined4 *)(param_1 + 0x15c) = 0xffffffff;
    fn_82F4DCF8(-1);
  }
  fn_82273C88(&uStack_70);
  return;
}
