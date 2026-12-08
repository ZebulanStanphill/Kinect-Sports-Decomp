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
extern int fn_8267B890();
extern int fn_8267C498();
extern int fn_8267C4C8();
extern int fn_8267C4F0();
extern int fn_826CBFF0();
extern int fn_826CD330();
extern unsigned int lbl_8200BD9C;
extern unsigned int lbl_831E7E64;


static __forceinline unsigned *Ctor24_826D06C8(unsigned *p)
{
  p[2] = 0; p[3] = 0; p[4] = 0; p[5] = 0; p[6] = 0; p[7] = 0; p[8] = 0;
  p[0] = 100; p[1] = 0;
  return p;
}
static __forceinline unsigned *Ctor14_826D06C8(unsigned *p)
{
  p[1] = 1; p[0] = (unsigned)&lbl_8200BD9C; p[2] = 0; p[3] = 0; p[4] = 0;
  return p;
}

void fn_826D06C8(int param_1,unsigned int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  unsigned *puVar2;
  unsigned *mem;
  uint uVar3;
  int iVar4;
  unsigned * apuStack_50;
  
  if (*(unsigned *)(param_1 + 0x1b4) == 0) {
    mem = (unsigned *)fn_8267B890(lbl_831E7E64,0x24,0);
    puVar2 = mem != 0 ? Ctor24_826D06C8(mem) : 0;
    *(unsigned **)(param_1 + 0x1b4) = puVar2;
  }
  for (uVar3 = 0; uVar3 < *(uint *)(*(int *)(param_1 + 0x1b4) + 0xc); uVar3++) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x1b4) + 8);
      if (*(uint *)(*(int *)(uVar3 * 4 + iVar1) + 8) == param_2) {
        iVar4 = *(int *)(uVar3 * 4 + iVar1);
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        puVar2 = *(unsigned **)(uVar3 * 4 + iVar1);
        if (puVar2 != (unsigned *)0x0) goto LAB_826d0840;
        break;
      }
  }
  mem = (unsigned *)fn_8267B890(lbl_831E7E64,0x14,0);
  puVar2 = mem != 0 ? Ctor14_826D06C8(mem) : 0;
  apuStack_50 = puVar2;
  if (param_2 != 0) {
    fn_8267C4C8(param_2);
  }
  if (puVar2[2] != 0) {
    fn_8267C4F0(puVar2[2]);
  }
  puVar2[2] = (int)param_2;
  fn_826CD330(*(uint *)(param_1 + 0x1b4) + 8,&apuStack_50);
  fn_826CBFF0(param_1,*(undefined4 *)(param_1 + 0xa0));
LAB_826d0840:
  puVar2[3] = param_3;
  puVar2[4] = param_4;
  if ((unsigned)param_4 != 0) {
    *(int *)(param_4 + 0x1c) = *(int *)(param_4 + 0x1c) + 1;
    fn_8267C4C8(puVar2[4]);
  }
  fn_8267C498(puVar2);
  return;
}
