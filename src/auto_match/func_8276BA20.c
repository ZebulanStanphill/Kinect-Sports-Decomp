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

extern void fn_8267BE38();
extern int fn_826A8E58();
extern void fn_82766D88();
extern void fn_827673B0();
extern void fn_82768DE0();
extern void fn_8276AB50();
extern int fn_8276B860();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_8276BA20(undefined8 param_1,int param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  int *piVar6;
  ushort uVar7;
  ushort uStack_68;
  ushort uStack_66;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  
  uStack_40 = 0;
  puVar2 = &uStack_50;
  uStack_48 = 0;
  uStack_44 = 0;
  fn_82768DE0(puVar2,(void *)(param_2 + 0x2c));
  uStack_68 = 0;
  uStack_66 = 0;
  uStack_64 = 0;
  uStack_58 = 0;
  uStack_60 = *puVar2;
  uVar5 = 0;
  uVar7 = 0;
  bVar1 = false;
  cVar3 = fn_826A8E58(&uStack_60,&uStack_58);
  if (cVar3 == '\0') {
    uStack_68 = 0;
    uStack_66 = 0;
    uStack_64 = 0;
    uStack_58 = 0;
    piVar6 = (*((unsigned int *)(&(uStack_60)) + 0));
    uVar5 = 0;
    do {
      if (bVar1) {
        uVar4 = *(ushort *)((*((unsigned int *)(&(uStack_60)) + 1)) * 8 + *piVar6 + 0xc);
        if ((uint)uVar7 == uVar4 - 1) goto LAB_8276bac0;
        uStack_68 = uVar5;
        uStack_66 = uVar7;
        fn_8276AB50(&uStack_48,&uStack_68);
        bVar1 = false;
      }
      else {
        bVar1 = true;
        uVar4 = *(ushort *)((*((unsigned int *)(&(uStack_60)) + 1)) * 8 + *piVar6 + 0xc);
        uVar5 = uVar4;
LAB_8276bac0:
        fn_82766D88(&uStack_60);
        piVar6 = (*((unsigned int *)(&(uStack_60)) + 0));
        uVar7 = uVar4;
      }
      cVar3 = fn_826A8E58(&uStack_60,&uStack_58);
    } while (cVar3 == '\0');
  }
  if (bVar1) {
    uStack_68 = uVar5;
    uStack_66 = uVar7;
    fn_8276AB50(&uStack_48,&uStack_68);
  }
  fn_827673B0(&uStack_48,0,uStack_44);
  fn_8276B860(param_1,&uStack_48);
  fn_8267BE38(uStack_48);
  return param_1;
}
