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

extern int LZCOUNT();
extern unsigned int fn_8263AC58();
extern void fn_82AA7C38();
extern unsigned int lbl_821A7F10;
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_16 */

void fn_82AA7DC0(longlong param_1,ulonglong param_2,ulonglong param_3,void *param_4,uint param_5,
                uint param_6,uint param_7,ulonglong param_8)

{
  unsigned int stack0x00000044 = 0;
  unsigned int stack0x0000004c = 0;
  unsigned int stack0x00000054 = 0;

  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  void *pvVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint uStack00000044;
  uint uStack0000004c;
  uint in_stack_00000054;
  uint in_stack_0000005c;
  uint in_stack_00000064;
  
  uVar3 = in_stack_0000005c;
  uVar1 = in_stack_0000005c & 0x3f;
  uStack0000004c = (uint)param_8;
  uVar11 = (ulonglong)(byte)(&lbl_821A7F10)[uVar1];
  uStack00000044 = param_7;
  if ((in_stack_0000005c & 0x100) != 0) {
    fn_8263AC58(&stack0x00000044,&stack0x0000004c,&stack0x00000054,
                (uint)(byte)(&lbl_821A7F10)[uVar1],uVar1,in_stack_00000064,1);
    param_8 = (ulonglong)uStack0000004c;
  }
  uVar7 = param_8;
  uVar6 = uStack00000044;
  if (uVar1 < 0x32) {
    if (uVar1 == 0x31) {
LAB_82aa7e98:
      uVar11 = uVar11 << 4;
      uVar7 = (param_8 + 3 & 0xffffffff) >> 2;
      uVar6 = uStack00000044 + 3 >> 2;
    }
    else if (10 < uVar1) {
      if (uVar1 < 0xd) {
        uVar11 = uVar11 << 1;
        uVar6 = uStack00000044 + 1 >> 1;
      }
      else if ((0x11 < uVar1) && (uVar1 < 0x15)) goto LAB_82aa7e98;
    }
  }
  else if ((0x32 < uVar1) && ((uVar1 < 0x36 || ((0x39 < uVar1 && (uVar1 < 0x3e))))))
  goto LAB_82aa7e98;
  uVar1 = (int)uVar3 >> 6 & 3;
  if (((int)uVar3 >> 6 & 3U) == 0) {
    uVar8 = (uVar11 & 0x7fff8) << 0xd;
  }
  else {
    if (uVar1 == 1) {
      uVar8 = 0x20000;
    }
    else {
      if (2 < uVar1) {
        if (uVar1 == 3) {
          uVar8 = 0x40002;
        }
        else {
          uVar8 = 0;
        }
        goto LAB_82aa7ef8;
      }
      uVar8 = 0x40000;
    }
    uVar8 = uVar8 | 1;
  }
LAB_82aa7ef8:
  iVar2 = (int)(uVar8 >> 0x10);
  uVar5 = (uVar11 >> 3) - 1;
  trapWord(6,uVar11,0);
  uVar1 = (uint)uVar11 >> (0x23U - (int)LZCOUNT(iVar2 + -1) & 0x3f);
  uVar3 = (uint)uVar8;
  if (((((uVar5 & param_2) == 0) && ((param_2 & 0xffffffff) == (ulonglong)param_5)) &&
      (0x10 < uStack00000044)) && (0x10 < (param_8 & 0xffffffff))) {
    iVar4 = (int)(((param_2 & 0x1fffffff) << 3) / uVar11);
    if (((in_stack_00000054 < 2) || ((uVar5 & param_3) != 0)) ||
       ((param_3 & 0xffffffff) != (ulonglong)param_6)) {
      uVar6 = 0;
      if (in_stack_00000054 != 0) {
        do {
          fn_82AA7C38((void *)param_1,param_4,uVar3,iVar2,uVar1 * iVar4 * (int)uVar7);
          uVar6 = uVar6 + 1;
          param_1 = param_1 + param_3;
          param_4 = (void *)((int)param_4 + param_6);
        } while (uVar6 < in_stack_00000054);
      }
    }
    else {
      fn_82AA7C38((void *)param_1,param_4,uVar3,iVar2,uVar1 * iVar4 * (int)uVar7 * in_stack_00000054
                 );
    }
  }
  else {
    uVar9 = 0;
    if (in_stack_00000054 != 0) {
      do {
        if ((uVar7 & 0xffffffff) != 0) {
          lVar12 = param_1;
          uVar11 = uVar7;
          pvVar10 = param_4;
          do {
            fn_82AA7C38((void *)lVar12,pvVar10,uVar3,iVar2,uVar1 * uVar6);
            uVar11 = uVar11 - 1;
            lVar12 = lVar12 + param_2;
            pvVar10 = (void *)((int)pvVar10 + param_5);
          } while (uVar11 != 0);
        }
        uVar9 = uVar9 + 1;
        param_1 = param_1 + param_3;
        param_4 = (void *)((int)param_4 + param_6);
      } while (uVar9 < in_stack_00000054);
    }
  }
  return;
}
