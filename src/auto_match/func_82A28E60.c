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

extern int KeBugCheckEx();
extern int KeGetCurrentProcessType();
extern int NtFreeVirtualMemory();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern unsigned short * fn_82A26C08();
extern int fn_82A27010();
extern int fn_82A27C30();
extern int func_0x82a29104();

/* WARNING: Inlined function: __savegprlr_26 */

uint fn_82A28E60(int param_1,uint param_2,int param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 in_LR;
  uint auStack_50 [4];
  int iStack_40;
  int iStack_3c;
  
  auStack_50[1] = 0;
  auStack_50[2] = 1;
  iStack_3c = param_1;
  if (((*(uint *)(param_1 + 0x14) & 0x40000) != 0) &&
     (uVar3 = KeGetCurrentProcessType(), *(byte *)(param_1 + 0x17b) != uVar3)) {
    KeBugCheckEx(0xf4,param_1,in_LR,0x1150,param_3);
  }
  if (param_3 == 0) {
    return 1;
  }
  bVar2 = ((*(uint *)(param_1 + 0x18) | param_2) & 1) == 0;
  if (bVar2) {
    RtlEnterCriticalSection(*(undefined4 *)(param_1 + 0x580));
    auStack_50[1] = 1;
  }
  if ((*(byte *)(param_3 + -0xb) & 8) != 0) {
    iStack_40 = param_3 + -0x30;
    iVar5 = *(int *)(param_3 + -0x30);
    piVar6 = *(int **)(param_3 + -0x2c);
    *piVar6 = iVar5;
    *(int **)(iVar5 + 4) = piVar6;
    if (bVar2) {
      RtlLeaveCriticalSection(*(undefined4 *)(param_1 + 0x580));
      auStack_50[1] = 0;
    }
    auStack_50[0] = 0;
    iVar5 = NtFreeVirtualMemory(&iStack_40,auStack_50,0x8000,*(undefined4 *)(param_1 + 0x590));
    auStack_50[2] = -(iVar5 >> 0x1f) - 1U & 1;
    goto LAB_82a290c4;
  }
  auStack_50[0] = (uint)*(ushort *)(param_3 + -0x10);
  puVar4 = fn_82A26C08(param_1,(ushort *)(param_3 + -0x10),auStack_50,0);
  if (auStack_50[0] < 0x80) {
    *(byte *)((int)puVar4 + 5) = *(byte *)((int)puVar4 + 5) & 0x10;
    piVar6 = (int *)(((auStack_50[0] & 0xffff) + 0x30) * 8 + param_1);
    if ((int *)*piVar6 == piVar6) {
      iVar5 = ((*puVar4 >> 5) + 0x58) * 4;
      *(uint *)(iVar5 + param_1) = 1 << (*puVar4 & 0x1f) | *(uint *)(iVar5 + param_1);
    }
    puVar1 = (undefined4 *)piVar6[1];
    *(int **)(puVar4 + 4) = piVar6;
    *(undefined4 **)(puVar4 + 6) = puVar1;
    *puVar1 = puVar4 + 4;
    piVar6[1] = (int)(puVar4 + 4);
    iVar5 = *(int *)(param_1 + 0x30);
  }
  else {
    if ((*(uint *)(param_1 + 0x28) <= auStack_50[0]) &&
       (*(uint *)(param_1 + 0x2c) <= *(int *)(param_1 + 0x30) + auStack_50[0])) {
      fn_82A27C30(param_1);
      goto LAB_82a290c4;
    }
    if (0xf000 < auStack_50[0]) {
      fn_82A27010(param_1);
      goto LAB_82a290c4;
    }
    *(byte *)((int)puVar4 + 5) = *(byte *)((int)puVar4 + 5) & 0x10;
    for (auStack_50[3] = *(int *)(param_1 + 0x180);
        (param_1 + 0x180 != auStack_50[3] &&
        (iStack_40 = auStack_50[3] + -8,
        (uint)*(ushort *)(auStack_50[3] + -8) < (auStack_50[0] & 0xffff)));
        auStack_50[3] = *(uint *)auStack_50[3]) {
    }
    puVar1 = *(undefined4 **)(auStack_50[3] + 4);
    *(uint *)(puVar4 + 4) = auStack_50[3];
    *(undefined4 **)(puVar4 + 6) = puVar1;
    *puVar1 = puVar4 + 4;
    *(ushort **)(auStack_50[3] + 4) = puVar4 + 4;
    iVar5 = *(int *)(param_1 + 0x30);
  }
  *(uint *)(param_1 + 0x30) = iVar5 + auStack_50[0];
LAB_82a290c4:
  func_0x82a29104();
  return auStack_50[2];
}
