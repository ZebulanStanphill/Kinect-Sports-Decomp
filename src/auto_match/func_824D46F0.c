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
extern void fn_830B4CB0();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_824D46F0(int param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  uchar uVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  
  *(int *)(param_1 + 0x170) = param_2;
  pvVar1 = *(void **)(param_1 + 0x178);
  iVar2 = *(int *)(param_1 + 0x174);
  pvVar5 = (void *)0x0;
  iVar6 = 0;
  if (pvVar1 != (void *)0x0) {
    uVar3 = fn_8223AAC0(pvVar1);
    if (uVar3 != '\0') {
      pvVar5 = pvVar1;
      iVar6 = iVar2;
    }
  }
  pvVar1 = *(void **)(param_1 + 0x180);
  iVar2 = *(int *)(param_1 + 0x17c);
  pvVar7 = (void *)0x0;
  iVar8 = 0;
  if ((pvVar1 != (void *)0x0) && (uVar3 = fn_8223AAC0(pvVar1), uVar3 != '\0')) {
    pvVar7 = pvVar1;
    iVar8 = iVar2;
  }
  if ((iVar6 != 0) && (iVar8 != 0)) {
    if ((param_2 == 2) || (param_2 == 3)) {
      fn_830B4CB0(iVar6,1);
      uVar4 = 1;
    }
    else {
      fn_830B4CB0(iVar6,0);
      uVar4 = 0;
    }
    fn_830B4CB0(iVar8,uVar4);
  }
  if (pvVar7 != (void *)0x0) {
    fn_822315A0(pvVar7);
  }
  if (pvVar5 != (void *)0x0) {
    fn_822315A0(pvVar5);
  }
  return;
}
