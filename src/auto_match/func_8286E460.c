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

extern unsigned char fn_828647C0();
extern void fn_82864898();
extern int fn_82864988();
extern int fn_82865170();
extern unsigned char fn_82866418();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_8286E460(int *param_1,uint *param_2,undefined8 param_3)

{
  bool bVar1;
  int iVar3;
  uchar uVar4;
  undefined8 uVar2;
  uint uVar5;
  uint uVar7;
  ulonglong uVar6;
  undefined1 auStack_70 [48];
  
  uVar7 = *param_2;
  uVar5 = param_2[1];
  bVar1 = false;
  iVar3 = fn_82864988(auStack_70,0xffffffff82021750);
  for (; uVar7 != uVar5; uVar7 = uVar7 + 0x24) {
    uVar4 = fn_828647C0(uVar7,iVar3);
    if (uVar4 != '\0') break;
  }
  fn_82864898(auStack_70);
  uVar5 = param_2[1];
  if ((uVar7 == uVar5) || (uVar7 == *param_2)) {
    for (uVar6 = (ulonglong)*param_2; (uVar6 & 0xffffffff) != (ulonglong)uVar5; uVar6 = uVar6 + 0x24
        ) {
      iVar3 = (**(code **)(*param_1 + 0xc))(param_1,uVar6,param_3);
      if (iVar3 < 0) {
        iVar3 = fn_82865170();
        fn_82866418(iVar3);
        bVar1 = true;
      }
      uVar5 = param_2[1];
    }
    uVar2 = 0xffffffffa0100000;
    if (!bVar1) {
      uVar2 = 0x20100000;
    }
  }
  else {
    uVar2 = 0xffffffffa0100000;
  }
  return uVar2;
}
