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

extern int fn_82BE19A0();
extern unsigned int fn_82BE1A10();
extern unsigned int fn_82BE1FF0();
extern unsigned char fn_82BE2958();
extern unsigned int fn_82BEA200();
extern void fn_82BEA230();
extern unsigned char fn_82BEB0C8();
extern int fn_82F64020();
extern unsigned int lbl_8322B174;
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82BE4D60(void *param_1,char *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  uchar uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 auStack_70 [72];
  
  *(undefined4 *)((int)param_1 + 100) = param_3;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined4 *)((int)param_1 + 0x10) = 0;
  *(undefined4 *)((int)param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 0x60) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  *(int *)((int)param_1 + 0x68) = lbl_8322B174;
  lbl_8322B174 = lbl_8322B174 + 1;
  uVar1 = fn_82BEA200(-0x7cdd4ec4);
  if (uVar1 == 0) {
    *(undefined4 *)((int)param_1 + 0xc) = 0x69;
    return;
  }
  uVar1 = fn_82BE1A10();
  if (uVar1 == 0) {
    uVar6 = 200;
  }
  else {
    fn_82BE2958();
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      uVar6 = 500;
    }
    else {
      iVar2 = fn_82BE19A0(param_2);
      *(int *)((int)param_1 + 4) = iVar2;
      if (iVar2 == 0) {
        uVar6 = 0x65;
      }
      else {
        memset((int)param_1 + 0x18,0,0x24);
        uVar1 = fn_82BE1A10();
        pvVar3 = (void *)fn_82BE1FF0(uVar1);
        if (pvVar3 == (void *)0x0) {
          uVar6 = 0xd1;
        }
        else {
          uVar4 = fn_82BEB0C8(pvVar3,param_1);
          if (uVar4 != '\0') {
            uVar1 = *(uint *)((int)param_1 + 100);
            if (uVar1 == 0) {
              uVar5 = 0xffffffff820e9164;
            }
            else if (uVar1 == 1) {
              uVar5 = 0xffffffff820e9180;
            }
            else if (uVar1 < 3) {
              uVar5 = 0xffffffff820e91a0;
            }
            else {
              uVar5 = 0xffffffff820e91c0;
            }
            fn_82F64020(auStack_70,0x40,uVar5);
            goto LAB_82be4ed0;
          }
          uVar6 = 100;
        }
      }
    }
  }
  *(undefined4 *)((int)param_1 + 0xc) = uVar6;
LAB_82be4ed0:
  fn_82BEA230(-0x7cdd4ec4);
  return;
}
