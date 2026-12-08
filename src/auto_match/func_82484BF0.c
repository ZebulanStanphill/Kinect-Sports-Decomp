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
extern int fn_8225F160();
extern int fn_82485850();


static __forceinline void Cp_82484BF0(char *d, char *s, int n)
{
  char *e = d + n;
  char c;
  do {
    if (d >= e) break;
    c = *s++;
    *d = c;
    d++;
  } while (c != 0);
  if (d == e) d[-1] = 0;
}
void fn_82484BF0(char *param_1)
{
  int *piVar2;
  int *puVar3;
  int iVar4;
  int iVar6;
  int *piVar7;
  int i;

  Cp_82484BF0(param_1 + 0x34, param_1 + 0x434, 0x100);
  iVar6 = 0;
  if (*(unsigned int *)(param_1 + 0x1c) != 0) {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0x1c);
  }
  piVar2 = (int *)fn_8225F160();
  if (*piVar2 != 2) {
    Cp_82484BF0(param_1 + 0x134, param_1 + 0x534, 0x100);
    fn_82485850(param_1, param_1 + 0x634);
    Cp_82484BF0(param_1 + 0x334, param_1 + 0x734, 0x100);
  }
  puVar3 = (int *)fn_8225F160();
  puVar3[7] = 0;
  puVar3[8] = 0;
  *puVar3 = 2;
  puVar3[9] = 0;
  puVar3[10] = 4;
  *(int *)(fn_8225F160() + 8) = 2;
  piVar7 = (int *)(param_1 + 0x838);
  for (i = 0; i < 4; i++) {
    if (*piVar7 != 4) iVar6++;
    piVar7 += 0x108;
  }
  iVar4 = fn_8225F160();
  *(int *)(iVar4 + 0x5c) = iVar6;
}


