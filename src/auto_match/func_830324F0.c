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

extern int fn_83006E68();
extern float fn_83009C40();
extern float fn_830177C8();
extern int fn_8302AF48();
extern int fn_8302AFF8();
extern unsigned int lbl_832642FC;

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_830324F0(uint *param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  
  bVar2 = true;
  bVar1 = true;
  fVar6 = fn_83009C40(param_1);
  *(float *)(param_2 + 4) = fVar6 + *(float *)(param_2 + 4);
  if (((*(byte *)((int)param_1 + 0x3d) & 4) != 0) && (param_1[8] != 0)) {
    iVar3 = fn_83006E68(param_1);
    if (iVar3 == 0) {
      *(float *)(param_2 + 4) = *(float *)(param_1[8] + 4) + *(float *)(param_2 + 4);
      *(float *)(param_2 + 0x10) = *(float *)(param_1[8] + 0xc) + *(float *)(param_2 + 0x10);
    }
    else {
      iVar4 = fn_8302AF48(iVar3);
      bVar1 = iVar4 != 1;
      *(float *)(param_2 + 4) = *(float *)(param_1[8] + 4) + *(float *)(param_2 + 4);
      iVar3 = fn_8302AFF8(iVar3);
      bVar2 = iVar3 != 1;
      *(float *)(param_2 + 0x10) = *(float *)(param_1[8] + 0xc) + *(float *)(param_2 + 0x10);
    }
  }
  if ((bVar1) &&
     (*(float *)(param_2 + 4) =
           (float)(longlong)*(short *)(param_1 + 0xb) * 0.1 + *(float *)(param_2 + 4),
     (param_1[0x10] & 1U) != 0)) {
    fVar6 = fn_830177C8(lbl_832642FC,(uint)param_1,0,0);
    *(float *)(param_2 + 4) = fVar6 + *(float *)(param_2 + 4);
  }
  if ((bVar2) &&
     (*(float *)(param_2 + 0x10) =
           (float)(longlong)*(short *)(param_1 + 0xc) + *(float *)(param_2 + 0x10),
     ((uint)param_1[0x10] >> 2 & 1) != 0)) {
    fVar6 = fn_830177C8(lbl_832642FC,(uint)param_1,2,0);
    *(float *)(param_2 + 0x10) = fVar6 + *(float *)(param_2 + 0x10);
  }
  if (param_1[9] != 0) {
    *(float *)(param_2 + 4) = *(float *)(param_1[9] + 0x28) + *(float *)(param_2 + 4);
    *(float *)(param_2 + 0x10) = *(float *)(param_1[9] + 0x34) + *(float *)(param_2 + 0x10);
  }
  piVar5 = (int *)(**(code **)(*param_1 + 0x10c))(param_1);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x100))(piVar5,param_2,param_3,param_4,0);
  }
  return 1;
}
