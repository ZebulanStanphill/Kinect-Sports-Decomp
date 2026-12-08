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
extern int fn_825480E0();
extern int fn_8262FBD8();
extern int fn_8263BDD8();
extern int fn_8265CA60();
extern int fn_82837D98();
extern int fn_8284C850();
extern int fn_8284C858();
extern unsigned int iStack_80;
extern unsigned int uStack_7c;


void fn_82578538(int param_1)

{
  
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int lVar5;
  int lVar6;
  int iVar7;int resource;unsigned *rp20,*rp30;
  struct {int first,second;int a,b;char buf[16];} state;
  
  iVar1 = fn_8284C850(*(undefined4 *)(*(int *)(param_1 + 100) + 0x14));
  iVar1 = iVar1 >> 3;
  iVar2 = fn_8284C858(*(undefined4 *)(*(int *)(param_1 + 100) + 0x14));
  iVar2 = iVar2 >> 3;
  fn_82837D98(*(undefined4 *)(*(int *)(param_1 + 100) + 0x14),0,&state.first);
  *(int *)(param_1 + 0x94) = iVar1;
  *(int *)(param_1 + 0x98) = iVar2;
  *(undefined4 *)(param_1 + 0x9c) = 0xc;
  resource=state.first;rp30=(unsigned*)(resource+0x30);rp20=(unsigned*)(resource+0x20);
  uVar3 = fn_8265CA60(iVar2 * iVar1 * 0xc);
  *(undefined4 *)(param_1 + 0xa0) = uVar3;
  lVar5 = 0;
  iVar4 = 0;
  do {
    fn_8263BDD8(resource,lVar5,3,0x10,&state.second,state.buf,&state.b,&state.a);
    lVar6 = 0;
    if (0 < iVar2) {
      do {
        iVar7 = 0;
        if (0 < iVar1) {
          do {
            uVar3 = fn_825480E0(state.second,iVar1,iVar7,lVar6);
            *(undefined1 *)(*(int *)(param_1 + 0xa0) + (iVar4 + (int)lVar6) * iVar1 + iVar7) =
                 (unsigned)uVar3 >> 16;
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar1);
        }
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < iVar2);
    }
    fn_8262FBD8(resource,*rp20 & 0xfffff000,
                      *rp30 & 0xfffff000);
    lVar5 = lVar5 + 1;
    iVar4 = iVar4 + iVar2;
  } while ((int)lVar5 < 0xc);
  return;
}

