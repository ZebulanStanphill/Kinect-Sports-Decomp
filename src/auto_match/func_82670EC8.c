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

extern int _erase____Tree_V___Tset_traits_UElement_82825AD0__U__less_UElement_82825AD0___std__V__allocator_UElement_82825AD0___3__0A__std___std__QAA_AV___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_82825AD0__U__less_UElement_82825AD0___std__V__allocator_UElement_82825AD0___3__0A__std___std___2_V32__Z();
extern void fn_82829120();

void fn_82670EC8(int param_1,undefined4 param_2)

{
  unsigned int stack0x0000001c = 0;

  undefined4 uStack0000001c;
  int aiStack_20 [2];
  
  uStack0000001c = param_2;
  fn_82829120(aiStack_20,(void *)(param_1 + 100),&stack0x0000001c);
  if (aiStack_20[0] != *(int *)(param_1 + 0x68)) {
    if (*(uint *)(aiStack_20[0] + 0x10) < 2) {
      _erase____Tree_V___Tset_traits_UElement_82825AD0__U__less_UElement_82825AD0___std__V__allocator_UElement_82825AD0___3__0A__std___std__QAA_AV___Tree_const_iterator_V___Tree_val_V___Tset_traits_UElement_82825AD0__U__less_UElement_82825AD0___std__V__allocator_UElement_82825AD0___3__0A__std___std___2_V32__Z
                (aiStack_20,(void *)(param_1 + 100));
    }
    else {
      *(uint *)(aiStack_20[0] + 0x10) = *(uint *)(aiStack_20[0] + 0x10) - 1;
    }
  }
  return;
}
