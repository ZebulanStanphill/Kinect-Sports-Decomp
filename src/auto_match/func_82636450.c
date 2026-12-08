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

extern void fn_826323F8();
extern void fn_826324B8();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82636450(int *param_1,int param_2)

{
  longlong lVar1;
  int *piVar2;
  
  param_1[0x136f] = 0;
  piVar2 = param_1 + 4;
  param_1[0x136d] = 0;
  lVar1 = 2;
  do {
    fn_826323F8(piVar2);
    lVar1 = lVar1 + -1;
    piVar2[0x9af] = 1;
    piVar2 = piVar2 + 0x9b4;
  } while (lVar1 != 0);
  if ((int *)param_1[0x136e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x136e] + 4))();
    param_1[0x136e] = 0;
  }
  param_1[0x136d] = param_2;
  param_1[0x1370] = 0;
  param_1[0x1378] = -1;
  lVar1 = 2;
  param_1[0x1377] = 0;
  param_1[0x137a] = 0;
  param_1[0x137c] = 0;
  piVar2 = param_1;
  do {
    fn_826324B8(piVar2 + 4,param_1);
    piVar2[0x9b5] = (int)param_1;
    piVar2[0x9b4] = 0;
    piVar2[0x944] = 0;
    piVar2[0x945] = 0;
    piVar2[0x946] = 0;
    piVar2[0x947] = 0;
    piVar2[0x948] = 0;
    piVar2[0x949] = 0;
    memset(piVar2 + 0x5c,0,0x23a0);
    memset(piVar2 + 0x95a,0,0x120);
    memset(piVar2 + 0x9a2,0,0x20);
    memset(piVar2 + 0x9aa,0,0x20);
    memset(piVar2 + 0x94a,0,0x40);
    lVar1 = lVar1 + -1;
    piVar2 = piVar2 + 0x9b4;
  } while (lVar1 != 0);
  param_1[0x1372] = 0;
  param_1[0x1375] = 0;
  param_1[0x136e] = 0;
  *param_1 = -(uint)(((uint)param_1[0x136d] >> 6 & 1) != 0);
  return;
}
