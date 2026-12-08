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

extern unsigned int DAT_83276730;
extern int fn_82230300();
extern void fn_82297DB0();
extern int fn_8229DCA8();
extern void fn_8229E410();
extern unsigned int fn_825129C8();
extern int fn_82528BF8();
extern int fn_82528EE0();
extern void fn_8265C9E0();
extern unsigned int lbl_821A8C90;
extern unsigned int lbl_8327674C;

/* WARNING: Inlined function: __savegprlr_25 */

void fn_824C4EC8(int param_1,undefined8 param_2,undefined4 *param_3,char param_4,undefined4 *param_5
                ,undefined4 *param_6)

{
  longlong lVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_840 [512];
  undefined1 auStack_640 [512];
  undefined1 auStack_440 [512];
  undefined1 auStack_240 [512];
  
  puVar3 = param_3;
  if ((uint)param_3[5] >= 0x10) {
    puVar3 = (undefined4 *)*param_3;
  }
  fn_82528BF8(DAT_83276730,puVar3,auStack_440,0x100,0,1);
  puVar3 = param_6;
  if ((uint)param_6[5] >= 8) {
    puVar3 = (undefined4 *)*param_6;
  }
  puVar4 = param_5;
  if ((uint)param_5[5] >= 8) {
    puVar4 = (undefined4 *)*param_5;
  }
  fn_82528EE0(auStack_240,0x100,auStack_440,puVar4,puVar3);
  fn_82528BF8(DAT_83276730,"yes",auStack_640,0x100,0,1);
  if (param_4 != '\0') {
    fn_82528BF8(DAT_83276730,"no",auStack_840,0x100,0,1);
  }
  lVar1 = 0x434;
  fn_8265C9E0(0x434);
  if (lVar1 == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)lVar1;
    *(undefined ***)((int)pvVar2 + 0x41c) = &lbl_821A8C90;
    fn_8229DCA8(lVar1,0xffffffff820e975c,auStack_240,auStack_640,
                -(uint)(param_4 != '\0') & (uint)auStack_840,0xffffffff824c4408,param_1,1);
  }
  *(void **)(param_1 + 0x18) = pvVar2;
  fn_8229E410(pvVar2);
  if (lbl_8327674C == 0) {
    lbl_8327674C = fn_825129C8(0);
  }
  fn_82230300(param_2,1,0);
  fn_82230300(param_3,1,0);
  fn_82297DB0(param_5,'\x01',0);
  fn_82297DB0(param_6,'\x01',0);
  return;
}
