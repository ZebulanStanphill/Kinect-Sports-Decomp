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
extern void fn_826920F0();
extern unsigned int lbl_831E7E60;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82692150(void *param_1,void *param_2)

{
  void *pvVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)lbl_831E7E60;
  RtlEnterCriticalSection(uVar2 + 0x2c4);
  pvVar1 = *(void **)((int)param_1 + 0x21c);
  if (((pvVar1 != (void *)0x0) && (pvVar1 != param_2)) && (*(int *)((int)pvVar1 + 0x10) == 0)) {
    fn_826920F0(param_1,pvVar1);
  }
  *(undefined4 *)((int)param_1 + 0x21c) = 0;
  if ((ulonglong)*(uint *)((int)param_1 + 0x20c) -
      (ulonglong)(uint)(*(int *)((int)param_1 + 0x1a8) << (*(uint *)((int)param_1 + 0x14) & 0x3f))
      == (ulonglong)*(uint *)((int)param_1 + 0x210)) {
    if ((ulonglong)(uint)(*(int *)((int)param_1 + 0x200) + *(int *)((int)param_2 + 0x18)) <=
        (ulonglong)*(uint *)((int)param_1 + 0x20c)) {
      fn_826920F0(param_1,param_2);
    }
  }
  else {
    *(void **)((int)param_1 + 0x21c) = param_2;
  }
  RtlLeaveCriticalSection(uVar2 + 0x2c4);
  return;
}
