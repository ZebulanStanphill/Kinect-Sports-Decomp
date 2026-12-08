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

extern int _erase____Tree_V___Tset_traits_UElement_82F573F8__U__less_UElement_82F573F8___std__V__allocator_UElement_82F573F8___3__0A__std___std__QAA_AV___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_82F573F8__U__less_UElement_82F573F8___std__V__allocator_UElement_82F573F8___3__0A__std___std___2_V32__Z();
extern void fn_82F56D40();
extern void fn_82F56DC0();
extern int fn_82F58028();
extern int fn_82F58670();

void fn_82F588C0(undefined8 param_1,int *param_2)

{
  unsigned int stack0x0000001c = 0;

  void *pvVar1;
  int *piStack0000001c;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  
  iStack_30 = *param_2;
  if (iStack_30 != 0) {
    piStack0000001c = param_2;
    fn_82F56D40(&uStack_2c,(void *)param_1,&iStack_30);
    pvVar1 = (void *)fn_82F58670(param_1,&iStack_30);
    fn_82F56DC0(&iStack_30,pvVar1,&stack0x0000001c);
    _erase____Tree_V___Tset_traits_UElement_82F573F8__U__less_UElement_82F573F8___std__V__allocator_UElement_82F573F8___3__0A__std___std__QAA_AV___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_82F573F8__U__less_UElement_82F573F8___std__V__allocator_UElement_82F573F8___3__0A__std___std___2_V32__Z
              (auStack_28,pvVar1,iStack_30);
    if (*(int *)((int)pvVar1 + 8) == 0) {
      fn_82F58028(auStack_28,param_1,uStack_2c);
    }
  }
  return;
}
