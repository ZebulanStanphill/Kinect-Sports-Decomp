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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_82FEF648();
extern void fn_82FF1438();
extern unsigned int lbl_83264574;

/* WARNING: Inlined function: __savegprlr_25 */

bool fn_82FF2D40(double param_1,undefined8 param_2,int param_3,void *param_4,char param_5,
                undefined4 *param_6)

{
  void *pvVar1;
  uint uVar2;
  void *pvVar3;
  double dVar4;
  double dVar5;
  
  RtlEnterCriticalSection(0xffffffff83264580);
  pvVar3 = (void *)0x0;
  dVar5 = 101.0;
  for (pvVar1 = lbl_83264574; pvVar1 != (void *)0x0; pvVar1 = *(void **)((int)pvVar1 + 0x10)) {
    if (((((param_3 == 0) || (*(int *)((int)pvVar1 + 0x70) == param_3)) &&
         ((dVar4 = (double)*(float *)((int)pvVar1 + 0xdc), dVar4 < dVar5 ||
          ((param_5 != '\0' && (dVar4 == dVar5)))))) &&
        ((*(byte *)((int)pvVar1 + 0xda) & 0x20) == 0)) &&
       (uVar2 = fn_82FEF648(pvVar1,param_4), (uVar2 & 0xff) != 0)) {
      dVar5 = dVar4;
      pvVar3 = pvVar1;
    }
  }
  if ((param_1 < dVar5) || ((param_5 != '\0' && (param_1 == dVar5)))) {
    pvVar3 = (void *)0x0;
  }
  else if (pvVar3 != (void *)0x0) {
    *param_6 = *(undefined4 *)((int)pvVar3 + 0x68);
    fn_82FF1438((int)pvVar3,param_4 == (void *)0x0);
  }
  RtlLeaveCriticalSection(0xffffffff83264580);
  return pvVar3 != (void *)0x0;
}
