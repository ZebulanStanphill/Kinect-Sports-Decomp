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

extern void fn_822315A0();
extern unsigned char fn_8223AAC0();
extern unsigned int * fn_82365BD8();
extern unsigned int lbl_821AD588;
extern unsigned int lbl_821B4840;

/* WARNING: Inlined function: __savegprlr_23 */

undefined4 *
fn_82393000(undefined4 *param_1,void *param_2,undefined4 *param_3,void *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  uchar uVar4;
  void *pvVar2;
  void *pvVar3;
  void *pvVar5;
  void *pvVar6;
  undefined4 uStack_70;
  void *pvStack_6c;
  undefined4 uStack_68;
  void *pvStack_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  
  param_1[1] = 1;
  *param_1 = &lbl_821AD588;
  param_1[2] = 1;
  if (param_1 + 3 != (undefined4 *)0x0) {
    pvVar2 = (void *)param_5[1];
    uVar1 = *param_5;
    uStack_68 = 0;
    pvStack_64 = (void *)0x0;
    pvVar5 = (void *)0x0;
    if (pvVar2 != (void *)0x0) {
      uVar4 = fn_8223AAC0(pvVar2);
      if (uVar4 != '\0') {
        pvVar5 = pvVar2;
        uStack_68 = uVar1;
        pvStack_64 = pvVar2;
      }
    }
    pvVar2 = (void *)param_3[1];
    uVar1 = *param_3;
    pvStack_6c = (void *)0x0;
    uStack_70 = 0;
    pvVar6 = (void *)0x0;
    if ((pvVar2 != (void *)0x0) && (uVar4 = fn_8223AAC0(pvVar2), uVar4 != '\0')) {
      pvVar6 = pvVar2;
      uStack_70 = uVar1;
      pvStack_6c = pvVar2;
    }
    pvVar2 = fn_82365BD8(auStack_60,param_4);
    pvVar3 = fn_82365BD8(auStack_58,param_2);
    param_1[4] = 0;
    param_1[3] = &lbl_821B4840;
    fn_82365BD8(param_1 + 9,pvVar3);
    fn_82365BD8(param_1 + 0xb,&uStack_70);
    fn_82365BD8(param_1 + 0xd,pvVar2);
    fn_82365BD8(param_1 + 0xf,&uStack_68);
    if (*(void **)((int)pvVar3 + 4) != (void *)0x0) {
      fn_822315A0(*(void **)((int)pvVar3 + 4));
    }
    if (pvVar6 != (void *)0x0) {
      fn_822315A0(pvVar6);
    }
    if (*(void **)((int)pvVar2 + 4) != (void *)0x0) {
      fn_822315A0(*(void **)((int)pvVar2 + 4));
    }
    if (pvVar5 != (void *)0x0) {
      fn_822315A0(pvVar5);
    }
  }
  return param_1;
}
