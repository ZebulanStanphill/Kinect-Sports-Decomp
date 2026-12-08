typedef union {unsigned v;struct {unsigned pad:30,bit1:1,bit0:1;}b;} Flags_827309D8;
typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_8267BE38();
extern int fn_8267C498();
extern int fn_82696330();
extern int fn_8269A990();
extern int fn_826CD420();
extern int fn_826CD840();
extern int fn_82700248();
extern int fn_8272DC58();


unsigned fn_827309D8(int *param_1,undefined4 param_2)

{
  Flags_827309D8 flags;
  undefined4 uVar2;
  int lVar3;
  int iVar4;
  struct {unsigned first,second,tail;} list;
  struct {unsigned char kind;unsigned pad;unsigned value;unsigned tail;} a,b;
  lVar3 = (*(code *)(*param_1 + 0x40))(param_1);
  if ((lVar3 != 0) && (*(int *)(param_1[0x28] + 0x114) != 0)) {
    flags.v = *(ushort *)(*(int *)(param_1[0x28] + 0x114) + 0x68);
    if ((flags.b.bit0 == 0) || ((unsigned char)flags.b.bit1 != 0)) {
      list.first = 0;
      list.second = 0;
      list.tail = 0;
      a.kind = 4;
      a.value = 2;
      fn_826CD420(&list.first,&a);
      fn_82696330(&a);
      b.kind = 4;
      b.value = param_2;
      fn_826CD420(&list.first,&b);
      fn_82696330(&b);
      iVar4 = fn_82700248(lVar3 + 0xa2c,4);
      *(undefined4 *)(iVar4 + 4) = 4;
      param_1[1] = param_1[1] + 1;
      if (*(unsigned *)(iVar4 + 8) != 0) {
        fn_8267C498(*(unsigned*)(iVar4+8));
      }
      {unsigned *pair=(unsigned*)(iVar4+8);pair[0]=(unsigned)param_1;
      if (*(unsigned *)(iVar4 + 0xc) != 0) {
        fn_8267C498(*(unsigned*)(iVar4+0xc));
      }
      pair[1]=0;}
      *(code **)(iVar4 + 0x2c) = fn_8272DC58;
      fn_826CD840(iVar4 + 0x30,&list.first);
      uVar2 = list.first;
      fn_8269A990(list.first,list.second);
      fn_8267BE38(uVar2);
    }
  }
  return 1;
}

