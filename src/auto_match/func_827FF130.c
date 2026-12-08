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

extern void fn_8280D8B0();
extern void fn_8280D8E0();
extern void fn_8280DB50();
extern void fn_8280DD50();
extern double fn_8280E318();
extern void fn_8280E418();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_827FF130(undefined1 *param_1,void *param_2,void *param_3,undefined4 *param_4,
                ulonglong param_5,char param_6,undefined1 *param_7)

{
  undefined1 *puVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  undefined4 uStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [32];
  
  dVar5 = fn_8280E318(param_3);
  dVar6 = 0.0;
  if (dVar5 <= 0.0) {
    fn_8280DD50(auStack_90);
  }
  else {
    fn_8280E418(param_3,auStack_a0);
    fn_8280D8B0(auStack_a0,auStack_90);
  }
  iVar2 = (int)param_5;
  if (iVar2 == 0) {
    fn_8280D8E0(param_2,auStack_90,param_1);
    fn_8280D8B0(param_7,auStack_80);
    fn_8280D8E0(param_1,auStack_80,param_1);
    puVar1 = param_1;
  }
  else {
    uStack_c0 = *param_4;
    uStack_b4 = param_4[3];
    fStack_bc = (float)param_4[1];
    fStack_b8 = (float)param_4[2];
    if (param_6 != '\0') {
      fStack_bc = -fStack_bc;
      fStack_b8 = -fStack_b8;
    }
    dVar5 = fn_8280E318(&uStack_c0);
    if (dVar5 <= dVar6) {
      fn_8280DD50(&uStack_c0);
    }
    else {
      fn_8280E418(&uStack_c0,&uStack_c0);
    }
    if (iVar2 < 0) {
      fn_8280D8B0(&uStack_c0,&uStack_c0);
    }
    fn_8280DB50(param_7,auStack_60);
    fn_8280D8B0(param_7,auStack_70);
    iVar4 = 0;
    lVar3 = (param_5 ^ (longlong)(iVar2 >> 0x1f)) - (longlong)(iVar2 >> 0x1f);
    if (0 < lVar3) {
      do {
        fn_8280D8E0(&uStack_c0,param_7,param_7);
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)lVar3);
    }
    fn_8280D8B0(param_7,auStack_80);
    fn_8280D8E0(&uStack_c0,auStack_90,auStack_b0);
    fn_8280D8E0(auStack_b0,auStack_70,auStack_b0);
    fn_8280D8E0(auStack_60,auStack_b0,auStack_b0);
    fn_8280D8E0(param_2,auStack_80,auStack_a0);
    fn_8280D8E0(param_7,auStack_a0,auStack_a0);
    param_7 = auStack_a0;
    puVar1 = auStack_b0;
  }
  fn_8280D8E0(param_7,puVar1,param_1);
  dVar5 = fn_8280E318(param_1);
  if (dVar5 <= dVar6) {
    fn_8280DD50(param_1);
  }
  else {
    fn_8280E418(param_1,param_1);
  }
  return;
}
