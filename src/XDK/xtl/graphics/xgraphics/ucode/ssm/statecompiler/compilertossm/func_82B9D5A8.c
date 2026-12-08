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

extern unsigned int PTR____C__04OCGCLJGP_x001__AA__820dd670;
extern unsigned int PTR____C__0BL_ENKFJGJK_CompileGetVertexNumFetches__AA__8316e4f0;
extern unsigned int PTR____C__0BL_PEJEOIKO_CompileWithMaxSizeVfetches__AA__8316e60c;
extern unsigned int UNK_820dd674;
extern unsigned int UNK_820dd8b4;
extern int fn_82AB15D0();
extern unsigned int fn_82AB71F0();
extern unsigned int fn_82B69A00();
extern unsigned int lbl_820DD8B0;

/* WARNING: Inlined function: __savegprlr_24 */

undefined8
fn_82B9D5A8(ulonglong param_1,undefined8 param_2,uint *param_3,void *param_4,code *param_5,
           ulonglong param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  ulonglong uVar5;
  
  if ((param_1 & 0xffffffff) == 0) {
    fn_82AB15D0(param_1,0xffffffff820d2ea4,0xffffffff820d2ff0,0xffffffff820ddb08,0xcc0);
  }
  uVar2 = (uint)param_2;
  if (uVar2 == 0xffffffff) {
    uVar1 = 0x17;
    uVar2 = 1;
  }
  else {
    uVar1 = fn_82AB71F0((void *)param_1,0x2b,uVar2);
    uVar2 = fn_82AB71F0((void *)param_1,0x2c,uVar2);
  }
  if (param_4 < (void *)0x2) {
    uVar5 = 1;
  }
  else {
    uVar3 = fn_82B69A00(param_4,8);
    uVar5 = (ulonglong)(int)uVar3;
  }
  if ((uVar5 & 0xffffffff) == 0) {
    *param_3 = (uint)*(ushort *)(&UNK_820dd8b4 + uVar1 * 0x18);
    puVar4 = *(undefined **)(&lbl_820DD8B0 + uVar1 * 0x18);
  }
  else {
    *param_3 = (uint)*(ushort *)(&UNK_820dd674 + uVar1 * 0x18);
    puVar4 = (&PTR____C__04OCGCLJGP_x001__AA__820dd670)[uVar1 * 6];
  }
  if (puVar4 == (undefined *)0x0) {
    if ((uVar5 & 0xffffffff) == 0) {
      *param_3 = uVar2;
    }
    else {
      *param_3 = 1;
    }
  }
  if ((param_5 != (code *)0x0) && ((param_6 & 0xffffffff) != 0)) {
    (*param_5)(param_6,0xffffffff820ddb70,
               PTR____C__0BL_ENKFJGJK_CompileGetVertexNumFetches__AA__8316e4f0,0x1c,param_2,*param_3
              );
    (*param_5)(param_6,0xffffffff820ddaf8,
               PTR____C__0BL_PEJEOIKO_CompileWithMaxSizeVfetches__AA__8316e60c,99,uVar5);
  }
  return 1;
}
