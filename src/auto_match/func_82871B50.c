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

extern void fn_8259BDA8();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82871B50(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  puStack_30 = (undefined4 *)*puVar1;
  while( true ) {
    if (puStack_30 == puVar1) break;
    piVar2 = (int *)puStack_30[3];
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0x4c))(piVar2);
      if (iVar3 == param_2) {
        uStack_2c = 0;
        (**(code **)(*piVar2 + 0x50))(piVar2,&uStack_2c);
      }
    }
    fn_8259BDA8(&puStack_30);
    puVar1 = *(undefined4 **)(param_1 + 8);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  puStack_30 = (undefined4 *)*puVar1;
  while (puStack_30 != puVar1) {
    piVar2 = (int *)puStack_30[3];
    if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x4c))(piVar2), iVar3 == param_2))
    {
      uStack_2c = 0;
      (**(code **)(*piVar2 + 0x50))(piVar2,&uStack_2c);
    }
    fn_8259BDA8(&puStack_30);
    puVar1 = *(undefined4 **)(param_1 + 0x28);
  }
  return 0x20110000;
}
