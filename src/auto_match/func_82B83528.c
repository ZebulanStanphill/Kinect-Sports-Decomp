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
extern int fn_82B45880();
extern void fn_82B80788();
extern int fn_82B808B0();
extern int fn_82B81B40();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82B83528(void *param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_c0 [112];
  
  iVar2 = fn_82B45880(param_1,param_3);
  iVar3 = 0;
  uVar1 = *(undefined4 *)(iVar2 + 0x18);
  uVar8 = *(uint *)(param_2 + 0x2c) & 0x1e0000;
  uVar6 = (uint)param_3;
  uVar7 = (uint)param_4;
  while (uVar8 != 0) {
    uVar5 = uVar8 & ~(uVar8 - 1);
    uVar8 = uVar8 - uVar5;
    if (uVar5 == 0x20000) {
      uVar5 = 0;
    }
    else if (uVar5 == 0x40000) {
      uVar5 = 1;
    }
    else {
      if (uVar5 != 0x80000) {
        if (uVar5 != 0x100000) {
          fn_82AA66A8(param_1,0x12c0);
          return;
        }
        fn_82B80788(param_1,auStack_c0,100,uVar6,uVar7);
        fn_82AA66A8(param_1,0xe2b,auStack_c0);
        return;
      }
      uVar5 = 2;
    }
    iVar3 = fn_82B808B0(param_1,(void *)param_7,uVar5,(uchar)iVar3,uVar6,uVar7);
  }
  cVar4 = fn_82B81B40(param_1,uVar1,param_4,param_5,param_6,iVar3,param_3,param_7);
  if (cVar4 == '\0') {
    uVar8 = *(uint *)((int)param_1 + 0x30);
    fn_82B80788(param_1,auStack_c0,100,uVar6,uVar7);
    fn_82AA66A8(param_1,(-(ulonglong)((uVar8 & 0xffff0000) == 0xffff0000) & 7) + 0xdc4,auStack_c0);
    return;
  }
  return;
}
