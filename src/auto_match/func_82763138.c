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

extern int fn_8267B890();
extern int fn_8267BED0();
extern void fn_8267C498();
extern void fn_826EB5F0();
extern int fn_826EE248();
extern int fn_826EE368();
extern int fn_826EEFE8();
extern void fn_8275EB28();
extern void fn_827603C0();
extern int fn_82762BE0();
extern void fn_82783F98();
extern void fn_827840E8();
extern void fn_827842B8();
extern unsigned int lbl_831E7E64;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82763138(double param_1,double param_2,int *param_3,undefined8 param_4,int param_5)

{
  int iVar2;
  void *pvVar3;
  undefined8 uVar1;
  void *pvVar4;
  double dVar5;
  double dVar6;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_70 [4];
  byte *pbStack_6c;
  uint uStack_58;
  uint uStack_54;
  
  if (param_3[8] == 0) {
    iVar2 = fn_8267B890(lbl_831E7E64,0x3b4);
    if (iVar2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)fn_826EEFE8(iVar2,lbl_831E7E64);
    }
    uStack_7c = 0x83;
    dVar6 = (double)(float)(20.0 / param_1);
    dVar5 = (double)((float)((double)*(float *)(param_5 + 0x10) * dVar6) * 0.75);
    iVar2 = fn_8267BED0((uint)param_3,0x70);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = fn_826EE248(dVar6,dVar5);
    }
    param_3[8] = iVar2;
    pvVar4 = (void *)((int)pvVar3 + 8);
    fn_827842B8(pvVar4);
    fn_82783F98(pvVar4,(float)dVar5);
    *(byte *)((int)pvVar3 + 0x4c) = *(byte *)(param_3 + 9) >> 3 & 1;
    if ((*(byte *)(param_3 + 9) & 0x10) != 0) {
      fn_826EB5F0((void *)param_3[8],param_3 + 1,(float)param_2);
    }
    fn_8275EB28(auStack_70,param_3);
    uStack_80 = 0;
    uVar1 = (**(code **)(*param_3 + 0x24))(param_3,&uStack_80);
    dVar6 = 0.25;
    if (uStack_58 < uStack_54) {
      do {
        if ((*pbStack_6c & 7) == 0) {
          fn_827840E8(pvVar4,(float)(dVar5 * dVar6));
          fn_826EE368(param_3[8],pvVar4,uVar1,uStack_80,0,param_5);
          fn_827842B8(pvVar4);
          fn_827603C0(auStack_70);
        }
        else {
          fn_82762BE0(auStack_70,pvVar4);
        }
      } while (uStack_58 < uStack_54);
    }
    fn_827840E8(pvVar4,(float)(dVar5 * dVar6));
    fn_826EE368(param_3[8],pvVar4,uVar1,uStack_80,0,param_5);
    fn_8267C498(pvVar3);
  }
  return;
}
