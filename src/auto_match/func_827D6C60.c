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
extern void fn_822315A0();
extern void fn_82517978();
extern unsigned int * fn_82517A50();
extern void fn_8256DE08();
extern unsigned int fn_827D96A0();
extern unsigned int fn_827D98C0();

/* WARNING: Inlined function: __savegprlr_19 */

void fn_827D6C60(int param_1,void *param_2,uint param_3,undefined4 *param_4,undefined8 param_5,
                char param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [4];
  int *piStack_88;
  void *pvStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  
  pvStack_84 = (void *)0x0;
  piStack_88 = (int *)0x0;
  RtlEnterCriticalSection(param_1 + 0x6c);
  iVar5 = 0;
  iVar1 = *(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 3;
  if (0 < iVar1) {
    iVar6 = 0;
    do {
      fn_82517A50(&piStack_88,(void *)(iVar6 + *(int *)(param_1 + 0x44)));
      piVar2 = piStack_88;
      if ((param_6 == '\0') || (iVar3 = (**(code **)(*piStack_88 + 0x40))(piStack_88), iVar3 != 0))
      {
        if (param_3 == 0xffffffff) {
          fn_827D96A0(param_2);
          uStack_80 = 0;
          uStack_7c = 0;
          fn_82517978(&uStack_80,(void *)*param_4,(void *)param_4[1],'\0');
          (**(code **)(*piVar2 + 0x14))(piVar2,auStack_8c,0,&uStack_80,auStack_90,param_4,param_5);
        }
        else {
          uVar4 = fn_827D98C0((int)piVar2);
          if (uVar4 == param_3) {
            fn_827D96A0(param_2);
            uStack_80 = 0;
            uStack_7c = 0;
            fn_8256DE08(&uStack_80,(void *)0x0);
            (**(code **)(*piVar2 + 0x14))(piVar2,auStack_8c,0,&uStack_80,auStack_90,param_4,param_5)
            ;
            break;
          }
        }
      }
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 8;
    } while (iVar5 < iVar1);
  }
  RtlLeaveCriticalSection(param_1 + 0x6c);
  if (pvStack_84 != (void *)0x0) {
    fn_822315A0(pvStack_84);
  }
  return;
}
