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

extern void fn_8267C498();
extern unsigned int fn_8278BDD0();
extern int * fn_8278BF48();
extern int fn_8278C498();
extern int fn_8278E0F0();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8278E3E8(int *param_1,undefined8 param_2,undefined4 *param_3)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  undefined1 auStack_30 [4];
  void *pvStack_2c;
  
  pvVar1 = (void *)*param_3;
  uVar4 = ZEXT48(pvVar1);
  if (uVar4 != 0) {
    *(int *)((int)pvVar1 + 4) = *(int *)((int)pvVar1 + 4) + 1;
  }
  uVar2 = fn_8278BDD0(auStack_30,pvVar1);
  if ((uVar4 & 0xffffffff) != 0) {
    fn_8267C498((void *)uVar4);
  }
  if ((*param_1 == 0) ||
     (iVar3 = fn_8278C498(param_1,param_3,*(uint *)(*param_1 + 4) & uVar2), iVar3 < 0)) {
    fn_8278E0F0(param_1,param_2,param_3,uVar2);
  }
  else {
    pvVar1 = (void *)*param_3;
    if (pvVar1 != (void *)0x0) {
      *(int *)((int)pvVar1 + 4) = *(int *)((int)pvVar1 + 4) + 1;
    }
    pvStack_2c = pvVar1;
    fn_8278BF48((void *)(iVar3 * 0xc + *param_1 + 0x10),&pvStack_2c);
    if (pvVar1 != (void *)0x0) {
      fn_8267C498(pvVar1);
    }
  }
  return;
}
