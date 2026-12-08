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

extern unsigned int DAT_8327672c;
extern unsigned int * fn_82292450();
extern int fn_82299948();
extern void fn_82299AC8();
extern int fn_824BD858();
extern int fn_82528BF8();
extern void fn_8265C9E0();

int fn_824BD9D8(int *param_1)

{
  ulonglong uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 auStack_210 [512];
  
  if ((*(int *)(*param_1 + 4) == 0) || (*(int *)(*param_1 + 8) != 0)) {
    iVar2 = -1;
  }
  else {
    if ((void *)param_1[0x142] != (void *)0x0) {
      fn_82292450((void *)param_1[0x142],1);
      param_1[0x142] = 0;
    }
    uVar1 = 0x1230;
    fn_8265C9E0(0x1230);
    if ((uVar1 & 0xffffffff) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = fn_82299948();
    }
    param_1[0x142] = iVar2;
    iVar2 = 0x100;
    fn_82528BF8(DAT_8327672c,"recording_caption",auStack_210,0x100,0,1);
    puVar3 = auStack_210;
    fn_82299AC8((void *)param_1[0x142],puVar3);
    iVar2 = fn_824BD858(param_1,1.0,(uint)puVar3,0.0,param_1[0x2d],iVar2);
  }
  return iVar2;
}
