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
extern void fn_82E826C8();
extern int fn_82E8E7A8();
extern int fn_82E8ECF8();
extern int fn_82E8EF60();
extern void fn_82E8FE90();
extern void fn_82EFE758();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82E90960(void *param_1,undefined8 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  int iStack_60;
  int iStack_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [12];
  
  if (*(int *)((int)param_1 + 0x1a64) == 0) {
    *(undefined4 *)((int)param_1 + 0x2a4) = *(undefined4 *)((int)param_1 + 0x1d94);
    *(undefined4 *)((int)param_1 + 0x2a0) = *(undefined4 *)((int)param_1 + 0x1d94);
  }
  iStack_60 = 0;
  lVar5 = (ulonglong)*(uint *)((int)param_1 + 0x890) - (ulonglong)*(uint *)((int)param_1 + 0x898);
  *(int *)((int)param_1 + 0x890) = (int)lVar5;
  if (lVar5 < 0) {
    *(undefined4 *)((int)param_1 + 0x890) = 0;
  }
  uVar1 = *(undefined4 *)((int)param_1 + 0x2a4);
  uVar2 = *(undefined4 *)((int)param_1 + 0x590);
  if (*(int *)((int)param_1 + 0xaf0) == 2) {
    fn_82EFE758(param_1);
  }
  do {
    *(undefined4 *)((int)param_1 + 0x1a50) = 1;
    if (*(int *)((int)param_1 + 0x7b38) == 0) {
      if ((((*(int *)((int)param_1 + 0x76c8) != 0) || (*(int *)((int)param_1 + 0x844) != 0)) ||
          (*(int *)((int)param_1 + 0x7808) != 0)) &&
         ((*(int *)((int)param_1 + 0x7800) != 0 || (*(int *)((int)param_1 + 0x7804) != 0)))) {
        fn_82E826C8((int)param_1,*(int *)((int)param_1 + 0xaf0),
                    (ulonglong)*(uint *)((int)param_1 + 0x2a0));
      }
      fn_82E8E7A8(param_1,*(undefined4 *)((int)param_1 + 0xaf0),
                  *(undefined4 *)((int)param_1 + 0x2a4),*(undefined4 *)((int)param_1 + 0x590),
                  param_2,&iStack_5c,&iStack_60,auStack_58);
    }
    else {
      iVar3 = *(int *)((int)param_1 + 0xaf4);
      iStack_60 = 0;
      iStack_5c = 0;
      if (((iVar3 == 0) || (iVar3 == 1)) ||
         ((*(int *)((int)param_1 + 0xaf8) == 0 || (*(int *)((int)param_1 + 0xaf8) == 1)))) {
        *(undefined4 *)((int)param_1 + 0x6e08) = *(undefined4 *)((int)param_1 + 0x84c);
      }
      *(int *)((int)param_1 + 0xaf0) = iVar3;
      *(undefined4 *)((int)param_1 + 0x4f24) = *(undefined4 *)((int)param_1 + 0x4f28);
      if ((((*(int *)((int)param_1 + 0x76c8) != 0) || (*(int *)((int)param_1 + 0x844) != 0)) ||
          (*(int *)((int)param_1 + 0x7808) != 0)) &&
         ((*(int *)((int)param_1 + 0x7800) != 0 || (*(int *)((int)param_1 + 0x7804) != 0)))) {
        fn_82E826C8((int)param_1,iVar3,(ulonglong)*(uint *)((int)param_1 + 0x2a4));
      }
      fn_82E8ECF8(param_1,*(undefined4 *)((int)param_1 + 0xaf0),
                  *(undefined4 *)((int)param_1 + 0x2a4),*(undefined4 *)((int)param_1 + 0x590),1,
                  auStack_54,&iStack_60,auStack_58);
      *(undefined4 *)((int)param_1 + 0xaf0) = *(undefined4 *)((int)param_1 + 0xaf8);
      *(undefined4 *)((int)param_1 + 0x4f24) = *(undefined4 *)((int)param_1 + 0xaf4);
      fn_82E8ECF8(param_1,*(undefined4 *)((int)param_1 + 0xaf8),
                  *(undefined4 *)((int)param_1 + 0x2a4),*(undefined4 *)((int)param_1 + 0x590),1,
                  auStack_54,&iStack_5c,auStack_58);
      if (((0 < *(int *)((int)param_1 + 0x84c)) && (*(int *)((int)param_1 + 0xaf0) != 2)) &&
         (*(int *)((int)param_1 + 0xaf0) != 4)) {
        memcpy(*(undefined4 *)((int)param_1 + 0x990),*(undefined4 *)((int)param_1 + 0x1ea8),
               ((longlong)(*(int *)((int)param_1 + 0x2d4) + 2) *
                (longlong)*(int *)((int)param_1 + 0x2d0) & 0xfffffffU) << 4);
      }
      if ((iStack_60 == 0) && (iStack_5c == 0)) {
        iStack_60 = 0;
      }
      else {
        iStack_60 = 1;
      }
    }
    if (((*(int *)((int)param_1 + 0x1a50) == 0) && (*(int *)((int)param_1 + 0x2a0) < 0x1e)) &&
       (*(int *)((int)param_1 + 0x2a4) < 0x1e)) {
      fn_82E8FE90((int)param_1);
    }
    else {
      if ((*(int *)((int)param_1 + 0x1a68) != 0) && (*(int *)((int)param_1 + 0x1a6c) != 0)) {
        *(undefined4 *)((int)param_1 + 0x1a64) = 0;
      }
      *(undefined4 *)((int)param_1 + 0x1a6c) = 1;
      *(undefined4 *)((int)param_1 + 0x1a60) = 0;
      *(undefined4 *)((int)param_1 + 0x1a58) = 0;
      *(undefined4 *)((int)param_1 + 0x1a68) = 1;
      memset(*(undefined4 *)((int)param_1 + 0x1a5c),0,*(int *)((int)param_1 + 0x2d4) << 2);
    }
  } while (((*(int *)((int)param_1 + 0x1a50) == 0) && (*(int *)((int)param_1 + 0x2a0) < 0x1e)) &&
          (*(int *)((int)param_1 + 0x2a4) < 0x1e));
  if ((*(int *)((int)param_1 + 0xaf0) == 2) || (*(int *)((int)param_1 + 0xaf0) == 4)) {
    *(undefined4 *)((int)param_1 + 0x2a4) = uVar1;
    *(undefined4 *)((int)param_1 + 0x590) = uVar2;
  }
  *param_3 = iStack_60;
  if (*(int *)(*(int *)((int)param_1 + 0x1ebc) + 0x38) == 0) {
    fn_82E8EF60(param_1,0);
    *(undefined4 *)((int)param_1 + 0x1fec) = 0;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x202c) = 1;
    fn_82E8EF60(param_1,1);
    *(undefined4 *)((int)param_1 + 0x1fec) = 1;
  }
  uVar4 = *(uint *)(*(int *)((int)param_1 + 0x1ebc) + 0x10);
  iVar3 = *(int *)(*(int *)((int)param_1 + 0x1ebc) + 4);
  *(undefined4 *)((int)param_1 + 0x1f58) = 0;
  iVar3 = (int)((0x27 - (ulonglong)uVar4 & 0xffffffff) >> 3) +
          (*(int *)((int)param_1 + 0x1ec8) >> 3) + iVar3;
  *(int *)((int)param_1 + 0x1e00) = *(int *)((int)param_1 + 0x1e00) + iVar3;
  if (*(int *)((int)param_1 + 0x1dac) == 2) {
    *(int *)((int)param_1 + 0x890) = *(int *)((int)param_1 + 0x890) + iVar3;
    *(int *)((int)param_1 + 0x1dd0) = *(int *)((int)param_1 + 0x1dd0) + 1;
  }
  else {
    if (*(int *)((int)param_1 + 0x1dac) == 3) {
      *(longlong *)((int)param_1 + 0x1bf8) = (longlong)iVar3 + *(longlong *)((int)param_1 + 0x1bf8);
      *(uint *)((int)param_1 + 0x1ae0) =
           ((uint)LZCOUNT(*(int *)((int)param_1 + 0xaf0)) >> 5) + *(int *)((int)param_1 + 0x1ae0);
      if ((*(int *)((int)param_1 + 0x1c10) == 0) && (*(int *)((int)param_1 + 0xaf0) == 0)) {
        *(undefined4 *)((int)param_1 + 0x1c10) = *(undefined4 *)((int)param_1 + 0x1dcc);
      }
    }
    *(int *)((int)param_1 + 0x1dd0) = *(int *)((int)param_1 + 0x1dd0) + 1;
  }
  return;
}
