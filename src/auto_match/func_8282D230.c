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

extern unsigned char fn_82827770();
extern void fn_82827FB0();
extern void fn_8282AE70();
extern int fn_8282B828();
extern void fn_8282BDD0();
extern int fn_8282D0E0();
extern void fn_8282D640();
extern int fn_8282FE08();
extern int fn_828308B8();

/* WARNING: Inlined function: __savegprlr_29 */

int fn_8282D230(void *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uchar uVar3;
  void *pvStack_30;
  int aiStack_2c [3];
  
  fn_82827FB0(param_1,&pvStack_30);
  aiStack_2c[0] = 0;
  iVar2 = fn_8282D0E0(param_1,4,aiStack_2c);
  iVar1 = aiStack_2c[0];
  if (iVar2 == 0) {
    fn_828308B8(aiStack_2c[0],pvStack_30);
    fn_8282FE08(iVar1,pvStack_30);
    uVar3 = fn_82827770(iVar1);
    if (uVar3 != '\0') {
      fn_8282D640(pvStack_30,(void *)((int)pvStack_30 + 0x318),fn_8282B828,'\0');
    }
    uVar3 = fn_82827770(iVar1);
    fn_8282AE70(pvStack_30,uVar3);
    fn_8282BDD0(iVar1);
    *param_2 = pvStack_30;
  }
  else {
    *param_2 = 0;
  }
  return iVar2;
}
