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
extern unsigned __int64 fn_82FEFC98();
extern unsigned __int64 fn_82FEFCC8();
extern int fn_8300FA30();
extern int fn_8300FCF0();
extern int fn_83010868();
extern unsigned __int64 fn_8302BD60();
extern void fn_83032D88();
extern int fn_83032FB8();
extern void fn_83032FD0();
extern void fn_83033000();
extern int fn_83033070();
extern int fn_83033110();
extern int fn_83033360();
extern void fn_830337B0();
extern unsigned int lbl_831BC768;
extern unsigned int lbl_832642E4;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_830389E0(double param_1,int *param_2)

{
  int iVar1;
  int *piVar3;
  ulonglong uVar2;
  int *piVar5;
  uint uVar6;
  double dVar7;
  void *pvVar4;
  
  fn_82FEFC98();
  if (((*(byte *)((int)param_2 + 0xd9) & 2) == 0) && ((*(byte *)((int)param_2 + 0xd9) & 1) == 0)) {
    (**(code **)(*param_2 + 0x3c))(param_2,1);
    iVar1 = param_2[0x78] >> 0x1c;
    if ((iVar1 == 1) || (iVar1 == 2)) {
      if (param_1 < 50.0) goto LAB_83038c80;
    }
    else if (iVar1 != 5) {
      fn_82FEFCC8();
      return;
    }
    if (param_2[0x77] != 0) {
      piVar5 = param_2 + 0x62;
      piVar3 = (int *)fn_83033360(0x5011,0,piVar5);
      if (piVar3 != (int *)0x0) {
        pvVar4 = (void *)fn_82FA5060(lbl_831BC768,0x38);
        uVar2 = (ulonglong)(int)pvVar4;
        if ((pvVar4 != (void *)0x0) &&
           (fn_8300FA30(pvVar4,(void *)param_2[0x1c]), (uVar2 & 0xffffffff) != 0)) {
          piVar3[0x27] = param_2[0x4c];
          fn_83032FB8(piVar3,param_2 + 99);
          (**(code **)(*piVar3 + 0x14))(piVar3,param_2[0x77]);
          fn_83032FD0((int)piVar3,(void *)param_2[0x75]);
          fn_83033110(piVar3,param_2[0x17],*(byte *)(param_2 + 0x18) >> 6 & 1,uVar2);
          fn_830337B0(piVar3,param_2 + 0x5f);
          if ((param_2[0x78] >> 0x1c == 1) || (param_2[0x78] >> 0x1c == 2)) {
            dVar7 = (double)(float)(param_1 * 0.5);
            if ((float)((double)(float)param_2[0x76] - (double)(float)(param_1 * 0.5)) < 0.0) {
              dVar7 = (double)(float)param_2[0x76];
            }
            uVar6 = (uint)((float)(param_1 - dVar7) * 48.0);
            fn_83033000((int)piVar3,(uint)param_2,(int)dVar7);
          }
          else {
            uVar6 = (uint)((float)param_2[0x76] * 48.0);
            if (0 < param_2[0x4d]) {
              uVar6 = param_2[0x4d] + uVar6;
            }
            if (uVar6 < 0x400) {
              uVar6 = 0x400;
            }
            fn_83033070(piVar3,param_2[0x16],*(byte *)(param_2 + 0x18) >> 7,uVar2);
          }
          fn_8302BD60((int)piVar3,uVar6,0,0);
          iVar1 = (int)uVar2;
          *(int **)(iVar1 + 8) = piVar3;
          *(undefined8 *)(iVar1 + 0x18) = *(undefined8 *)(param_2 + 0x10);
          *(undefined8 *)(iVar1 + 0x20) = *(undefined8 *)(param_2 + 0x12);
          *(undefined8 *)(iVar1 + 0x28) = *(undefined8 *)(param_2 + 0x14);
          fn_8300FCF0(lbl_832642E4,uVar2);
          if ((0x3ff < uVar6) && (param_2[0x4c] != 0)) {
            fn_83010868(lbl_832642E4,uVar2);
          }
        }
        (**(code **)(*piVar3 + 8))(piVar3);
        *(byte *)((int)param_2 + 0xd9) = *(byte *)((int)param_2 + 0xd9) | 0x10;
      }
      pvVar4 = (void *)*piVar5;
      *piVar5 = 0;
      if (pvVar4 != (void *)0x0) {
        fn_83032D88(pvVar4);
      }
      param_2[0x77] = 0;
    }
  }
LAB_83038c80:
  fn_82FEFCC8();
  return;
}
