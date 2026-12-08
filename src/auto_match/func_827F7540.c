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

extern unsigned short fn_827F7210();
extern unsigned short fn_827F7218();
extern void fn_827F98C8();
extern void fn_82800A48();
extern void fn_8280CB70();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_827F7540(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  void *pvStack_50;
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [16];
  
  uVar4 = fn_827F7210(param_1);
  uVar3 = param_2;
  do {
    uVar3 = uVar3 + 1 & 0xffff;
    uVar6 = uVar3;
    if (uVar4 <= uVar3) {
      return;
    }
    do {
      if (uVar6 == param_2) {
        fn_827F98C8(param_1,uVar3,auStack_4c);
        iVar1 = *(int *)(param_1 + 0xc);
        uVar5 = fn_827F7218(param_1,uVar3);
        fn_827F98C8(param_1,(int)(short)uVar5,auStack_48);
        iVar2 = *(int *)(param_1 + 0xc);
        fn_82800A48(param_1,uVar3,&pvStack_50);
        fn_8280CB70((void *)((short)uVar5 * 0x40 + iVar2),pvStack_50,(void *)(uVar3 * 0x40 + iVar1))
        ;
        break;
      }
      uVar5 = fn_827F7218(param_1,uVar6);
      uVar6 = (uint)uVar5;
    } while (uVar5 != 0xffff);
  } while( true );
}
