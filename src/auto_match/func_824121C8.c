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

extern int fn_82230110();
extern int fn_82230300();
extern int fn_82250A18();
extern void fn_822CD140();
extern void fn_8236D0D0();
extern void fn_824180B0();
extern void fn_8241CE30();
extern float fn_82539560();
extern unsigned int lbl_832975B0;

void fn_824121C8(double param_1,void *param_2)

{
  unsigned int stack0x00000020 = 0;

  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  void *pvVar5;
  double dVar6;
  float fVar7;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined1 auStack_50 [28];
  float fStack_34;
  
  uStack_60 = 0;
  uStack_5c = 0;
  iVar4 = **(int **)((int)param_2 + 0x24);
  uStack_58 = 0;
  pvVar5 = (void *)(iVar4 + 0x149c);
  if (*(int *)((int)param_2 + 0x2c) == 4) {
    fVar7 = *(float *)(iVar4 + 0x888);
    fVar1 = *(float *)(iVar4 + 0x884);
    fVar2 = *(float *)(iVar4 + 0x880);
    fVar3 = *(float *)(iVar4 + 0x87c);
  }
  else {
    if (*(int *)((int)param_2 + 0x80) == 0) goto LAB_824122e0;
    *(undefined4 *)((int)param_2 + 0x80) = 0;
    iVar4 = **(int **)((int)param_2 + 0x24);
    fVar7 = *(float *)(iVar4 + 0x878);
    fVar1 = *(float *)(iVar4 + 0x874);
    pvVar5 = (void *)(iVar4 + 0x1498);
    fVar2 = *(float *)(iVar4 + 0x870);
    fVar3 = *(float *)(iVar4 + 0x86c);
  }
  fVar7 = fn_82539560((float)param_1,fVar3,fVar2,fVar1,fVar7);
  dVar6 = (double)fVar7;
  fn_82230110(auStack_50,0xffffffff821b8218);
  fStack_34 = (float)dVar6;
  fn_8236D0D0(&uStack_60,auStack_50);
  fn_82230300(auStack_50,1,0);
  fn_824180B0(*(void **)((int)param_2 + 0x24),pvVar5,(int)&stack0x00000020,(int)&uStack_60);
  iVar4 = lbl_832975B0;
  if (lbl_832975B0 == 0) {
    iVar4 = fn_82250A18();
  }
  if (*(char *)(iVar4 + 4) != '\0') {
    fn_8241CE30(*(void **)((int)param_2 + 0x24),param_2,2,(float)param_1);
  }
LAB_824122e0:
  fn_822CD140(&uStack_60);
  return;
}
