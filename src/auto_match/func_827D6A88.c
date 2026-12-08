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
extern void fn_822315A0();
extern unsigned int * fn_82517A50();
extern void fn_8256DE08();

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Removing unreachable block (ram,0x827d6b90) */
/* WARNING: Removing unreachable block (ram,0x827d6ba8) */
/* WARNING: Removing unreachable block (ram,0x827d6bac) */

int fn_827D6A88(int param_1,undefined4 param_2)

{
  unsigned int stack0x0000001c = 0;

  void *pvVar1;
  undefined4 uStack0000001c;
  undefined1 auStack_50 [8];
  int *piStack_48;
  void *pvStack_44;
  undefined4 uStack_40;
  void *pvStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  piStack_48 = (int *)0x0;
  pvStack_44 = (void *)0x0;
  uStack0000001c = param_2;
  fn_8256DE08(&piStack_48,(void *)0x0);
  uStack_40 = 0;
  pvStack_3c = (void *)0x0;
  fn_8256DE08(&uStack_40,(void *)0x0);
  RtlEnterCriticalSection(param_1 + 0x6c);
  pvVar1 = *(void **)(param_1 + 0x44);
  if (pvVar1 != *(void **)(param_1 + 0x48)) {
    do {
      fn_82517A50(&piStack_48,pvVar1);
      uStack_38 = 0;
      uStack_34 = 0;
      fn_8256DE08(&uStack_38,(void *)0x0);
      (**(code **)(*piStack_48 + 0x14))
                (piStack_48,&stack0x0000001c,0,&uStack_38,auStack_50,&uStack_40,0);
      pvVar1 = (void *)((int)pvVar1 + 8);
    } while (pvVar1 != *(void **)(param_1 + 0x48));
  }
  RtlLeaveCriticalSection(param_1 + 0x6c);
  if (pvStack_3c != (void *)0x0) {
    fn_822315A0(pvStack_3c);
  }
  if (pvStack_44 != (void *)0x0) {
    fn_822315A0(pvStack_44);
  }
  return param_1 + 1000;
}
