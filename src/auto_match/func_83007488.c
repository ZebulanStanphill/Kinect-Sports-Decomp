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
extern int fn_82FAB9C0();
extern unsigned int lbl_831BC768;
extern unsigned int lbl_832642E0;
extern unsigned int lbl_832642F0;

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_83007488(int *param_1,int *param_2)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined2 *puVar7;
  int *piVar8;
  undefined8 uVar6;
  
  if (*(char *)(lbl_832642F0 + 0x4a0) != '\0') {
    if (param_1[0x11] == 0) {
      puVar7 = (undefined2 *)fn_82FA5060(lbl_831BC768,0xc);
      param_1[0x11] = (int)puVar7;
      if (puVar7 != (undefined2 *)0x0) {
        *puVar7 = 0;
        *(undefined4 *)(puVar7 + 2) = 0;
      }
      if (param_1[0x11] == 0) {
        return 0x34;
      }
    }
    uVar1 = *(uint *)*param_2;
    *param_2 = (int)((uint *)*param_2 + 1);
    if (uVar1 != 0) {
      piVar8 = (int *)fn_82FAB9C0(lbl_832642E0 + 4,uVar1);
      if (piVar8 == (int *)0x0) {
        return 2;
      }
      uVar6 = (**(code **)(*piVar8 + 100))(piVar8,param_1[3]);
      (**(code **)(*piVar8 + 8))(piVar8);
      if ((int)uVar6 != 1) {
        return uVar6;
      }
      pfVar2 = (float *)*param_2;
      *param_2 = (int)(pfVar2 + 1);
      fVar3 = pfVar2[2];
      fVar4 = pfVar2[1];
      fVar5 = *pfVar2;
      *param_2 = (int)(pfVar2 + 3);
      (**(code **)(*param_1 + 0x108))((double)fVar5,(double)fVar4,(double)fVar3,param_1);
      pfVar2 = (float *)*param_2;
      *param_2 = (int)(pfVar2 + 1);
      fVar3 = *pfVar2;
      fVar4 = pfVar2[1];
      fVar5 = pfVar2[2];
      *param_2 = (int)(pfVar2 + 3);
      (**(code **)(*param_1 + 0x11c))((double)fVar3,(double)fVar4,(double)fVar5,param_1);
    }
  }
  return 1;
}
