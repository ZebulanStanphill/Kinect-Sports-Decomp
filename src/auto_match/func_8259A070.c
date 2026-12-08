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
extern int fn_82522ED8();
extern void fn_82816600();
extern void fn_82816F98();
extern int fn_828171A0();
extern int fn_82A1EFC0();

/* WARNING: Inlined function: __savegprlr_24 */

void * fn_8259A070(undefined4 *param_1,int *param_2,int *param_3,undefined4 *param_4,void *param_5,
                  char param_6,undefined1 *param_7)

{
  void *pvVar1;
  int iVar2;
  void *apvStack_1a0 [4];
  undefined1 auStack_190 [308];
  undefined4 uStack_5c;
  void *pvStack_58;
  
  apvStack_1a0[0] = (void *)0x0;
  uStack_5c = 0;
  pvStack_58 = (void *)0x0;
  if (param_7 == (undefined1 *)0x0) {
    param_7 = auStack_190;
    fn_82A1EFC0(auStack_190,0,0x148);
  }
  *(undefined4 *)(param_7 + 4) = *param_1;
  fn_82816600(-0x7de38480,-0x7d45fd58,(int)param_7,(int)apvStack_1a0,1);
  if (param_6 != '\0') {
    fn_82522ED8(*param_1);
    *param_1 = 0;
  }
  *(undefined4 *)(param_7 + 4) = 0;
  fn_82816F98(apvStack_1a0[0],(void *)0x1,param_5);
  iVar2 = fn_828171A0(apvStack_1a0[0],".data");
  *param_2 = iVar2;
  iVar2 = fn_828171A0(apvStack_1a0[0],".gpu");
  pvVar1 = apvStack_1a0[0];
  *param_3 = iVar2;
  *param_4 = 0;
  if (pvStack_58 != (void *)0x0) {
    fn_822315A0(pvStack_58);
  }
  return pvVar1;
}
