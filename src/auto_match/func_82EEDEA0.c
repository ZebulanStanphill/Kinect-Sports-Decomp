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
extern int fn_82EEDA80();
extern unsigned char fn_82EEDC00();
extern void fn_82F41B20();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82EEDEA0(int param_1)

{
  void *pvVar1;
  int iVar2;
  void *apvStack_30 [2];
  
  *(undefined4 *)(param_1 + 0x74) = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    do {
      apvStack_30[0] = (void *)0x0;
      fn_82EEDC00(param_1 + 8,0,apvStack_30);
      if ((*(int *)(param_1 + 0x70) != 0) &&
         (iVar2 = fn_82EEDA80((void *)(param_1 + 8),0), -1 < iVar2)) {
        *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
      }
      pvVar1 = apvStack_30[0];
      if (ZEXT48(apvStack_30[0]) != 0) {
        fn_82F41B20(ZEXT48(apvStack_30[0]));
        fn_82E4FE40(pvVar1);
      }
    } while (*(int *)(param_1 + 0x70) != 0);
  }
  return;
}
