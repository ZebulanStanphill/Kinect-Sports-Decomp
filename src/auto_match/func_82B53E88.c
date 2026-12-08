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

extern int fn_82AA66A8();
extern void fn_82B53DA8();

void fn_82B53E88(void *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x28) != 0) {
    if (*(uint *)((int)param_1 + 0x10) <= *(uint *)(param_2 + 0x10)) {
      fn_82AA66A8(param_1,0x12c1);
      return;
    }
    if ((*(uint *)(*(uint *)(param_2 + 0x10) * 0x28 + *(int *)((int)param_1 + 0xc) + 4) & 1) != 0) {
      fn_82AA66A8(param_1,0x12c1);
      return;
    }
    if (0x3fff < *(uint *)(param_2 + 0x14)) {
      fn_82AA66A8(param_1,0xdbf);
      return;
    }
    iVar1 = *(int *)(param_2 + 0x10) * 0x28;
    *(uint *)(iVar1 + *(int *)((int)param_1 + 0xc)) =
         (*(uint *)(param_2 + 0x14) & 0x3fff) << 3 |
         *(uint *)(iVar1 + *(int *)((int)param_1 + 0xc)) & 0xfffe0007;
    iVar1 = *(int *)(param_2 + 0x10) * 0x28;
    *(uint *)(iVar1 + *(int *)((int)param_1 + 0xc)) =
         param_3 & 7 | *(uint *)(iVar1 + *(int *)((int)param_1 + 0xc)) & 0xfffffff8;
    *(undefined4 *)(*(int *)(param_2 + 0x10) * 0x28 + *(int *)((int)param_1 + 0xc) + 0x14) =
         *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)(*(int *)(param_2 + 0x10) * 0x28 + *(int *)((int)param_1 + 0xc) + 0x10) = 0;
    *(undefined4 *)(*(int *)(param_2 + 0x10) * 0x28 + *(int *)((int)param_1 + 0xc) + 0xc) = param_4;
    iVar1 = *(int *)(param_2 + 0x10) * 0x28 + *(int *)((int)param_1 + 0xc);
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 4;
    iVar1 = *(int *)(param_2 + 0x10) * 0x28 + *(int *)((int)param_1 + 0xc);
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x8000000;
    iVar1 = *(int *)(param_2 + 0x10) * 0x28 + *(int *)((int)param_1 + 0xc);
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x70;
    iVar1 = *(int *)(param_2 + 0x10) * 0x28 + *(int *)((int)param_1 + 0xc);
    *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xffc7ffff | 0x100000;
    iVar1 = *(int *)(param_2 + 0x10) * 0x28 + *(int *)((int)param_1 + 0xc);
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 1;
    fn_82B53DA8(param_1,(void *)(*(int *)(param_2 + 0x10) * 0x28 + *(int *)((int)param_1 + 0xc)),
                (void *)0x20,*(void **)(param_2 + 0x28),(void *)0x2);
  }
  return;
}
