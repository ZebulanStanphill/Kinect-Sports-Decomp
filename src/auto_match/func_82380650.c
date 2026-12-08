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
extern void fn_822CD140();
extern void fn_8236D0D0();
extern void fn_82380C18();
extern float fn_82539560();
extern int fn_82552BE8();

void fn_82380650(void *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  float fVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_40 [28];
  float fStack_24;
  
  if (*(int *)((int)param_1 + 0x1f8) == 0) {
    iVar1 = *(int *)((int)param_1 + 0x4c);
    iVar2 = *(int *)((int)param_1 + 0x48);
  }
  else {
    iVar1 = *(int *)((int)param_1 + 0x54);
    iVar2 = *(int *)((int)param_1 + 0x50);
  }
  dVar4 = (double)param_2;
  fVar5 = fn_82539560((float)param_2,(float)(longlong)iVar2,(float)(longlong)iVar1,
                      *(float *)((int)param_1 + 0x58),*(float *)((int)param_1 + 0x5c));
  dVar3 = (double)fVar5;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  fn_82230110(auStack_40,0xffffffff821b3898);
  fStack_24 = (float)dVar3;
  fn_8236D0D0(&uStack_50,auStack_40);
  fn_82230300(auStack_40,1,0);
  if (*(int *)((int)param_1 + 0x1f0) != 0) {
    fn_82552BE8(*(int *)((int)param_1 + 0x1f0),(int)param_1 + 0x18,0,&uStack_50);
  }
  if (*(int *)((int)param_1 + 0x1f8) == 0) {
    fVar5 = *(float *)((int)param_1 + 0x88);
    iVar1 = *(int *)((int)param_1 + 100);
    iVar2 = *(int *)((int)param_1 + 0x60);
  }
  else {
    fVar5 = *(float *)((int)param_1 + 0x8c);
    iVar1 = *(int *)((int)param_1 + 0x6c);
    iVar2 = *(int *)((int)param_1 + 0x68);
  }
  dVar3 = (double)*(float *)((int)param_1 + 0x90);
  fVar5 = fn_82539560((float)dVar4,(float)(longlong)iVar2,(float)(longlong)iVar1,0.0,fVar5);
  fn_82380C18(param_1,fVar5,(float)dVar3);
  fn_822CD140(&uStack_50);
  return;
}
