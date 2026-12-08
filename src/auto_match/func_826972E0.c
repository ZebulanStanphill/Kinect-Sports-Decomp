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

extern int fn_826824B0();
extern void fn_826828D8();
extern unsigned char fn_826951A0();
extern int fn_826951F0();
extern int fn_826959C8();
extern int fn_82696AD0();
extern int fn_82696B20();
extern int fn_826ADE60();
extern double fn_826BC950();
extern void fn_82F6B020();
extern unsigned int lbl_8200579C;

/* WARNING: Inlined function: __savegprlr_28 */

double fn_826972E0(char *param_1,int *param_2)

{
  ushort uVar1;
  bool bVar2;
  char cVar5;
  int *piVar4;
  uchar uVar6;
  ulonglong uVar3;
  byte bVar7;
  double dVar8;
  double extraout_f1;
  double dStack_a0;
  int *piStack_98;
  int iStack_94;
  byte bStack_90;
  byte abStack_80 [16];
  byte abStack_70 [16];
  undefined **ppuStack_60;
  byte *pbStack_5c;
  int *piStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  int *piStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  cVar5 = *param_1;
  if (cVar5 == '\x03') {
    return *(double *)(param_1 + 8);
  }
  if (cVar5 == '\x04') {
    return (double)(longlong)*(int *)(param_1 + 8);
  }
  if (cVar5 == '\x05') {
    cVar5 = fn_826951F0(&dStack_a0,**(undefined4 **)(param_1 + 4));
    if (cVar5 != '\0') {
      return dStack_a0;
    }
LAB_82697364:
    dVar8 = fn_826BC950();
  }
  else {
    if (cVar5 == '\x01') {
      bVar7 = *(byte *)(param_2 + 0x1f);
LAB_8269735c:
      if (6 < bVar7) goto LAB_82697364;
    }
    else if (cVar5 == '\x02') {
      if (param_1[4] != '\0') {
        return 1.0;
      }
    }
    else {
      if (cVar5 == '\a') goto LAB_82697364;
      if (((cVar5 == '\x06') && (*(int *)(param_1 + 4) != 0)) || (cVar5 == '\b')) {
        abStack_80[0] = 0;
        piVar4 = (int *)fn_82696AD0(param_1,param_2);
        if ((param_2 != (int *)0x0) &&
           (cVar5 = (**(code **)(*piVar4 + 0x2c))
                              (piVar4,param_2 + 0x1e,(ulonglong)(uint)param_2[0x1e] + 0x158,
                               abStack_80), cVar5 != '\0')) {
          uVar1 = *(ushort *)(param_2 + 0x31);
          *(ushort *)(param_2 + 0x31) = uVar1 + 1;
          if (uVar1 < 0xff) {
            abStack_70[0] = 0;
            fn_82696B20(&piStack_98,abStack_80,param_2);
            if (piStack_98 != (int *)0x0) {
              pbStack_5c = abStack_70;
              uStack_4c = 0;
              ppuStack_60 = &lbl_8200579C;
              uStack_54 = 0;
              uStack_50 = 0;
              uStack_44 = 0;
              uStack_40 = 0;
              piStack_58 = piVar4;
              piStack_48 = param_2;
              (**(code **)(*piStack_98 + 0x28))(piStack_98,&ppuStack_60,iStack_94,0);
              fn_826828D8(&ppuStack_60);
            }
            uVar6 = fn_826951A0(abStack_70);
            if (uVar6 == '\0') {
              dVar8 = fn_826BC950();
            }
            else {
              dVar8 = (double)fn_826972E0(abStack_70,param_2);
            }
            if (((bStack_90 & 2) == 0) && (piStack_98 != (int *)0x0)) {
              fn_826824B0();
            }
            piStack_98 = (int *)0x0;
            if (((bStack_90 & 1) == 0) && (iStack_94 != 0)) {
              fn_826824B0();
            }
            iStack_94 = 0;
            if (4 < abStack_70[0]) {
              fn_826959C8(abStack_70);
            }
          }
          else {
            dVar8 = fn_826BC950();
            cVar5 = (**(code **)(*param_2 + 4))(param_2);
            if (cVar5 != '\0') {
              fn_826ADE60(param_2,0xffffffff82006218);
            }
          }
          *(short *)(param_2 + 0x31) = *(short *)(param_2 + 0x31) + -1;
LAB_8269755c:
          if (abStack_80[0] < 5) {
            return dVar8;
          }
          fn_826959C8(abStack_80);
          return dVar8;
        }
        if (*param_1 == '\a') {
          dVar8 = fn_826BC950();
          goto LAB_8269755c;
        }
        uVar3 = (**(code **)(*piVar4 + 4))(piVar4,param_2);
        if ((uVar3 & 0xffffffff) != 0) {
          dVar8 = extraout_f1;
          fn_82F6B020(uVar3);
          goto LAB_8269755c;
        }
        if (4 < abStack_80[0]) {
          fn_826959C8(abStack_80);
        }
      }
      else {
        if ((cVar5 == '\0') || (bVar2 = false, cVar5 == '\n')) {
          bVar2 = true;
        }
        if (bVar2) {
          bVar7 = *(byte *)(param_2 + 0x1f);
          if (bVar7 != 0) goto LAB_8269735c;
          goto LAB_82697364;
        }
      }
    }
    dVar8 = 0.0;
  }
  return dVar8;
}
