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

extern void fn_8265CA60();
extern void fn_8265CAA0();
extern void fn_82810240();
extern double fn_82810308();
extern void fn_82810328();
extern int fn_8305D670();
extern unsigned int fn_8305D680();
extern void fn_8305E840();
extern int fn_83060D30();
extern int fn_83060DC8();
extern void fn_830619F8();
extern int fn_83061BC8();
extern void fn_830621E8();
extern void fn_83065C40();
extern void fn_8306AB80();
extern int memset();

/* WARNING: Inlined function: __savegprlr_25 */

longlong fn_83062318(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  void *pvVar9;
  int *piVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [32];
  
  uVar8 = 0;
  lVar7 = 0;
  fn_83061BC8(0);
  fn_830621E8(param_1,(void *)0x0);
  iVar11 = 0;
  piVar10 = (int *)param_1[0xb];
  if (0 < param_1[6]) {
    dVar13 = 9.99999905104687e-09;
    do {
      iVar3 = fn_83060D30(piVar10);
      if (iVar3 == 2) {
        iVar3 = *piVar10;
        iVar4 = fn_83060DC8(piVar10,0);
        iVar5 = fn_83060DC8(piVar10,1);
        iVar1 = *param_1;
        pvVar9 = (void *)(iVar3 * 0xc + iVar1);
        fn_82810328(pvVar9,(void *)(iVar4 * 0xc + iVar1),auStack_70);
        fn_82810328((void *)(iVar5 * 0xc + iVar1),pvVar9,auStack_80);
        fn_82810240(auStack_70,auStack_80,auStack_60);
        dVar12 = fn_82810308(auStack_60);
        if (dVar12 < dVar13) {
          if ((uVar8 & 0xffffffff) == 0) {
            uVar8 = (ulonglong)(uint)param_1[6];
            fn_8265CA60(param_1[6]);
            memset();
          }
          lVar7 = lVar7 + 1;
          *(undefined1 *)(iVar11 + (int)uVar8) = 1;
        }
      }
      iVar11 = iVar11 + 1;
      piVar10 = piVar10 + 6;
    } while (iVar11 < param_1[6]);
  }
  fn_830619F8((int)param_1);
  if ((uVar8 & 0xffffffff) != 0) {
    piVar10 = param_1 + 1;
    do {
      param_1 = (int *)param_1[1];
      while( true ) {
        if (param_1 == (int *)0x0) {
          fn_8265CAA0((int)uVar8);
          return lVar7;
        }
        iVar11 = 0;
        uVar6 = fn_8305D680((int)param_1);
        if (0 < (int)uVar6) {
          do {
            while ((uVar6 = fn_8305D680((int)param_1), iVar11 < (int)uVar6 &&
                   (iVar3 = fn_8305D670((int)param_1,iVar11), *(char *)(iVar3 + (int)uVar8) != '\0')
                   )) {
              fn_8305E840(param_1,iVar11);
            }
            iVar11 = iVar11 + 1;
            uVar6 = fn_8305D680((int)param_1);
          } while (iVar11 < (int)uVar6);
        }
        uVar6 = fn_8305D680((int)param_1);
        if (2 < (int)uVar6) break;
        piVar2 = (int *)param_1[1];
        fn_8306AB80(piVar10,param_1);
        param_1[10] = 0;
        fn_83065C40(param_1);
        param_1 = piVar2;
      }
    } while( true );
  }
  return lVar7;
}
