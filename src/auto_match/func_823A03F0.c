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
extern void fn_823A0638();
extern float fn_82539560();
extern int fn_82552BE8();
extern float lbl_821917A8;

/* WARNING: Inlined function: __savegprlr_29 */

double fn_823A03F0(int *param_1,int param_2,longlong param_3)

{
  undefined4 *puVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  float fVar5;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_60 [28];
  float fStack_44;
  
  if (*param_1 == 0) {
    dVar2 = 0.0;
  }
  else {
    dVar3 = (double)(longlong)param_2;
    dVar4 = 0.0;
    fVar5 = fn_82539560((float)(longlong)param_2,0.0,(float)(byte)((-(param_3 != 0) & 0x1eU) + 0x14)
                        ,0.0,1.0);
    dVar2 = (double)fVar5;
    uStack_70 = 0;
    uStack_6c = 0;
    uStack_68 = 0;
    fn_82230110(auStack_60,0xffffffff821b5254);
    fStack_44 = (float)(dVar2 * 49.0 + 1.0);
    fn_8236D0D0(&uStack_70,auStack_60);
    fn_82230300(auStack_60,1,0);
    fn_82552BE8(*param_1,param_1 + 5,0,&uStack_70);
    puVar1 = &lbl_821917A8;
    if ((int)param_3 == 0) {
      fVar5 = 65.0;
    }
    else {
      fVar5 = 90.0;
    }
    fVar5 = fn_82539560((float)dVar3,(float)dVar4,(float)(byte)((-(param_3 != 0) & 0x1eU) + 0x14),
                        (float)dVar4,fVar5);
    fn_823A0638(param_1,fVar5,(float)puVar1[2]);
    fn_822CD140(&uStack_70);
  }
  return dVar2;
}
