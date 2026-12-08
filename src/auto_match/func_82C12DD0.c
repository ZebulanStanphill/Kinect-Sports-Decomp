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

extern void fn_8265C940();
extern void fn_8265C990();
extern int fn_82C038C8();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_22 */

undefined8
fn_82C12DD0(undefined8 param_1,longlong *param_2,ulonglong param_3,ushort *param_4,
           undefined4 *param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined4 auStack_60 [2];
  
  uVar2 = (ulonglong)*param_4;
  auStack_60[0] = 0;
  uVar3 = 0;
  if (param_3 < uVar2 + *param_2) {
    return 6;
  }
  if (0x200 < uVar2) {
    uVar2 = 0x200;
  }
  uVar6 = uVar2 + 2;
  uVar4 = uVar6;
  fn_8265C940((int)uVar6,0x248c8000);
  if ((uVar4 & 0xffffffff) == 0) {
    uVar3 = 5;
  }
  else {
    memset(uVar4,0,uVar6);
    uVar6 = 0;
    if (uVar2 != 0) {
      do {
        uVar5 = uVar2 - uVar6;
        if (0x80 < (uVar5 & 0xffffffff)) {
          uVar5 = 0x80;
        }
        uVar1 = fn_82C038C8(param_1,(uVar6 & 0xffffffff) + *param_2,uVar5,auStack_60);
        if ((uVar1 & 0xffffffff) != (uVar5 & 0xffffffff)) goto LAB_82c12ec8;
        memcpy(uVar4 + uVar6,auStack_60[0],uVar1);
        uVar6 = uVar1 + uVar6;
      } while ((uVar6 & 0xffffffff) < uVar2);
    }
    if ((uVar6 & 0xffffffff) == uVar2) goto LAB_82c12eec;
LAB_82c12ec8:
    uVar3 = 3;
  }
  uVar6 = 0;
  if ((uVar4 & 0xffffffff) != 0) {
    fn_8265C990((int)uVar4,0x248c8000);
    uVar4 = 0;
  }
LAB_82c12eec:
  *param_2 = (ulonglong)*param_4 + *param_2;
  *param_4 = (ushort)uVar6;
  *param_5 = (int)uVar4;
  return uVar3;
}
