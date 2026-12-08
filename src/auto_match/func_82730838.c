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
extern int fn_8269D300();
extern int fn_826CD420();
extern int fn_826CD840();
extern int fn_82700248();
extern int fn_8272DC58();


typedef struct Fl_82730838 { unsigned short pad : 14; unsigned short b1 : 1; unsigned short b0 : 1; } Fl_82730838;
typedef struct Sub_82730838 { char pad[0x68]; Fl_82730838 f; } Sub_82730838;

int fn_82730838(unsigned *param_1,unsigned *param_2,uint *param_3)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar4;
  unsigned lVar5;
  unsigned char cVar8;
  undefined1 *puVar6;
  unsigned iVar7;
  int subi;
  Sub_82730838 *sub;
  ushort uVar3;
  unsigned char t3;
  int val;
  struct {unsigned data,size,capacity,pad;} vec;
  struct {unsigned char kind;unsigned pad,value,extra;} a,b,c;
    if (((((*param_3 & 0x20) == 0) && (lVar5 = (*(code *)(*param_1 + 0x40))(param_1), lVar5 != 0)) &&
      (cVar8 = fn_8269D300(lVar5,param_1), cVar8 != '\0')) &&
     ((iVar7 = *param_2, iVar7 == 0x40 || (iVar7 == 0x80)))) {
    subi = *(int *)(param_1[0x28] + 0x114);
    sub = (Sub_82730838 *)subi;
    if (subi != 0 && (uVar3 = *(ushort *)(subi + 0x68), (uVar3 & 1) == 0 || ((uVar3 >> 1) & 1) != 0)) {
      bVar1 = *(byte *)((unsigned)param_2 + 0xd);
      sVar2 = *(short *)(param_2 + 2);
      val = (bVar1 << 0x10) | sVar2;
      vec.data = 0;
      vec.size = 0;
      vec.capacity = 0;
      if (iVar7 == 0x40) {
        a.value = 0;
        a.kind = 4;
        fn_826CD420(&vec.data,&a);
        puVar6 = &a;
      }
      else {
        b.kind = 4;
        b.value = 1;
        fn_826CD420(&vec.data,&b);
        puVar6 = &b;
      }
      fn_82696330(puVar6);
      c.kind = 4;
      c.value = val;
      fn_826CD420(&vec.data,&c);
      fn_82696330(&c);
      iVar7 = fn_82700248(lVar5 + 0xa2c,4);
      *(undefined4 *)(iVar7 + 4) = 4;
      param_1[1] = param_1[1] + 1;
      if (*(unsigned *)(iVar7 + 8) != 0) {
        fn_8267C498(*(unsigned *)(iVar7+8));
      }
      *(unsigned **)(iVar7 + 8) = param_1;
      if (*(unsigned *)(iVar7 + 0xc) != 0) {
        fn_8267C498(*(unsigned *)(iVar7+0xc));
      }
      *(undefined4 *)(iVar7 + 0xc) = 0;
      *(code **)(iVar7 + 0x2c) = fn_8272DC58;
      fn_826CD840(iVar7 + 0x30,&vec.data);
      uVar4 = vec.data;
      fn_8269A990(uVar4,vec.size);
      fn_8267BE38(uVar4);
    }
    *param_3 = *param_3 | 0x20;
    return 1;
  }
  return 0;
}
