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

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern unsigned __int64 fn_82E50CB8();
extern unsigned __int64 fn_82E50F10();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_82E54D90(int param_1,uint param_2,short param_3)

{
  uint uVar1;
  int *piVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  
  uVar6 = 0;
  fn_82E50CB8(param_1 + 8);
  if (*(uint *)(param_1 + 0x58) <= param_2) {
LAB_82e54dc4:
    uVar6 = 0xffffffff80070057;
    goto LAB_82e54ef8;
  }
  if (param_2 < *(uint *)(param_1 + 0x58)) {
    piVar2 = *(int **)(param_2 * 4 + *(int *)(param_1 + 0x54));
    uVar1 = piVar2[1];
    if (0x7e < uVar1) {
      uVar6 = 0xffffffffc00d36b2;
      goto LAB_82e54ef8;
    }
    uVar4 = 0;
    if (uVar1 != 0) {
      iVar5 = 0;
      do {
        if (*(short *)(iVar5 + *piVar2) == param_3) goto LAB_82e54dc4;
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 2;
      } while (uVar4 < (uint)piVar2[1]);
    }
    uVar4 = piVar2[2];
    if (uVar1 <= uVar4) {
      if (uVar1 == uVar4) {
        uVar7 = (ulonglong)(uVar4 * 3 >> 1) + 1;
        uVar3 = uVar7 * 2 & 0xfffffffe;
        if (0x7fffffff < uVar7) {
          uVar3 = 0xffffffffffffffff;
        }
        fn_82E50BE8((int)uVar3,0);
        if (uVar3 == 0) {
          uVar6 = 0xffffffff8007000e;
          goto LAB_82e54ef8;
        }
        memset(uVar3,0,uVar7 * 2 & 0xfffffffe);
        memcpy(uVar3,*piVar2,piVar2[2] << 1);
        if ((void *)*piVar2 != (void *)0x0) {
          fn_82E4FE40((void *)*piVar2);
        }
        *piVar2 = (int)uVar3;
        piVar2[2] = (int)uVar7;
      }
      *(short *)(piVar2[1] * 2 + *piVar2) = param_3;
      piVar2[1] = piVar2[1] + 1;
      goto LAB_82e54ef8;
    }
  }
  uVar6 = 0xffffffff8000ffff;
LAB_82e54ef8:
  fn_82E50F10(param_1 + 8);
  return uVar6;
}
