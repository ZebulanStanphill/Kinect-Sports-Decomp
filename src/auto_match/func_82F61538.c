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

extern void fn_8265C940();
extern int fn_82A1E0C0();
extern unsigned __int64 fn_82A1E2C0();
extern int fn_82A1E508();
extern int fn_82A1E6A0();
extern int fn_82A1F470();
extern int fn_82BFE230();
extern int fn_82BFE638();
extern int fn_82BFE9D8();
extern int fn_82F61288();
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

ulonglong fn_82F61538(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined1 auStack_90 [16];
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  if (param_1[0x10] != 0) {
    return 0xffffffff82240404;
  }
  if (param_2 == 0) {
    return 0xffffffff82240403;
  }
  uVar6 = 0;
  *param_1 = param_2;
  param_1[9] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  param_1[1] = 0;
  memset(param_1 + 3,0,0x18);
  uVar2 = fn_82A1E6A0(0,1,0,0);
  param_1[9] = uVar2;
  if (uVar2 == 0) {
LAB_82f617cc:
    uVar2 = fn_82A1F470();
    uVar5 = (ulonglong)(int)uVar2;
    if (0 < (int)uVar2) {
      uVar5 = (ulonglong)uVar2 & 0xffff | 0x80070000;
    }
  }
  else {
    uVar2 = fn_82A1E6A0(0,1,0,0);
    param_1[10] = uVar2;
    if (uVar2 == 0) goto LAB_82f617cc;
    uStack_5c = *param_1;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0xffffffff;
    uStack_80 = 0x3c;
    uStack_70 = 0xffffffff;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_64 = 0x34;
    iVar3 = fn_82BFE638(&uStack_80,param_1 + 0xc);
    uVar5 = (ulonglong)iVar3;
    if (-1 < iVar3) {
      uStack_5c = *param_1;
      uStack_7c = 0;
      uStack_80 = 0x14;
      *(undefined1 *)(param_1 + 0xe) = 1;
      uStack_78 = 0;
      uStack_74 = 0xffffffff;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_64 = 0x34;
      iVar3 = fn_82BFE230(&uStack_80,param_1 + 0xd);
      uVar5 = (ulonglong)iVar3;
      if (-1 < iVar3) {
        *(undefined1 *)((int)param_1 + 0x39) = 1;
        uVar2 = *param_1 * 0x14;
        param_1[0xf] = 0x64004000;
        fn_8265C940(uVar2,0x64004000);
        param_1[0x10] = uVar2;
        if (uVar2 != 0) {
          uVar2 = 0;
          if (*param_1 != 0) {
            iVar3 = 0;
            do {
              *(uint *)(iVar3 + param_1[0x10] + 0x10) = uVar2;
              uVar1 = param_1[0x10];
              uVar4 = iVar3 + uVar1;
              *(undefined4 *)(uVar4 + 4) = 0;
              *(undefined4 *)(uVar4 + 8) = 0;
              *(undefined4 *)(uVar4 + 0xc) = 0;
              *(undefined4 *)(iVar3 + uVar1) = 0;
              fn_82BFE9D8((void *)param_1[0xc],uVar4);
              uVar2 = uVar2 + 1;
              iVar3 = iVar3 + 0x14;
            } while (uVar2 < *param_1);
          }
          param_1[2] = param_3 & 0x3f;
          do {
            if ((1 << (uVar6 & 0x3f) & param_1[2]) != 0) {
              if (5 < param_1[1]) {
                return 0;
              }
              uVar2 = fn_82A1E0C0(0,0,0xffffffff82f613f8,param_1,4,auStack_90);
              param_1[param_1[1] + 3] = uVar2;
              if ((void *)param_1[param_1[1] + 3] == (void *)0x0) goto LAB_82f617cc;
              fn_82A1E508((void *)param_1[param_1[1] + 3],uVar6);
              fn_82A1E2C0((ulonglong)param_1[param_1[1] + 3]);
              param_1[1] = param_1[1] + 1;
            }
            uVar6 = uVar6 + 1;
            if (0x1f < uVar6) {
              return 0;
            }
          } while( true );
        }
        uVar5 = 0xffffffff82240402;
        goto LAB_82f617f0;
      }
    }
  }
  if ((int)uVar5 == 0) {
    return uVar5;
  }
LAB_82f617f0:
  fn_82F61288(param_1);
  return uVar5;
}
