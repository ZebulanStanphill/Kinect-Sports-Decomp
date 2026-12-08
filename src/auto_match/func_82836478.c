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

extern __int64 fn_828358A8();
extern unsigned int fn_828358F8();
extern void fn_828359F8();
extern int fn_82836098();
extern int fn_82F64020();
extern int fn_82F6D000();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82836478(undefined8 param_1,undefined8 param_2,uint param_3,longlong param_4,uint param_5,
                char param_6,undefined8 param_7)

{
  uint uVar2;
  longlong lVar1;
  undefined1 auStack_240 [256];
  undefined1 auStack_140 [264];
  void *pvVar3;
  
  pvVar3 = (void *)param_1;
  uVar2 = fn_828358F8((int)pvVar3,param_3);
  auStack_240[0] = 0;
  if (param_6 == '\0') {
    fn_828359F8(pvVar3,auStack_240,param_5);
  }
  if (-1 < (int)param_7) {
    fn_82F64020(auStack_240,0x100,0xffffffff8201f318,auStack_240,param_7);
  }
  lVar1 = fn_828358A8((int)pvVar3);
  fn_82F64020(auStack_240,0x100,0xffffffff8201f320,auStack_240,lVar1);
  fn_82836098(param_1,(int)uVar2 + param_4,auStack_140);
  fn_82F64020(auStack_240,0x100,0xffffffff8201f328,auStack_240,auStack_140);
  fn_82F6D000(param_2,0xffffffff8201f330,auStack_240);
  return;
}
