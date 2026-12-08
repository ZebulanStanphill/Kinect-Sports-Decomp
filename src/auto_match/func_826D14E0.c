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

extern void fn_8267C498();
extern int fn_8269A0B0();
extern void fn_8269B8B8();
extern int fn_826C7758();
extern int fn_826C86D8();
extern int fn_826D03A0();
extern int fn_82700248();

/* WARNING: Inlined function: __savegprlr_25 */

ulonglong fn_826D14E0(int *param_1)

{
  int iVar2;
  uint uVar3;
  longlong lVar1;
  ulonglong uVar4;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined2 uStack_58;
  undefined1 uStack_56;
  undefined1 uStack_55;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  
  fn_8269B8B8(param_1,(void *)param_1[0x28]);
  iVar2 = fn_826C86D8(param_1);
  if (-1 < iVar2) {
    fn_826D03A0((ulonglong)(uint)param_1[0x28] + 0xa98,iVar2);
  }
  *(uint *)(param_1[0x28] + 0xb00) = *(uint *)(param_1[0x28] + 0xb00) | 0x400;
  uVar3 = fn_8269A0B0(param_1 + 0x2a);
  uVar4 = (ulonglong)(int)uVar3;
  if ((uVar3 & 0xff) != 0) {
    uStack_60 = 4;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_56 = 0;
    uStack_55 = 0xff;
    uStack_54 = 0;
    uStack_53 = 0;
    uVar3 = fn_826C7758(param_1,&uStack_60);
    uVar4 = -(ulonglong)((uVar3 & 0xff) == 0) & uVar4;
  }
  if ((uVar4 & 0xff) == 0) {
    if ((*(byte *)((int)param_1 + 0x66) & 0x20) != 0) {
      if (((uint)param_1[0x23] >> 0xc & 1) == 0) {
        lVar1 = (**(code **)(*param_1 + 0x40))(param_1);
        iVar2 = fn_82700248(lVar1 + 0xa2c,4);
        if (iVar2 != 0) {
          *(undefined4 *)(iVar2 + 4) = 2;
          param_1[1] = param_1[1] + 1;
          uStack_50 = 1;
          uStack_4c = 0;
          uStack_48 = 0xff;
          uStack_44 = uStack_44 & 0xffff;
          if (*(void **)(iVar2 + 8) != (void *)0x0) {
            fn_8267C498(*(void **)(iVar2 + 8));
          }
          *(int **)(iVar2 + 8) = param_1;
          if (*(void **)(iVar2 + 0xc) != (void *)0x0) {
            fn_8267C498(*(void **)(iVar2 + 0xc));
          }
          *(undefined4 *)(iVar2 + 0xc) = 0;
          *(undefined4 *)(iVar2 + 0x10) = uStack_50;
          *(undefined4 *)(iVar2 + 0x14) = uStack_4c;
          *(undefined4 *)(iVar2 + 0x18) = uStack_48;
          *(uint *)(iVar2 + 0x1c) = uStack_44;
        }
      }
    }
    lVar1 = (**(code **)(*param_1 + 0x40))(param_1);
    iVar2 = fn_82700248(lVar1 + 0xa2c,4);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 4) = 2;
      param_1[1] = param_1[1] + 1;
      uStack_50 = 4;
      uStack_4c = 0;
      uStack_48 = 0xff;
      uStack_44 = uStack_44 & 0xffff;
      if (*(void **)(iVar2 + 8) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar2 + 8));
      }
      *(int **)(iVar2 + 8) = param_1;
      if (*(void **)(iVar2 + 0xc) != (void *)0x0) {
        fn_8267C498(*(void **)(iVar2 + 0xc));
      }
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = uStack_50;
      *(undefined4 *)(iVar2 + 0x14) = uStack_4c;
      *(undefined4 *)(iVar2 + 0x18) = uStack_48;
      *(uint *)(iVar2 + 0x1c) = uStack_44;
    }
  }
  return uVar4;
}
