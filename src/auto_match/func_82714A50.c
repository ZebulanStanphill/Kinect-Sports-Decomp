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
extern int fn_82695468();
extern void fn_826954C0();
extern void fn_8269A1F0();
extern int fn_8269CEE0();
extern int memcpy();

void fn_82714A50(void *param_1)

{
  void *pvVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [4];
  float fStack_3c;
  float fStack_34;
  float fStack_2c;
  
  uVar2 = fn_82695468(param_1,0x15);
  if ((uVar2 & 0xff) == 0) {
    fn_826954C0(param_1,"Color");
  }
  else {
    uVar3 = (ulonglong)*(uint *)((int)param_1 + 8) - 0x10;
    if ((ulonglong)*(uint *)((int)param_1 + 8) == 0) {
      uVar3 = 0;
    }
    if ((uVar3 & 0xffffffff) != 0) {
      fn_8269CEE0(&uStack_50,uVar3 + 0x30);
      pvVar1 = (*((unsigned int *)(&(uStack_50)) + 0));
      if ((*((unsigned int *)(&(uStack_50)) + 0)) != (void *)0x0) {
        *(int *)((int)(*((unsigned int *)(&(uStack_50)) + 0)) + 4) = *(int *)((int)(*((unsigned int *)(&(uStack_50)) + 0)) + 4) + 1;
        fn_8267C498((*((unsigned int *)(&(uStack_50)) + 0)));
        memcpy(auStack_40,(int)(*((unsigned int *)(&(uStack_50)) + 0)) + 0x24,0x20);
        (*((unsigned int *)(&(uStack_50)) + 1)) = (uint)(longlong)fStack_2c;
        uVar2 = (*((unsigned int *)(&(uStack_50)) + 1));
        uStack_48 = (longlong)fStack_34;
        uStack_50 = (longlong)fStack_3c;
        fn_8269A1F0(*(void **)((int)param_1 + 4),
                    (((*((unsigned int *)(&(uStack_50)) + 1)) & 0xff) << 8 | (*((unsigned int *)(&(uStack_48)) + 1)) & 0xff) << 8 | uVar2 & 0xff);
        fn_8267C498(pvVar1);
      }
    }
  }
  return;
}
