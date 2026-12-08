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

extern void fn_82A403E8();
extern int fn_82A43118();
extern unsigned __int64 fn_82A4FA30();
extern int fn_82A507C0();
extern int fn_82A51730();

/* WARNING: Inlined function: __savegprlr_28 */

ulonglong fn_82A43A98(void *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  ulonglong uVar3;
  int *apiStack_30 [2];
  
  uVar3 = 0;
  if (param_2 != *(int *)((int)param_1 + 0x40)) {
    if ((*(uint *)((int)param_1 + 0x38) & 4) == 0) {
      *(int *)((int)param_1 + 0x44) = param_2;
      *(int *)((int)param_1 + 0x40) = param_2;
      *(undefined4 *)((int)param_1 + 0x3c) = *(undefined4 *)((int)param_1 + 0x3c);
      iVar2 = fn_82A51730(param_1);
      uVar3 = (ulonglong)iVar2;
      if (-1 < (longlong)uVar3) {
        if (*(int *)((int)param_1 + 0x34) == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = fn_82A4FA30();
        }
        if (-1 < (int)uVar3) {
          if ((*(uint *)((int)param_1 + 0x38) & 8) != 0) {
            fn_82A403E8(*(int *)((int)param_1 + 0x30));
            *(undefined4 *)((int)param_1 + 0x84) = 0;
            apiStack_30[0] = (int *)0x0;
            iVar2 = fn_82A43118(apiStack_30);
            if ((longlong)iVar2 < 0) {
              return (longlong)iVar2;
            }
            iVar2 = *(int *)(*(int *)((int)param_1 + 0x78) + 4);
            iVar2 = fn_82A507C0(param_1,(int)apiStack_30[0],*(int *)((int)param_1 + 0x8c),iVar2,
                                iVar2,(int)param_1 + 0x84);
            uVar3 = (ulonglong)iVar2;
            (**(code **)(*apiStack_30[0] + 8))(apiStack_30[0]);
            if (iVar2 < 0) {
              return uVar3;
            }
            if (*(int *)((int)param_1 + 4) == 0) {
              puVar1 = *(undefined4 **)((int)param_1 + 0x84);
              uVar3 = (**(code **)*puVar1)(puVar1,0x1337f001);
            }
          }
          if (-1 < (int)uVar3) {
            uVar3 = (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x2c))
                              (*(int **)((int)param_1 + 0x8c),
                               *(undefined4 *)(*(int *)((int)param_1 + 0x78) + 4),0x1337f001);
          }
        }
      }
    }
    else {
      uVar3 = 0xffffffff88960001;
    }
  }
  return uVar3;
}
