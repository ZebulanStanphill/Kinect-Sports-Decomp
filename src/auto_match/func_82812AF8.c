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

extern int KeTlsGetValue();
extern unsigned char fn_82813A78();
extern int fn_82813D80();

void fn_82812AF8(int param_1,void *param_2)

{
  uchar uVar3;
  int iVar1;
  int iVar2;
  void *apvStack_20 [2];
  
  if (*(int *)((int)param_2 + 0xc) == 0) {
    *(int *)((int)param_2 + 0xc) = param_1;
    uVar3 = fn_82813A78(param_2);
    if (uVar3 == '\0') {
      iVar2 = KeTlsGetValue(*(undefined4 *)(param_1 + 0xd8));
      iVar1 = param_1 + 8;
      if (iVar2 == 0) {
        iVar1 = param_1 + 0x48;
      }
    }
    else {
      iVar1 = param_1 + 0x88;
      *(undefined1 *)((int)param_2 + 0x15) = 1;
    }
    apvStack_20[0] = param_2;
    fn_82813D80(iVar1,apvStack_20);
  }
  return;
}
