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
typedef struct Rec_82967EE0 { uint hdr; uint x4; uint *vals; uint cnt; uint *ids; } Rec_82967EE0;
typedef struct Slot_82967EE0 { int x0; int kind; int x8; char pad[0x3c]; int link; } Slot_82967EE0;

ulonglong fn_82967EE0(int param_1,uint param_2,double *param_3,double *param_4)
{
  int iVar2;
  Rec_82967EE0 *puVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint i;

  iVar2 = *(int *)(param_2 * 4 + *(int *)(param_1 + 0x14));
  iVar5 = *(int *)(iVar2 + 0x48);
  if ((iVar5 != -1) && (*(int *)(iVar2 + 8) == -1)) {
    puVar3 = *(Rec_82967EE0 **)(iVar5 * 4 + *(int *)(param_1 + 0x18));
    uVar8 = puVar3->hdr & 0xfff00000;
    if (uVar8 == 0x10100000) {
      for (i = 0; i < puVar3->cnt; i++) {
        if (puVar3->ids[i] == param_2) break;
      }
      if (param_3 != 0) {
        *param_3 = -*param_3;
      }
      return puVar3->vals[i];
    }
    if ((uVar8 == 0x20500000) || (uVar8 == 0x20400000)) {
      for (uVar6 = 0; uVar6 < puVar3->cnt; uVar6++) {
        if (puVar3->ids[uVar6] == param_2) break;
      }
      uVar7 = 0;
      iVar5 = 1;
      do {
        uVar4 = puVar3->vals[puVar3->cnt * uVar7 + uVar6];
        iVar2 = *(int *)(puVar3->vals[iVar5 * puVar3->cnt + uVar6] * 4 + *(int *)(param_1 + 0x14));
        if (((*(uint *)(*(int *)(*(int *)(iVar2 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x100)
             != 0) && (*(int *)(iVar2 + 8) == -1)) {
          if (param_3 == 0) {
            return uVar4;
          }
          if (uVar8 == 0x20500000) {
            *param_3 = *(double *)(iVar2 + 0x20) * *param_3;
            return uVar4;
          }
          *param_4 = *(double *)(iVar2 + 0x20) * *param_3 + *param_4;
          return uVar4;
        }
        uVar7 = uVar7 + 1;
        iVar5 = iVar5 + -1;
      } while (uVar7 < 2);
      if ((uVar8 == 0x20400000) &&
         (puVar3->vals[uVar6] == puVar3->vals[puVar3->cnt + uVar6])) {
        if (param_3 != 0) {
          *param_3 = *param_3 * *(double *)"@";
        }
        return puVar3->vals[uVar6];
      }
    }
  }
  return 0xffffffffffffffff;
}
