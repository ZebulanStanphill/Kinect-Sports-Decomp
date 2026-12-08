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
extern int fn_82267628();
extern int XMemCpy();


static char *copy_text(char *d, char *s) {
  char *p=d;
  char *end=d+0x40;
  char ch;
  --s;
  do {
    if (p >= end) break;
    ch=*++s;
    *p++=ch;
  } while(ch);
  if (p==end) p[-1]=0;
  return d;
}

void fn_82267218(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int lVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  
  iVar6 = *(int *)(param_1 + 0x5d8);
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x478)) {
    iVar7 = iVar6 * 0x48;
    lVar5 = 0;
    puVar8 = (undefined4 *)(param_1 + 0xd4);
    do {
      if (iVar6 < *(int *)(param_1 + 0x474)) {
        puVar8[-1] = *(undefined4 *)(*(int *)(param_1 + 0x470) + iVar7 + 0x40);
        *puVar8 = *(undefined4 *)(*(int *)(param_1 + 0x470) + iVar7 + 0x44);
        if (*(uint *)(param_1 + 0x5dc) != 0) {
          XMemCpy(puVar8 + -0xc,lVar5 + *(uint *)(param_1 + 0x5dc),0x24);
        }
        fn_82267628(*(undefined4 *)(param_1 + 0x5c0), copy_text((char *)(puVar8-0x35), (char *)(*(int *)(param_1+0x470)+iVar7)));
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 0x24;
      puVar8 = puVar8 + 0x38;
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x48;
    } while (iVar4 < *(int *)(param_1 + 0x478));
  }
  return;
}

