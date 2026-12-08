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

extern unsigned int * fn_828802F8();
extern int fn_82880C60();
extern int fn_82881A08();
extern int fn_82883FC8();
extern int fn_828846A0();
extern void fn_82888170();
extern void fn_828E9D40();
extern int fn_828E9D90();
extern int fn_828E9DA8();
extern int fn_828E9FF8();
extern int fn_82CE06A8();
extern int fn_82CE08B8();
extern int fn_82CE08F0();
extern int fn_82CE0978();
extern int fn_82CE0BB0();
extern unsigned int lbl_831599F0;
extern int (*lbl_832129C8)();
extern unsigned int lbl_832129FC;

/* WARNING: Inlined function: __savegprlr_28 */

void * fn_82885788(void *param_1,undefined8 param_2)

{
  int iVar2;
  void *pvVar3;
  ulonglong uVar1;
  void *pvVar4;
  int iVar5;
  undefined4 auStack_c0 [2];
  undefined1 auStack_b8 [8];
  undefined2 uStack_b0;
  undefined2 uStack_ae;
  undefined4 uStack_ac;
  undefined1 auStack_a0 [48];
  undefined1 auStack_70 [72];
  
  iVar2 = fn_82CE06A8(*(undefined4 *)((int)param_1 + 4),auStack_a0,auStack_b8);
  if (iVar2 == 0) {
    pvVar3 = (void *)fn_82880C60((void *)((int)param_1 + 4),auStack_a0,(int)auStack_b8);
    if ((int)pvVar3 < 0) {
      if (lbl_832129FC == '\0') {
        fn_82888170((void *)0x0,(void *)0x2,0x1b,1);
      }
      else {
        pvVar3 = (void *)fn_82881A08();
        if ((int)pvVar3 < 0) {
          fn_82888170((void *)0x0,(void *)0x2,0x1c,1);
        }
        else {
          if (lbl_831599F0 == 0xffffffff) {
            uVar1 = fn_82CE08B8(2,2,0xfe);
            lbl_831599F0 = (dword)uVar1;
            if (lbl_831599F0 == 0xffffffff) {
              fn_82CE0BB0();
              uVar1 = (ulonglong)lbl_831599F0;
            }
            auStack_c0[0] = 1;
            iVar2 = fn_82CE08F0(uVar1,0xffffffff8004667e,auStack_c0);
            if (iVar2 == -1) {
              fn_82CE0BB0();
            }
            uStack_b0 = 2;
            uStack_ac = 0;
            uStack_ae = 1000;
            iVar2 = fn_82CE0978(lbl_831599F0,&uStack_b0,0x10);
            if (iVar2 == -1) {
              fn_82CE0BB0();
            }
          }
          fn_828802F8(auStack_70,param_1,auStack_a0,(int)auStack_b8,'\0');
          fn_828846A0(auStack_70,pvVar3);
          if (lbl_832129C8 == (code *)0x0) {
            fn_82888170(pvVar3,(void *)0x2,0x1e,1);
          }
          else {
            pvVar4 = (void *)param_2;
            iVar2 = fn_828E9DA8((int)pvVar4);
            iVar5 = fn_828E9D90(pvVar4);
            if (0xf < iVar2 - iVar5) {
              fn_828E9FF8(param_2,0x10);
            }
            iVar2 = fn_828E9DA8((int)pvVar4);
            iVar5 = fn_828E9D90(pvVar4);
            if (((iVar2 - iVar5 < 1) || (iVar2 = fn_828E9FF8(param_2,1), iVar2 == 0)) &&
               (iVar2 = (*lbl_832129C8)(pvVar3,param_2,auStack_b8), iVar2 != 0)) {
              fn_82888170(pvVar3,(void *)0x2,0x1e,1);
              fn_828E9D40(pvVar4);
            }
            else {
              fn_82888170(pvVar3,(void *)0x2,0x1d,1);
              fn_82883FC8(pvVar3);
              fn_828E9D40(pvVar4);
              pvVar3 = (void *)0xffffffff;
            }
          }
        }
      }
    }
  }
  else {
    fn_82888170((void *)0x0,(void *)0x2,0x1b,1);
    pvVar3 = (void *)0xffffffff;
  }
  return pvVar3;
}
