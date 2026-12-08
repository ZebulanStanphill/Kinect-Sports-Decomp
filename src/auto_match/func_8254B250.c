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

extern unsigned int DAT_8327fb28;
extern unsigned int DAT_8327fb70;
extern unsigned int DAT_8327fb74;
extern unsigned int DAT_8327fb9c;
extern int __0AudioVariant_c_Soundscape_R1__QAA_I_Z();
extern int fn_822A8A50();
extern int fn_822A8D30();
extern int fn_8251F720();
extern unsigned char fn_825200A8();
extern int fn_82536CC8();
extern int fn_8254CEB8();
extern int fn_8254D770();
extern int fn_8254E670();
extern void fn_82864898();
extern int fn_82864988();
extern float lbl_82196288;
extern unsigned int lbl_8327F874;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8254B250(int *param_1)

{
  int *piVar1;
  int iVar3;
  uchar uVar4;
  undefined8 uVar2;
  ulonglong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [64];
  
  if (*(int *)(*param_1 + 0x3e4) != 0) {
    piVar1 = *(int **)(*(int *)(*param_1 + 0x3e4) + 0x8c0);
    if (piVar1 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar1 + 0x1c))();
    }
    iVar3 = *(int *)(*(int *)(iVar3 + 0x10) + 0x3c);
    param_1[1] = iVar3;
    if (iVar3 != 0) {
      fn_8254CEB8(param_1);
      fn_8254D770(param_1);
      uVar4 = fn_825200A8(&DAT_8327fb28,&lbl_82196288);
      if (uVar4 == '\0') {
        iVar3 = fn_8251F720(0xffffffff8327fb28,0);
        param_1[0x3d] = iVar3;
      }
      param_1[0x38] = 0;
      param_1[0x3b] = 0;
      param_1[0x62] = 0;
      dVar8 = 0.0;
      dVar7 = 1.0;
      fn_8254E670(0x3ff0000000000000,0,0,0,param_1,0,0);
      dVar6 = -1.0;
      if (param_1[1] != 0) {
        param_1[0x74] = -0x40800000;
        param_1[0x75] = 0;
        param_1[0x78] = (int)(float)dVar7;
        param_1[0x73] = 0;
      }
      param_1[0x68] = 0;
      param_1[0x69] = 0;
      param_1[0x6a] = -1;
      __0AudioVariant_c_Soundscape_R1__QAA_I_Z(auStack_a0,*(undefined4 *)(*param_1 + 0x84c));
      uVar5 = (ulonglong)lbl_8327F874;
      if (uVar5 == 0) {
        uVar5 = fn_82536CC8();
        lbl_8327F874 = (uint)uVar5;
      }
      uVar2 = fn_82864988(auStack_70,0xffffffff8327fb50);
      uVar5 = fn_822A8D30(uVar5,auStack_a0);
      if ((uVar5 & 0xffffffff) != 0) {
        fn_822A8A50(uVar5,uVar2);
      }
      fn_82864898(auStack_70);
      iVar3 = DAT_8327fb70;
      param_1[0x6c] = 0;
      param_1[0x6b] = iVar3;
      if (DAT_8327fb74 != 0) {
        param_1[0x6c] = DAT_8327fb74;
      }
      iVar3 = DAT_8327fb9c;
      param_1[0x6d] = 0;
      param_1[0x6e] = iVar3;
      param_1[0x72] = 0;
      param_1[0x70] = (int)(float)dVar8;
      *(undefined1 *)(param_1 + 0x42) = 0;
      param_1[0x74] = (int)(float)dVar6;
      param_1[0x75] = 0;
      param_1[0x78] = (int)(float)dVar7;
      param_1[0x73] = 0;
      param_1[0x3c] = 0;
      fn_82864898(auStack_a0);
    }
  }
  return;
}
