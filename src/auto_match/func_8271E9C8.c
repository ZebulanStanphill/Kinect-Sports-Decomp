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
extern void fn_82681838();
extern int fn_826959C8();
extern int fn_8269F500();
extern void fn_826A7398();
extern int fn_82711FA8();

void fn_8271E9C8(int param_1)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  int iVar3;
  void *apvStack_20 [2];
  
  puVar1 = *(undefined1 **)(param_1 + 4);
  fn_826959C8(puVar1);
  *puVar1 = 1;
  uVar2 = ZEXT48(*(void **)(param_1 + 0x18));
  if (uVar2 != 0) {
    fn_826A7398(*(void **)(param_1 + 0x18));
    fn_82711FA8(apvStack_20,uVar2);
    if (apvStack_20[0] != (void *)0x0) {
      iVar3 = *(int *)((int)apvStack_20[0] + 0x80);
      if (iVar3 == 0) {
        iVar3 = fn_8269F500(apvStack_20[0]);
      }
      fn_82681838(*(void **)(param_1 + 4),(void *)(iVar3 + 0xc));
      fn_8267C498(apvStack_20[0]);
    }
  }
  return;
}
