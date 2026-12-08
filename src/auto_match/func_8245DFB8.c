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

extern int LZCOUNT();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern unsigned __int64 fn_8245E230();
extern int fn_8245E2C8();
extern int fn_82558B08();
extern void fn_8262FBD8();
extern void fn_8263B758();
extern int fn_8263BDD8();
extern int fn_82A1DDC0();
extern unsigned int fn_82A1E740();
extern int fn_82A1E7D8();
extern int fn_82E23130();

/* WARNING: Inlined function: __savegprlr_21 */

int fn_8245DFB8(int param_1,undefined8 param_2,int param_3,int param_4)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_90;
  undefined1 auStack_8c [4];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [24];
  int iStack_68;
  int iStack_64;
  
  iVar6 = param_1 + 0xe4;
  RtlEnterCriticalSection(iVar6);
  iVar5 = *(int *)(param_1 + 0x48) * 0x1c + param_1;
  iVar4 = 0;
  pvVar2 = (void *)(iVar5 + 0x78);
  if (*(int *)(param_1 + 0x50) == 0) {
    if (*(int *)(param_1 + 0xe0) != 0) {
      iVar4 = *(int *)(param_1 + 0xe0) + -1;
      *(int *)(param_1 + 0xe0) = iVar4;
      *(uint *)(param_1 + 0x50) = (uint)LZCOUNT(iVar4) >> 5;
    }
    iVar4 = 0x15;
  }
  else {
    if (*(int *)(iVar5 + 0x8c) == 0x12345678) {
      uVar7 = 0;
      uVar3 = fn_82A1E740(pvVar2,&uStack_90,0);
      if (uVar3 != 0) {
        do {
          uVar3 = fn_82A1E740((void *)(param_1 + 0x5c),&uStack_90,0);
          if (uVar3 == 0) {
            fn_8245E230(param_1);
            iVar4 = 0x65b;
            break;
          }
          uVar7 = uVar7 + 1;
          if (0x42 < uVar7) break;
          fn_82558B08();
          uVar3 = fn_82A1E740(pvVar2,&uStack_90,0);
        } while (uVar3 != 0);
      }
      if (*(int *)(iVar5 + 0x90) == 0) {
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      }
      fn_82A1E7D8(*(void **)(iVar5 + 0x84));
      *(undefined4 *)(iVar5 + 0x8c) = 0;
      if (iVar4 != 0) goto LAB_8245e210;
    }
    fn_8245E2C8(param_1,param_2,*(undefined4 *)((*(int *)(param_1 + 0x48) + 0xc) * 4 + param_1));
    if (*(int *)(param_1 + 0x28) == 0) {
      iVar5 = *(int *)(param_1 + 0x48) + 1;
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x2c) =
           *(undefined4 *)((*(int *)(param_1 + 0x48) + 0xc) * 4 + param_1);
    }
    else {
      fn_8263BDD8(*(int *)(param_1 + 0x28),0,0,0x10,&uStack_90,auStack_84,auStack_88,auStack_8c);
      fn_8263B758(*(void **)(param_1 + 0x28),0,auStack_80);
      fn_82A1DDC0(*(undefined4 *)((*(int *)(param_1 + 0x48) + 0xf) * 4 + param_1),uStack_90,
                  ((longlong)iStack_64 * (longlong)iStack_68 & 0x3fffffffU) << 2);
      pvVar1 = *(void **)(param_1 + 0x28);
      fn_8262FBD8(pvVar1,*(uint *)((int)pvVar1 + 0x20) & 0xfffff000,
                  *(uint *)((int)pvVar1 + 0x30) & 0xfffff000);
      *(undefined4 *)(iVar5 + 0x8c) = 0x12345678;
      iVar4 = fn_82E23130((void *)(param_1 + 4),
                          *(int *)((*(int *)(param_1 + 0x48) + 0xf) * 4 + param_1),param_3,param_4,
                          (int)pvVar2);
      *(undefined4 *)(param_1 + 0x28) = 0;
      if (iVar4 != 0) {
        fn_8245E230(param_1);
        *(undefined4 *)(iVar5 + 0x8c) = 0;
        goto LAB_8245e210;
      }
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x2c) =
           *(undefined4 *)((*(int *)(param_1 + 0x48) + 0xc) * 4 + param_1);
      iVar5 = (*(int *)(param_1 + 0x48) + 1) % 3;
    }
    *(int *)(param_1 + 0x48) = iVar5;
  }
LAB_8245e210:
  if (iVar6 != 0) {
    RtlLeaveCriticalSection(iVar6);
  }
  return iVar4;
}
