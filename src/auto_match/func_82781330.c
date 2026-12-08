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

extern void fn_8277E9F8();

undefined8 fn_82781330(int param_1,uint param_2,uint param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  
  uStack_1c = param_3 & 0xbfffffff;
  uStack_18 = param_4 & 0xbfffffff;
  iVar3 = *(int *)(param_1 + 0x110);
  uStack_20 = param_2 & 0xbfffffff;
  iVar6 = (param_2 & 0x3ff) * 8;
  pfVar5 = (float *)(*(int *)((uStack_1c >> 8 & 0xfffffc) + iVar3) + (param_3 & 0x3ff) * 8);
  iVar4 = *(int *)((uStack_20 >> 8 & 0xfffffc) + iVar3);
  pfVar7 = (float *)(*(int *)((uStack_18 >> 8 & 0xfffffc) + iVar3) + (param_4 & 0x3ff) * 8);
  fVar1 = pfVar5[1];
  fVar2 = *pfVar5;
  fVar1 = (fVar1 - *(float *)(iVar4 + iVar6 + 4)) * (*pfVar7 - fVar2) -
          (pfVar7[1] - fVar1) * (fVar2 - *(float *)(iVar4 + iVar6));
  if (fVar1 != 0.0) {
    if (0.0 < fVar1) {
      return 0;
    }
    fn_8277E9F8((void *)(param_1 + 0x184),&uStack_20);
  }
  return 1;
}
