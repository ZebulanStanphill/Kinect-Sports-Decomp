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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_82A1E7D8();
extern int fn_82A1E810();
extern int fn_82FF5200();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82FF4C68(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  iVar4 = param_1 + 0x88;
  RtlEnterCriticalSection(iVar4);
  uVar1 = *(undefined4 *)(param_2 + 0x50);
  iVar3 = fn_82FF5200(param_1 + 4,uVar1);
  if (((*(uint *)(iVar3 + 0x28) & 4) == 0) ||
     (pcVar2 = *(code **)(iVar3 + 0x20), pcVar2 == (code *)0x0)) {
    RtlLeaveCriticalSection(iVar4);
  }
  else {
    uStack_50 = *(undefined4 *)(iVar3 + 0x24);
    uStack_4c = *(undefined4 *)(iVar3 + 0xc);
    uStack_44 = *(undefined4 *)(iVar3 + 8);
    uStack_40 = *param_3;
    uStack_3c = param_3[1];
    uStack_38 = param_3[2];
    uStack_48 = uVar1;
    fn_82A1E7D8(*(void **)(param_1 + 0xa4));
    RtlLeaveCriticalSection(iVar4);
    (*pcVar2)(4,&uStack_50);
    fn_82A1E810(*(undefined4 *)(param_1 + 0xa4));
  }
  return;
}
