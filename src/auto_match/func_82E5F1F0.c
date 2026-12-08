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

extern unsigned __int64 fn_82E5A160();
extern unsigned __int64 fn_82E5A170();
extern unsigned __int64 fn_82E5A180();
extern unsigned __int64 fn_82E5A190();
extern unsigned __int64 fn_82E5A1A0();
extern unsigned __int64 fn_82E5A1B0();

/* WARNING: Inlined function: __savegprlr_28 */

ulonglong fn_82E5F1F0(int *param_1,int param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  int aiStack_50 [2];
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    return 0xffffffff80004003;
  }
  aiStack_50[0] = 0;
  lVar1 = (**(code **)(*param_1 + 0x3c))(param_1,0xffffffff8214c290,&uStack_38,0xc,aiStack_50);
  uVar4 = 0;
  if ((lVar1 < 0) || (uVar4 = uStack_38, aiStack_50[0] == 0xc)) {
    iVar3 = (**(code **)(*param_1 + 0x3c))(param_1,0xffffffff8214c2a0,&uStack_48,0xc,aiStack_50);
    if (iVar3 < 0) {
      uStack_48 = uVar4;
      if ((int)lVar1 < 0) {
        return 0xffffffffc00d4654;
      }
    }
    else {
      if (aiStack_50[0] != 0xc) goto LAB_82e5f254;
      if ((int)lVar1 < 0) {
        uVar4 = uStack_48;
      }
    }
    uVar2 = fn_82E5A190(param_2,uStack_48);
    if ((((-1 < (int)uVar2) && (uVar2 = fn_82E5A160(param_2,uVar4), -1 < (int)uVar2)) &&
        (uVar2 = fn_82E5A1A0(param_2,uStack_44), -1 < (int)uVar2)) &&
       ((uVar2 = fn_82E5A170(param_2,uStack_34), -1 < (int)uVar2 &&
        (uVar2 = fn_82E5A1B0(param_2,uStack_40), -1 < (int)uVar2)))) {
      uVar2 = fn_82E5A180(param_2,uStack_30);
    }
  }
  else {
LAB_82e5f254:
    uVar2 = 0xffffffffc00d36bb;
  }
  return uVar2;
}
