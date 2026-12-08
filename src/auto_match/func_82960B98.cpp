struct Output_82960B98{unsigned value;};
typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;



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


class Interface_82960B98 { public:
virtual void pad0();
virtual void pad1();
virtual void pad2();
virtual void pad3();
virtual void pad4();
virtual void pad5();
virtual void pad6();
virtual void pad7();
virtual void pad8();
virtual void pad9();
virtual void pad10();
virtual void pad11();
virtual void pad12();
virtual void pad13();
virtual void pad14();
virtual void pad15();
virtual void pad16();
virtual void pad17();
virtual void pad18();
virtual void pad19();
virtual void pad20();
virtual void pad21();
virtual void pad22();
virtual void pad23();
virtual void pad24();
virtual void pad25();
virtual void pad26();
virtual void pad27();
virtual unsigned vf70(unsigned); virtual unsigned vf74(unsigned); };
extern "C" int fn_82960B98(Interface_82960B98 *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  unsigned int iVar1;
  int uVar2;
  
  iVar1 = param_1->vf70(*(unsigned *)(param_2+0x6c));
  if (iVar1 == 0xffff) {
    *param_4 = 0;
    uVar2 = param_1->vf74(*(unsigned *)(param_2+0x6c));
    *param_3 = uVar2;
  }
  else {
    if (iVar1 == 0x11) {
      uVar2 = 1;
    }
    else {
      if (iVar1 == 0x12) {uVar2=0;goto store;} else {
        *param_4 = 1;
        *param_3 = *(undefined4 *)(param_2 + 0xc);
        goto done;
      }
      uVar2 = 0;
    }
store: {unsigned *out=param_4;*out=0x11;}
    ((Output_82960B98 *)param_3)->value=uVar2;
  }
done: return 0;
}

