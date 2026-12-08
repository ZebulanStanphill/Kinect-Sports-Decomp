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

extern int KeGetCurrentProcessType();
extern unsigned int MmHeapDeCommitFreeBlockThreshold;
extern unsigned int MmHeapDeCommitTotalFreeThreshold;
extern unsigned int MmHeapSegmentCommit;
extern unsigned int MmHeapSegmentReserve;
extern int NtAllocateVirtualMemory();
extern int NtFreeVirtualMemory();
extern unsigned int NtGlobalFlag;
extern int NtQueryVirtualMemory();
extern int RtlInitializeCriticalSection();
extern int RtlpInitializeHeapSegment();
extern int memmove();
extern int memset();

/* WARNING: Inlined function: __savegprlr_20 */
/* WARNING: Removing unreachable block (ram,0x82a28298) */

undefined2 *
RtlCreateHeap(uint param_1,undefined2 *param_2,int param_3,int param_4,undefined4 *param_5,
             int *param_6)

{
  unsigned int stack0x00000024 = 0;
  unsigned int stack0x0000002c = 0;

  int iVar1;
  undefined1 uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  longlong lVar12;
  uint uStack00000014;
  undefined2 *puStack0000001c;
  uint uStack00000024;
  uint uStack0000002c;
  undefined4 *puStack00000034;
  undefined2 *puStack_d0;
  undefined2 *apuStack_cc [3];
  undefined2 *apuStack_c0 [3];
  uint uStack_b4;
  int iStack_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [4];
  dword dStack_9c;
  dword dStack_98;
  uint uStack_94;
  uint uStack_90;
  int iStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  int iStack_7c;
  
  puStack_d0 = (undefined2 *)0x0;
  lVar11 = 6;
  puVar5 = &uStack_a8;
  do {
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  uStack00000014 = param_1;
  puStack0000001c = param_2;
  puStack00000034 = param_5;
  if ((param_6 != (int *)0x0) && (*param_6 == 0x30)) {
    uStack00000024 = param_3;
    uStack0000002c = param_4;
    memmove(auStack_a0,param_6,0x30);
    param_3 = uStack00000024;
    param_4 = uStack0000002c;
  }
  if ((NtGlobalFlag & 0x200000) != 0) {
    param_1 = param_1 | 0x80;
  }
  if (dStack_9c == 0) {
    dStack_9c = MmHeapSegmentReserve;
  }
  if (dStack_98 == 0) {
    dStack_98 = MmHeapSegmentCommit;
  }
  if (uStack_94 == 0) {
    uStack_94 = MmHeapDeCommitFreeBlockThreshold;
  }
  if (uStack_90 == 0) {
    uStack_90 = MmHeapDeCommitTotalFreeThreshold;
  }
  if (iStack_8c == 0) {
    iStack_8c = 0x7ffcffff;
  }
  if ((uStack_88 == 0) || (0xf0000 < uStack_88)) {
    uStack_88 = 0xf0000;
  }
  if (param_4 == 0) {
    uStack0000002c = 0x10000;
    if (param_3 == 0) {
      uStack00000024 = 0x400000;
    }
    else {
LAB_82a28138:
      uStack00000024 = param_3 + 0xffffU & 0xffff0000;
    }
  }
  else {
    uStack0000002c = param_4 + 0xffffU & 0xffff0000;
    if (param_3 != 0) goto LAB_82a28138;
    uStack00000024 = uStack0000002c + 0xfffff & 0xfff00000;
  }
  lVar11 = 0x598;
  if ((param_1 & 1) == 0) {
    if (param_5 == (undefined4 *)0x0) {
      lVar11 = 0x5b4;
      param_5 = (undefined4 *)0xffffffff;
    }
    else {
      param_1 = param_1 | 0x80000000;
    }
  }
  else if (param_5 != (undefined4 *)0x0) {
    return (undefined2 *)0x0;
  }
  if ((param_1 & 0x80000) != 0) {
    iVar1 = KeGetCurrentProcessType();
    uVar9 = 3;
    if (iVar1 == 1) goto LAB_82a281b8;
  }
  uVar9 = 0;
LAB_82a281b8:
  if (param_2 == (undefined2 *)0x0) {
    if (iStack_7c != 0) {
      return (undefined2 *)0x0;
    }
    iVar1 = NtAllocateVirtualMemory(&puStack_d0,&stack0x00000024,0x60002000,4,uVar9);
    if (iVar1 < 0) {
      return (undefined2 *)0x0;
    }
    uVar8 = 0;
    if (uStack0000002c == 0) {
      uStack0000002c = 0x10000;
    }
    apuStack_c0[0] = (undefined2 *)0x0;
    apuStack_cc[0] = (undefined2 *)0x0;
  }
  else {
    if (iStack_7c == 0) {
      iVar1 = NtQueryVirtualMemory(param_2,apuStack_c0,uVar9);
      if (iVar1 < 0) {
        return (undefined2 *)0x0;
      }
      if (apuStack_c0[0] != param_2) {
        return (undefined2 *)0x0;
      }
      if (iStack_b0 == 0x10000) {
        return (undefined2 *)0x0;
      }
      apuStack_cc[0] = apuStack_c0[0];
      if (iStack_b0 == 0x1000) {
        memset(apuStack_c0[0],0,0x10000);
        apuStack_c0[0] = (undefined2 *)(uStack_b4 + (int)apuStack_c0[0]);
        uStack0000002c = uStack_b4;
        NtQueryVirtualMemory(apuStack_c0[0],apuStack_c0,uVar9);
        uStack00000024 = uStack0000002c;
      }
      else {
        uStack0000002c = 0x10000;
      }
    }
    else {
      if (uStack_84 == 0) {
        return (undefined2 *)0x0;
      }
      if (uStack_80 == 0) {
        return (undefined2 *)0x0;
      }
      if (uStack_80 < uStack_84) {
        return (undefined2 *)0x0;
      }
      if ((param_1 & 2) != 0) {
        return (undefined2 *)0x0;
      }
      uStack00000024 = uStack_80;
      apuStack_c0[0] = (undefined2 *)(uStack_84 + (int)param_2);
      memset(param_2,0,0x10000);
      apuStack_cc[0] = param_2;
    }
    uVar8 = 1;
    puStack_d0 = param_2;
  }
  if (apuStack_cc[0] == apuStack_c0[0]) {
    iVar1 = NtAllocateVirtualMemory(apuStack_cc,&stack0x0000002c,0x60001000,4,uVar9);
    if (iVar1 < 0) {
      if (param_2 != (undefined2 *)0x0) {
        return (undefined2 *)0x0;
      }
      NtFreeVirtualMemory(&puStack_d0,&stack0x00000024,0x8000,uVar9);
      return (undefined2 *)0x0;
    }
    apuStack_c0[0] = (undefined2 *)((int)apuStack_c0[0] + uStack0000002c);
  }
  lVar3 = lVar11 + 0x80;
  lVar12 = 8;
  puVar10 = (undefined4 *)((int)puStack_d0 + 0x59fU & 0xfffffff8);
  puVar4 = (undefined4 *)(puStack_d0 + 0x26);
  do {
    puVar6 = puVar10;
    *puVar4 = puVar6;
    puVar10 = puVar6 + 4;
    lVar12 = lVar12 + -1;
    puVar4 = puVar6;
  } while (lVar12 != 0);
  *puVar6 = 0;
  if ((NtGlobalFlag & 0x800) != 0) {
    lVar3 = lVar11 + 0x68c;
    *(undefined4 **)(puStack_d0 + 0xbe) = puVar6 + 4;
    puVar10 = (undefined4 *)(*(int *)(puStack_d0 + 0xbe) + 0x60c);
  }
  *puStack_d0 = (short)(lVar3 + 0xfU >> 4);
  *(undefined1 *)((int)puStack_d0 + 5) = 1;
  *(undefined4 *)(puStack_d0 + 8) = 0xeeffeeff;
  *(uint *)(puStack_d0 + 10) = param_1;
  *(uint *)(puStack_d0 + 0xc) = param_1 & 0x6001007d;
  puStack_d0[0xb8] = 0xffff;
  puStack_d0[0x1d] = (short)puVar10 - (short)puStack_d0;
  *(undefined4 *)(puStack_d0 + 0x1e) = 0;
  uVar2 = KeGetCurrentProcessType();
  *(undefined1 *)((int)puStack_d0 + 0x17b) = uVar2;
  lVar11 = 0x80;
  *(undefined4 *)(puStack_d0 + 0x2c8) = uVar9;
  puVar7 = puStack_d0 + 0xc0;
  do {
    *(undefined2 **)puVar7 = puVar7;
    *(undefined2 **)(puVar7 + 2) = puVar7;
    puVar7 = puVar7 + 4;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  *(undefined2 **)(puStack_d0 + 0x2c) = puStack_d0 + 0x2c;
  *(undefined2 **)(puStack_d0 + 0x2e) = puStack_d0 + 0x2c;
  if (param_5 == (undefined4 *)0xffffffff) {
    RtlInitializeCriticalSection(puVar10);
    param_5 = puVar10;
  }
  *(undefined4 **)(puStack_d0 + 0x2c0) = param_5;
  iVar1 = RtlpInitializeHeapSegment
                    (ZEXT48(puStack_d0),(lVar3 + 0xfU & 0xfffffff0) + ZEXT48(puStack_d0),0,uVar8,
                     apuStack_cc[0],apuStack_c0[0],(int)apuStack_cc[0] + uStack00000024);
  if (iVar1 == 0) {
    return (undefined2 *)0x0;
  }
  puStack_d0[0x1c] = 0;
  *(dword *)(puStack_d0 + 0x10) = dStack_9c;
  *(dword *)(puStack_d0 + 0x12) = dStack_98;
  *(uint *)(puStack_d0 + 0x14) = uStack_94 >> 4;
  *(uint *)(puStack_d0 + 0x16) = uStack_90 >> 4;
  *(int *)(puStack_d0 + 0x1a) = iStack_8c;
  *(uint *)(puStack_d0 + 0xe) = uStack_88 + 0xf >> 4;
  *(int *)(puStack_d0 + 0x2c2) = iStack_7c;
  *(undefined4 *)(puStack_d0 + 0x28) = 0x1f;
  *(undefined4 *)(puStack_d0 + 0x2a) = 0xfffffff0;
  return puStack_d0;
}
