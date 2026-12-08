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
extern unsigned int *auStack_68;
extern int fn_82AD1918();
extern int fn_82AD1978();
extern int fn_82B25248();
extern int fn_82B82D28();
extern int fn_82B84350();
extern unsigned int uStack_6c;
extern unsigned int uStack_70;


void fn_82B28AC0(int param_1,uint param_2,uint *param_3,int param_4,uint param_5,uint param_6
                  ,uint param_7)

{
  uint uVar1;
  uint uVar3;
  undefined4 uVar2;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  int uVar11;
  unsigned char uVar12;
  struct {uint last,mid,first;} tmp;
  
  fn_82B25248(param_1,param_3[3],*(undefined4 *)(param_1 + 0x28c));
  uVar5 = *param_3;
  uVar12 = (uint)(uVar5 >> 0x19) & 7;
  if (uVar12 == 1) {
    puVar9 = (uint *)(param_3[3] + 4);
    for (puVar8 = (uint *)*puVar9; puVar8 != param_3; puVar8 = (uint *)puVar8[2]) {
      puVar9 = puVar8 + 2;
    }
    *puVar9 = param_3[2];
    param_3[2] = *(uint *)(param_5 + 4);
    *(uint **)(param_5 + 4) = param_3;
    param_3[3] = param_5;
    *param_3 = (uint)((param_6 & 0xffffffff) << 5) & 0x360 | 0x1c80 | *param_3 & 0xfffffc80 |
               (uint)param_7 & 0x1f;
  }
  else {
    uVar3 = fn_82B84350(param_1,*(undefined4 *)(param_2 + 0x1c),0,uVar12);
    {uint *h=(uint*)((param_2&~1u)+0x24);uint *p=(uint*)((uVar3&~1u)+0x24);uint owner=(uint)h-0x24;uint link=(uint)p-0x24;p[0]=h[0];*(uint*)(h[0]&~1u)=link;p[1]=owner;h[0]=(uint)(p+1);}
    uVar11=0;
    if ((uVar5 >> 0x19 & 7) != 0) {
      puVar10 = (undefined4 *)(uVar3 + 0x2c);
      do {
        if ((int)uVar11 == param_4){uVar7=param_7;uVar6=param_6;uVar5=param_5;}else {
          fn_82B82D28(param_3,uVar11,&tmp.first,&tmp.mid,&tmp.last,0,0,0);
          uVar7 = (uint)tmp.last;
          uVar6 = (uint)tmp.mid;
          uVar5 = tmp.first;
        }
        uVar2 = fn_82AD1918(param_1,uVar5,uVar6,uVar7);
        uVar4 = fn_82AD1978(uVar3,uVar2);
        {uint *slot=puVar10;*slot=uVar4;}
        uVar11 = uVar11 + 1;
        puVar10 = puVar10 + 1;
      } while ((uVar11 & 0xffffffff) < uVar12);
    }
    puVar9 = (uint *)(param_3[3] + 4);
    for (puVar8 = (uint *)*puVar9; puVar8 != param_3; puVar8 = (uint *)puVar8[2]) {
      puVar9 = puVar8 + 2;
    }
    *puVar9 = param_3[2];
    param_3[2] = *(uint *)(uVar3 + 4);
    *(uint **)(uVar3 + 4) = param_3;
    param_3[3] = uVar3;
    *param_3 = *param_3 & 0xffffe000 | 0x1c80;
    fn_82B25248(param_1,uVar3,*(undefined4 *)(param_1 + 0x28c));
  }
  return;
}

