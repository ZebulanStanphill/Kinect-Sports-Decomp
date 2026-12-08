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
extern unsigned int * fn_82365BD8();
extern int fn_8236FB68();
extern int fn_82508078();
extern unsigned int lbl_831DCD58;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_8238C990(undefined8 param_1,int *param_2,void *param_3,int param_4,undefined8 param_5,
                int param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  float fVar1;
  int iVar3;
  void *pvVar4;
  longlong lVar2;
  int iVar5;
  double dVar6;
  double dVar7;
  undefined1 auStack_60 [24];
  
  if (param_6 < 0x18) {
    iVar5 = *(int *)(&lbl_831DCD58 + param_6 * 4);
  }
  else {
    iVar5 = 6;
  }
  if (iVar5 == 0) {
    iVar3 = (**(code **)(*param_2 + 0x9c))(param_2);
    if (iVar3 == 0) {
      dVar7 = (double)*(float *)(param_4 + 0x344);
      dVar6 = (double)(**(code **)(*param_2 + 0x74))(param_2);
      fVar1 = (float)(dVar6 + dVar7);
      if (1.0 < fVar1) {
        fVar1 = 0.0;
      }
      *(float *)(param_4 + 0x344) = fVar1;
    }
  }
  iVar3 = *param_2;
  pvVar4 = fn_82365BD8(auStack_60,param_3);
  (**(code **)(iVar3 + 0x34))(param_1,param_2,pvVar4,param_4,param_5,param_6,param_7,param_9);
  if (iVar5 != 0) {
    iVar5 = param_2[2];
    lVar2 = fn_8236FB68(10);
    if (lVar2 != 0) {
      fn_82508078(*(void **)(iVar5 + 0xa4),(int)lVar2,0);
    }
  }
  if (*(void **)((int)param_3 + 4) != (void *)0x0) {
    fn_822315A0(*(void **)((int)param_3 + 4));
  }
  return;
}
