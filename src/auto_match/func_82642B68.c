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

extern int fn_82642048();
extern int fn_826427F8();
extern int fn_82643A48();
extern void fn_8264D6C0();
extern int memcpy();
extern int sync();

/* WARNING: Inlined function: __savegprlr_19 */

void fn_82642B68(void *param_1,longlong param_2,int param_3,undefined8 param_4,undefined8 param_5,
                int param_6,undefined8 param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  iVar2 = (param_8 + 0x70) * 8;
  uVar1 = *(uint *)(*(int *)(iVar2 + param_3) + param_3 + 0x36c);
  uVar4 = uVar1 >> 2;
  iVar5 = fn_82643A48(param_1,uVar4 + 5);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 4) = 0xc0003b00;
    *(undefined4 *)(iVar5 + 8) = 0x100;
    *(uint *)(iVar5 + 0xc) = (uVar4 + 1) * 0x10000 & 0x3fff0000 | 0xc0002b00;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    *(uint *)(iVar5 + 0x14) = uVar4 & 0x3fff;
    lVar7 = (longlong)iVar5 + 0x18;
    uVar6 = (ulonglong)*(uint *)(*(int *)(iVar2 + param_3) + param_3 + 0x368) +
            (ulonglong)*(uint *)(param_3 + 0x20);
    lVar8 = (((uVar6 & 0xffffffff) >> 0x14) + 0x200 & 0x1000) + (uVar6 & 0x1fffffff) + -0x40000000;
    sync(0);
    memcpy(lVar7,lVar8,uVar1);
    uVar3 = (uint)lVar8;
    fn_8264D6C0(uVar3,uVar3 + uVar1);
    if (((int)param_2 != 0) && ((*(byte *)(param_6 + 8) & 7) != 7)) {
      fn_826427F8(param_6,lVar7,param_4,param_7);
    }
    *(byte *)((int)param_1 + 0x2abe) = (param_2 != 0) << 7 | *(byte *)((int)param_1 + 0x2abe) & 0x7f
    ;
    fn_82642048(param_3,lVar7,param_5,(int)param_1 + 0x31a0,param_8);
    *(uint **)((int)param_1 + 0x30) = (uint *)(iVar5 + 0x14) + uVar4;
    *(undefined8 *)((int)param_1 + 0x2ef0) = *(undefined8 *)((int)param_1 + 0x31a8);
    *(undefined8 *)((int)param_1 + 0x2ee8) = *(undefined8 *)((int)param_1 + 0x31a0);
  }
  return;
}
