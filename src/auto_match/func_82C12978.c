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

extern unsigned __int64 fn_82C10B28();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82C12978(int param_1,undefined4 *param_2)

{
  void *pvVar1;
  void *apvStack_30 [4];
  
  apvStack_30[0] = (void *)*param_2;
  while (apvStack_30[0] != (void *)0x0) {
    pvVar1 = *(void **)(*(int *)((int)apvStack_30[0] + 0x14) + 4);
    fn_82C10B28((ulonglong)*(uint *)(param_1 + 0x40),3,apvStack_30[0]);
    fn_82C10B28((ulonglong)*(uint *)(param_1 + 0x40),3,(void *)((int)apvStack_30[0] + 0x14));
    fn_82C10B28((ulonglong)*(uint *)(param_1 + 0x40),3,apvStack_30);
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
    apvStack_30[0] = pvVar1;
  }
  *param_2 = 0;
  return;
}
