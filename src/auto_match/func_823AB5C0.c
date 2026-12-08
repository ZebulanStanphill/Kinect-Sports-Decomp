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

extern int _push_back___vector_UElement_82376640__V__allocator_UElement_82376640___std___std__QAAXABUElement_82376640___Z();
extern void fn_822315A0();
extern unsigned int * fn_82365BD8();
extern int fn_8239FF60();
extern int fn_8256D470();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_823AB5C0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar2;
  undefined8 uVar1;
  ulonglong uVar3;
  undefined4 *puVar4;
  double dVar5;
  double dVar6;
  undefined1 auStack_60 [8];
  int iStack_58;
  void *pvStack_54;
  
  iVar2 = (**(code **)(*param_1 + 0x84))(param_1,param_3);
  if (iVar2 == 0) {
LAB_823ab5fc:
    uVar1 = 1;
  }
  else {
    for (puVar4 = (undefined4 *)param_1[0x1b];
        (puVar4 != (undefined4 *)param_1[0x1c] && (*(int *)*puVar4 != param_3)); puVar4 = puVar4 + 2
        ) {
    }
    if (puVar4 != (undefined4 *)param_1[0x1c]) {
      param_1[0x26] = param_1[0x26] + 1;
      if (*(int *)(param_3 + 0x174) != param_1[0x2a] + 1) {
        param_1[0x27] = 0;
      }
      uVar3 = (ulonglong)(uint)param_1[0x27] + 1;
      param_1[0x27] = (int)uVar3;
      dVar6 = 0.0;
      param_1[0x2a] = *(int *)(param_3 + 0x174);
      if (((float)param_1[0x29] <= 0.0) || ((uVar3 & 0xffffffff) == 0)) {
LAB_823ab6ec:
        uVar1 = 0x1a;
      }
      else {
        if (uVar3 != (longlong)(int)((uVar3 & 0xffffffff) / (ulonglong)(uint)param_1[0x28]) *
                     (longlong)param_1[0x28]) goto LAB_823ab6ec;
        param_1[0x23] = (int)((float)param_1[0x29] + (float)param_1[0x23]);
        dVar5 = (double)(**(code **)(*param_1 + 0xa0))(param_1);
        *(float *)(param_2 + 200) = (float)dVar5;
        *(float *)(param_2 + 0xc4) = (float)dVar5;
        *(undefined4 *)(param_2 + 0xbc) = 1;
        *(undefined4 *)(param_2 + 0xc0) = 0xffffffff;
        uVar1 = 0x1c;
        param_1[0x2b] = 1;
      }
      fn_8239FF60(*(undefined4 *)(param_2 + 0x2dc),uVar1);
      fn_82365BD8(&iStack_58,puVar4);
      fn_8256D470(auStack_60,param_1 + 0x1b,puVar4);
      if ((param_4 == *(int *)(iStack_58 + 4)) || (*(char *)(iStack_58 + 8) == '\0')) {
        if ((double)(float)param_1[0x23] <= dVar6) {
          param_1[1] = 2;
        }
        if (pvStack_54 != (void *)0x0) {
          fn_822315A0(pvStack_54);
        }
        goto LAB_823ab5fc;
      }
      *(int *)(iStack_58 + 4) = param_4;
      *(undefined1 *)(iStack_58 + 8) = 0;
      _push_back___vector_UElement_82376640__V__allocator_UElement_82376640___std___std__QAAXABUElement_82376640___Z
                (param_1 + 0x1f,&iStack_58);
      if (pvStack_54 != (void *)0x0) {
        fn_822315A0(pvStack_54);
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}
