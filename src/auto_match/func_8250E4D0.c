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

extern int _push_back___vector_UElement_823116D8__V__allocator_UElement_823116D8___std___std__QAAXABUElement_823116D8___Z();
extern int fn_8250ED28();
extern int fn_8250F558();

/* WARNING: Inlined function: __savegprlr_28 */

int * fn_8250E4D0(int *param_1,uint *param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  undefined8 *puVar3;
  int *piVar4;
  ulonglong uVar5;
  int *piVar6;
  undefined1 uStack_60;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = param_3;
  param_1[0xe] = param_4;
  uVar1 = param_2[1];
  for (uVar5 = (ulonglong)*param_2; (uVar5 & 0xffffffff) != (ulonglong)uVar1; uVar5 = uVar5 + 8) {
    fn_8250ED28(param_1,uVar5);
  }
  piVar2 = (int *)param_1[1];
  if ((int *)*param_1 != piVar2) {
    piVar6 = (int *)*param_1 + 4;
    do {
      fn_8250F558(*piVar6,piVar6[1],piVar6[1] - *piVar6 >> 5,uStack_60);
      puVar3 = (undefined8 *)*piVar6;
      if ((piVar6[1] - (int)puVar3 & 0xffffffe0U) == 0x20) {
        uStack_50 = *puVar3;
        uStack_48 = puVar3[1];
        uStack_40 = puVar3[2];
        uStack_38 = puVar3[3];
        _push_back___vector_UElement_823116D8__V__allocator_UElement_823116D8___std___std__QAAXABUElement_823116D8___Z
                  (piVar6,&uStack_50);
      }
      piVar4 = piVar6 + 4;
      piVar6 = piVar6 + 8;
    } while (piVar4 != piVar2);
  }
  return param_1;
}
