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

extern unsigned int DAT_83264238;
extern unsigned int DAT_8326423c;
extern unsigned int fn_82FA5060();
extern int fn_82FA5190();
extern int fn_82FA7EB0();
extern int fn_82FA9F88();
extern int fn_82FAA968();
extern void fn_82FAB6C0();
extern void fn_82FABF58();
extern void fn_82FABF60();
extern void fn_82FF4BB8();
extern unsigned __int64 fn_82FF5028();
extern unsigned int lbl_831BC768;
extern unsigned int lbl_83264234;
extern unsigned int lbl_83264240;
extern unsigned int lbl_83264304;

/* WARNING: Inlined function: __savegprlr_27 */

ulonglong fn_82FA7188(undefined8 param_1,longlong param_2,void *param_3,void *param_4)

{
  dword dVar1;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  ulonglong uVar2;
  int *piVar6;
  int *piVar7;
  uint auStack_40 [4];
  
  uVar3 = fn_82FA5060(lbl_831BC768,0x50);
  if ((uVar3 == 0) ||
     (puVar4 = (undefined4 *)fn_82FA9F88(uVar3,param_2), puVar4 == (undefined4 *)0x0)) {
    uVar2 = 2;
  }
  else {
    iVar5 = fn_82FAA968(puVar4,param_3,param_4);
    uVar2 = (ulonglong)iVar5;
    if (iVar5 == 1) {
      piVar7 = (int *)param_2;
      if (lbl_83264234 == (int *)0x0) {
        lbl_83264234 = piVar7;
        DAT_83264238 = piVar7;
        piVar7[0xf] = 0;
      }
      else {
        piVar7[0xf] = (int)lbl_83264234;
        lbl_83264234 = piVar7;
      }
      DAT_8326423c = DAT_8326423c + 1;
      fn_82FABF58((int)piVar7,(uint)puVar4);
      if ((ulonglong)*(uint *)((int)param_3 + 0x10) != 0) {
        auStack_40[0] = 0;
        uVar2 = fn_82FF5028(ZEXT48(lbl_83264304),(ulonglong)*(uint *)((int)param_3 + 0x10),
                            param_2 + 0x10,auStack_40);
        fn_82FABF60((int)piVar7,auStack_40[0]);
        iVar5 = (**(code **)(*piVar7 + 0x20))(param_2);
        if (iVar5 != 0) {
          piVar6 = (int *)(**(code **)(*piVar7 + 0x20))(param_2);
          (**(code **)(*piVar6 + 0x94))(piVar6,3);
        }
        if (((auStack_40[0] & 0x20000) != 0) &&
           (iVar5 = fn_82FA7EB0(&lbl_83264240,*(int *)((int)param_3 + 0x10)), iVar5 != 1)) {
          fn_82FABF60((int)piVar7,auStack_40[0] & 0xfffdffff);
        }
        fn_82FF4BB8(lbl_83264304,*(int *)((int)param_3 + 0x10));
      }
    }
    else {
      fn_82FAB6C0(puVar4);
      dVar1 = lbl_831BC768;
      (**(code **)*puVar4)(puVar4,0);
      fn_82FA5190(dVar1,puVar4);
    }
  }
  return uVar2;
}
