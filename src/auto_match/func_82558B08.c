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

extern unsigned int DAT_821954d8;
extern unsigned int DAT_8326b484;
extern int (*DAT_83276780)();
extern int (*DAT_83276784)();
extern int (*DAT_8327679c)();
extern unsigned int DAT_8327f67c;
extern unsigned int DAT_8327f894;
extern unsigned int DAT_8327fbd0;
extern unsigned int DAT_8327fbd8;
extern unsigned int DAT_8327fbdc;
extern unsigned int DAT_8327fbe0;
extern unsigned int DAT_8327fc0c;
extern int NAN();
extern int fn_825269D0();
extern void fn_82528D90();
extern int fn_82540108();
extern int fn_82545E20();
extern int fn_82545F78();
extern int fn_825463B0();
extern int fn_825467B8();
extern void fn_825474D0();
extern int fn_825597C0();
extern int fn_8259A230();
extern void fn_82631920();
extern int fn_82648160();
extern int fn_82864E90();
extern int fn_828EC080();
extern int fn_82A1BB18();
extern unsigned int fn_82A1E300();
extern unsigned int fn_82A1F2F8();
extern unsigned int lbl_8320A898;
extern unsigned int lbl_8326B370;
extern unsigned int lbl_83276742;

/* WARNING: Inlined function: __savegprlr_29 */

ulonglong fn_82558B08(void)

{
  float fVar1;
  int iVar3;
  ulonglong uVar2;
  uint uVar4;
  undefined4 *puVar5;
  double dVar6;
  
  iVar3 = fn_82A1BB18();
  uVar2 = fn_8259A230(iVar3);
  if ((((uVar2 & 0xffffffff) == 0) && (DAT_8327fbe0 == 0)) && (DAT_8327fc0c != 0)) {
    DAT_8327fbe0 = 1;
    iVar3 = DAT_8327fc0c;
    if (lbl_83276742 != '\0') {
      do {
        do {
        } while (iVar3 == 0);
        fn_82631920(lbl_8320A898,(void *)0x0);
        fn_82648160(lbl_8320A898,lbl_8326B370,0);
        iVar3 = DAT_8327fc0c;
      } while( true );
    }
    iVar3 = fn_825597C0();
    uVar2 = (ulonglong)iVar3;
    if (iVar3 != 0) {
      if (DAT_8327679c == (code *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (*DAT_8327679c)();
      }
      if ((((int)uVar2 != 0) && (DAT_8327fbd8 == 0)) && (DAT_8327fbdc == 0)) {
        uVar4 = fn_82A1F2F8();
        uVar2 = (ulonglong)(int)uVar4;
        if (0x20 < (longlong)(uVar4 - DAT_8327fbd0)) {
          fn_82540108();
          DAT_8327fbd8 = 1;
          fn_82528D90();
          iVar3 = fn_825269D0(0x4f,0);
          puVar5 = (undefined4 *)fn_82864E90(iVar3);
          (**(code **)*puVar5)();
          fn_828EC080();
          fn_825269D0(0x13,0);
          fn_825474D0(0);
          fn_825467B8();
          if (DAT_8326b484 < 0x17) {
            fn_825474D0(DAT_8326b484);
          }
          fn_825463B0();
          fn_825269D0(0x14,0);
          fVar1 = (float)((double)DAT_8327f894 - 0.20000000298023224);
          dVar6 = 0.20000000298023224;
          if (*(float *)(&DAT_821954d8 + ((uint)(byte)((fVar1 < 0.0) << 2) | (uint)NAN(fVar1) << 2))
              < 0.0) {
            dVar6 = (double)DAT_8327f894;
          }
          fn_82545E20(0x3f,1);
          DAT_8327f67c = -(DAT_8327f67c != 0) & DAT_8327f67c;
          if (DAT_83276780 != (code *)0x0) {
            (*DAT_83276780)(dVar6);
          }
          if (DAT_83276784 != (code *)0x0) {
            (*DAT_83276784)();
          }
          fn_82545F78();
          fn_825269D0(0x1b,0);
          DAT_8327fbd0 = (ulonglong)uVar4;
          uVar4 = fn_82A1E300();
          uVar2 = (ulonglong)(int)uVar4;
          DAT_8327fbd8 = 0;
        }
      }
    }
    DAT_8327fbe0 = 0;
  }
  return uVar2;
}
