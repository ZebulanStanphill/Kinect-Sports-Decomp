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

extern int fn_82E57620();
extern void fn_82E576A8();
extern long fn_82E57738();
extern int fn_82EE3128();
extern unsigned int * fn_82F3A1D0();
extern int fn_82F3A250();
extern int fn_82F3AA90();
extern int fn_82F3ACA8();
extern unsigned int lbl_82162C1C;
extern int memset();

/* WARNING: Inlined function: __savegprlr_21 */

int fn_82F3AE90(int *param_1,uint *param_2)

{
  uint uVar1;
  ushort uVar2;
  int iVar4;
  void *pvVar5;
  int iVar6;
  ulonglong uVar3;
  ushort uVar7;
  int *piVar8;
  undefined4 uStack_230;
  undefined1 auStack_220 [20];
  undefined **ppuStack_20c;
  int iStack_208;
  undefined4 uStack_204;
  undefined1 uStack_1f6;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 auStack_140 [224];
  
  if (param_1[3] == 0) {
    iVar4 = -0x3ff2c94a;
  }
  else if (param_2 == (uint *)0x0) {
    iVar4 = -0x7ff8ffa9;
  }
  else {
    *param_2 = 0;
    uVar1 = param_1[0x10];
    if (uVar1 < 0x1a) {
      *param_2 = 0x1a;
      iVar4 = -0x3ff2c94f;
    }
    else {
      piVar8 = param_1 + 10;
      uStack_230 = (uint)(*((unsigned short *)(&(uStack_230)) + 1));
      fn_82E57620(param_1 + 4,piVar8);
      fn_82E576A8(param_1 + 8,piVar8);
      iVar4 = fn_82E57738(&uStack_230,piVar8);
      if (-1 < iVar4) {
        uVar2 = (*((unsigned short *)(&(uStack_230)) + 0));
        uVar7 = 0;
        uStack_230 = 0;
        if (uVar2 != 0) {
          do {
            iStack_208 = 0;
            uStack_204 = 0;
            iVar6 = param_1[0x10];
            uStack_1f6 = 0;
            uStack_154 = 0;
            ppuStack_20c = &lbl_82162C1C;
            uStack_150 = 0;
            memset(auStack_220,0,0xdc);
            iVar4 = fn_82F3AA90(param_1,auStack_220,piVar8,&uStack_230);
            if (iVar4 < 0) {
              if (iVar4 == -0x3ff2c94f) {
                *param_2 = (uVar1 - iVar6) + uStack_230;
              }
LAB_82f3b04c:
              ppuStack_20c = &lbl_82162C1C;
              if (iStack_208 != 0) {
                return iVar4;
              }
              fn_82EE3128(&ppuStack_20c,0);
              return iVar4;
            }
            pvVar5 = fn_82F3A1D0(auStack_140,auStack_220);
            iVar6 = fn_82F3ACA8(param_1 + 0x12,pvVar5,(void *)0x0);
            if (iVar6 == 0) {
              fn_82F3A250((int)param_1,auStack_220);
              iVar4 = -0x7ff8fff2;
              goto LAB_82f3b04c;
            }
            ppuStack_20c = &lbl_82162C1C;
            if (iStack_208 == 0) {
              fn_82EE3128(&ppuStack_20c,0);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar2);
        }
        *param_2 = uVar1 - param_1[0x10];
        uVar3 = (**(code **)(*param_1 + 0x2c))(param_1);
        if (uVar3 != *param_2) {
          iVar4 = -0x3ff2c566;
        }
      }
    }
  }
  return iVar4;
}
