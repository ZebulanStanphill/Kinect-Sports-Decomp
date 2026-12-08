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

extern void fn_8223C478();
extern int fn_82429A78();
extern unsigned int * fn_828ABF58();
extern void fn_828AC330();
extern int fn_828E9DB8();
extern unsigned int lbl_821B8BDC;
extern unsigned int lbl_821B8C30;

/* WARNING: Inlined function: __savegprlr_29 */

int fn_8242A1B8(undefined8 param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  void *pvVar2;
  undefined *puStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_60 [32];
  undefined *puStack_40;
  undefined4 uStack_3c;
  int aiStack_38 [6];
  
  uStack_3c = 0;
  puStack_40 = &lbl_821B8C30;
  fn_828ABF58(aiStack_38,'\0',0,7);
  puStack_70 = *(undefined **)(param_3 + 8);
  (**(code **)(aiStack_38[0] + 0x10))(aiStack_38,param_2,&puStack_70);
  fn_828ABF58(auStack_60,'\0',4,0x18);
  pvVar2 = (void *)param_2;
  fn_828AC330(auStack_60,pvVar2,(void *)(param_3 + 0xc));
  if (*(int *)(param_3 + 0x10) == 0) {
    fn_8223C478(pvVar2,1);
    iVar1 = fn_828E9DB8(pvVar2,0,1);
  }
  else {
    fn_8223C478(pvVar2,1);
    fn_828E9DB8(pvVar2,1,1);
    uStack_6c = 0;
    puStack_70 = &lbl_821B8BDC;
    iVar1 = fn_82429A78(&puStack_70,param_2,(int *)(param_3 + 0x10));
  }
  return iVar1;
}
