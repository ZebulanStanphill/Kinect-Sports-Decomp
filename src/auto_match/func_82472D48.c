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

extern unsigned int DAT_831d3944;
extern unsigned int DAT_831d396c;
extern unsigned int DAT_831d3970;
extern unsigned int DAT_8327672c;
extern void fn_82273C88();
extern void fn_82273CD8();
extern void fn_82473038();
extern void fn_824732A8();
extern int fn_82528BF8();
extern int fn_82528EE0();
extern int fn_82672C20();
extern unsigned __int64 fn_827F21A0();
extern void fn_827F2DD0();
extern void fn_827F62A8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82472D48(uint *param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;
  uchar uVar4;
  undefined8 uVar3;
  undefined4 *puVar6;
  ulonglong uVar5;
  undefined2 *puVar7;
  longlong lVar8;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  uint *puStack_458;
  undefined1 auStack_450 [8];
  undefined2 *puStack_448;
  undefined1 auStack_440 [8];
  undefined2 *puStack_438;
  undefined2 uStack_430;
  undefined1 auStack_42e [510];
  undefined2 uStack_230;
  undefined1 auStack_22e [518];
  
  uStack_430 = 0;
  memset(auStack_42e,0,0x1fe);
  uStack_230 = 0;
  uVar4 = '\0';
  memset(auStack_22e,0,0x1fe);
  puVar6 = &uStack_45c;
  lVar8 = 2;
  do {
    puVar6[3] = 0;
    puVar6 = puVar6 + 4;
    *puVar6 = 0;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  uStack_460 = 0;
  uStack_45c = 0;
  if (*param_1 != param_2) {
    *param_1 = param_2;
    if (param_2 == 0) {
      uVar4 = (uchar)param_1[1];
      fn_82473038(param_1,param_1[1]);
      param_1[0x3cd] = DAT_831d3944;
      pvVar2 = (void *)param_1[0x3d7];
      fn_827F62A8(pvVar2,0.0,uVar4);
      uVar5 = fn_827F21A0(param_1[0x3d6],(uint)pvVar2);
      if ((uVar5 & 0xff) == 0) {
        fn_827F2DD0((void *)param_1[0x3d6]);
      }
      fn_82672C20(param_1[0x3d3],0xffffffff821bc7e8,&uStack_460,0);
      fn_824732A8(param_1,param_1 + 0x3da);
      param_1[0x3e0] = 0;
      param_1[0x3df] = 0;
    }
    else {
      if (param_2 == 1) {
        param_1[0x3cd] = DAT_831d396c;
        if ((ulonglong)param_1[0x3dd] < ((ulonglong)param_1[0x3de] - 1 & 0xffffffff)) {
          uVar5 = (ulonglong)param_1[0x3de] - (ulonglong)param_1[0x3dd];
          fn_82528BF8(DAT_8327672c,"partyroundremains",&uStack_430,0x100,0,1);
          fn_82528EE0(&uStack_230,0x100,&uStack_430,((uVar5 & 0xffffffff) >> 0x1f) - 1 & uVar5);
        }
        else {
          fn_82528BF8(DAT_8327672c,"partyfinalround",&uStack_230,0x100,0,1);
        }
        fn_82528BF8(DAT_8327672c,param_1 + param_1[2] * 0x20 + 0x18d,&uStack_430,0x100,0,1);
        fn_82273CD8(auStack_450,5);
        puStack_448 = &uStack_430;
        fn_82273CD8(auStack_440,5);
        puStack_438 = &uStack_230;
        fn_82672C20(param_1[0x3d3],0xffffffff821a89ac,auStack_450,2);
        uVar1 = param_1[1];
        fn_82273CD8(&uStack_460,4);
        puStack_458 = param_1 + uVar1 * 0x41 + 0x28;
        fn_82672C20(param_1[0x3d3],0xffffffff821bc81c,&uStack_460,1);
        uVar3 = 0xffffffff821bc82c;
      }
      else {
        if (2 < param_2) {
          if (param_2 == 3) {
            param_1[0x3cd] = DAT_831d3970;
            fn_827F62A8((void *)param_1[0x3d8],0.0,uVar4);
            fn_82672C20(param_1[0x3d3],0xffffffff821bc858,&uStack_460,0);
            param_1[0x3e1] = 0;
          }
          goto LAB_82473008;
        }
        uVar3 = 0xffffffff821bc83c;
      }
      fn_82672C20(param_1[0x3d3],uVar3,&uStack_460,0);
    }
  }
LAB_82473008:
  fn_82273C88(&uStack_460);
  puVar7 = &uStack_430;
  lVar8 = 1;
  do {
    puVar7 = puVar7 + -8;
    fn_82273C88(puVar7);
    lVar8 = lVar8 + -1;
  } while (-1 < lVar8);
  return;
}
