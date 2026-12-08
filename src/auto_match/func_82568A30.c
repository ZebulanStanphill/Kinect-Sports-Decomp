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

extern unsigned int DAT_831c03ec;
extern int fn_8251F720();
extern int fn_825200F0();
extern void fn_825BC908();
extern int fn_827D6968();
extern unsigned int lbl_821CAB38;
extern unsigned int lbl_83265A24;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82568A30(int param_1,undefined8 param_2)

{
  short sVar1;
  char cVar3;
  uint uVar2;
  uint uVar4;
  undefined1 auStack_50 [24];
  
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  fn_825200F0((int)auStack_50,(void *)param_2);
  cVar3 = fn_827D6968(lbl_83265A24,auStack_50,0xffffffffffffffff);
  if (cVar3 != '\0') {
    uVar2 = fn_8251F720(param_2,1);
    if (uVar2 != 0) {
      sVar1 = *(short *)(uVar2 + 0xc);
      uVar4 = uVar2;
      while (sVar1 != 0) {
        if (*(code **)(&DAT_831c03ec + (uint)*(ushort *)(uVar4 + 0xc) * 8) != (code *)0x0) {
          (**(code **)(&DAT_831c03ec + (uint)*(ushort *)(uVar4 + 0xc) * 8))(uVar4);
        }
        uVar4 = *(int *)(&lbl_821CAB38 + (uint)*(ushort *)(uVar4 + 0xc) * 4) + uVar4;
        sVar1 = *(short *)(uVar4 + 0xc);
      }
    }
    fn_825BC908(uVar2);
  }
  *(uint *)(param_1 + 0x70) = uVar2;
  return;
}
