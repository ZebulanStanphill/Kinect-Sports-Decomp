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

extern int fn_82526C70();
extern int fn_82536070();
extern int fn_82552720();
extern unsigned char fn_825529B0();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

longlong fn_823A62E8(double param_1,int param_2)

{
  float fVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar5;
  void *pvVar6;
  ulonglong uVar7;
  undefined1 uStack_50;
  undefined1 auStack_4f [23];
  uchar uVar4;
  
  pvVar6 = (void *)(param_2 + 0x4c);
  uVar7 = (ulonglong)*(uint *)(*(int *)(*(int *)(param_2 + 8) + 0x2e0) + 0x98);
  uVar4 = fn_825529B0(pvVar6);
  lVar2 = (longlong)(char)uVar4;
  if (((*(uint *)(param_2 + 0x1c) < uVar7) && (uVar7 == (uVar7 / 10) * 10)) && (uVar7 < 0x12d)) {
    *(undefined4 *)(param_2 + 0x28) = 1;
  }
  if ((*(int *)(param_2 + 0x28) != 0) && (uVar4 == '\0')) {
    uStack_50 = 0;
    memset(auStack_4f,0,0xf);
    uVar7 = (uVar7 / 10) * 10;
    if ((uVar7 & 0xffffffff) < 300) {
      if ((uVar7 & 0xffffffff) < 100) {
        uVar5 = 0xffffffff821b5070;
      }
      else {
        uVar5 = 0xffffffff821b5068;
      }
      fn_82526C70(&uStack_50,0x10,uVar5,uVar7);
    }
    else {
      fn_82526C70(&uStack_50,0x10,0xffffffff821b505c);
    }
    fn_82536070(0xffffffff821b507c,&uStack_50);
    iVar3 = fn_82552720((void *)(*(int *)(*(int *)(param_2 + 8) + 0x174) + 0x84c),pvVar6,
                        (void *)(param_2 + 0x10),(void *)0x0,1,(void *)0x0,(void *)0x0);
    lVar2 = (longlong)iVar3;
    *(int *)(param_2 + 0x1c) = (int)uVar7;
    *(undefined4 *)(param_2 + 0x28) = 0;
  }
  if (*(int *)(param_2 + 0x24) == 0) {
    return lVar2;
  }
  fVar1 = (float)((double)*(float *)(param_2 + 0x2c) - param_1);
  *(float *)(param_2 + 0x2c) = fVar1;
  if (0.0 < fVar1) {
    if (*(int *)(param_2 + 0x28) != 0) {
      return lVar2;
    }
    if (uVar4 != '\0') {
      return lVar2;
    }
    uVar4 = fn_825529B0(pvVar6);
    if (uVar4 != '\0') {
      return (longlong)(char)uVar4;
    }
    iVar3 = fn_82552720((void *)(*(int *)(*(int *)(param_2 + 8) + 0x174) + 0x84c),pvVar6,
                        (void *)(param_2 + 0x14),(void *)0x0,1,(void *)0x0,(void *)0x0);
    lVar2 = (longlong)iVar3;
  }
  *(undefined4 *)(param_2 + 0x24) = 0;
  return lVar2;
}
