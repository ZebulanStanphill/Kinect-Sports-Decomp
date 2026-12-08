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

extern void fn_8265C9E0();
extern int fn_82F51A50();
extern int fn_82F51AC0();
extern int fn_82F52188();
extern int fn_82F526B8();
extern int fn_82F52850();
extern unsigned int * fn_82F52D78();
extern unsigned int lbl_83262350;
extern unsigned int lbl_83262358;
extern unsigned int lbl_83262360;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82F4E9C8(void)

{
  int iVar3;
  void *pvVar4;
  ulonglong uVar1;
  undefined8 uVar2;
  uint uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined1 auStack_40 [32];
  
  iVar3 = fn_82F526B8(0x8210);
  if (iVar3 == 0) {
    lbl_83262360 = 0;
  }
  else {
    lbl_83262360 = fn_82F52850();
  }
  puVar6 = &lbl_83262358;
  uVar5 = 0;
  do {
    pvVar4 = (void *)fn_82F526B8(0xc);
    if (pvVar4 == (void *)0x0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = fn_82F52D78(pvVar4,uVar5);
    }
    *puVar6 = pvVar4;
    puVar6 = puVar6 + 1;
    uVar5 = uVar5 + 1;
  } while ((int)puVar6 < -0x7cd9dca0);
  puVar6 = &lbl_83262350;
  uVar7 = 0;
  do {
    uVar1 = 8;
    fn_8265C9E0(8);
    if ((uVar1 & 0xffffffff) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = fn_82F51A50();
    }
    *puVar6 = (int)uVar2;
    fn_82F52188(auStack_40,uVar2,1);
    fn_82F51AC0(uVar7,*puVar6);
    puVar6 = puVar6 + 1;
  } while ((int)puVar6 < -0x7cd9dca8);
  return;
}
