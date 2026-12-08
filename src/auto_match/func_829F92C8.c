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

extern unsigned int fn_82547CF0();
extern int fn_82630040();
extern int fn_82630108();
extern void fn_82630158();
extern int fn_82631488();
extern int fn_82631830();
extern void fn_8263C620();
extern void fn_8263C7D8();
extern int fn_8263C7F0();
extern int fn_8263C910();
extern int fn_82647308();
extern void fn_82647578();
extern void fn_82648AF0();
extern int fn_8264B730();
extern void fn_8265C940();
extern unsigned int fn_829F5BE8();
extern void fn_829F7FA8();
extern void fn_82A938E8();
extern void fn_82A93F70();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_829F92C8(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar5;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 auStack_60 [2];
  int iStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  param_1[0x23] = param_2[2] & 1;
  uVar7 = *param_2;
  auStack_60[0] = 0;
  uStack_50 = 0;
  *param_1 = uVar7;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  fn_82648AF0((ulonglong)uVar7,auStack_60);
  iVar5 = fn_82647308(0,2,0,0,0,param_1 + 1);
  if (-1 < iVar5) {
    fn_82647578((void *)param_1[1]);
    uVar7 = 0;
    puVar8 = param_1 + 2;
    do {
      lVar2 = fn_8264B730(0x3000,0);
      *puVar8 = (uint)lVar2;
      if ((int)-(uint)(lVar2 == 0) < 0) goto LAB_829f97fc;
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 1;
    } while (uVar7 < 2);
    param_1[4] = 0;
    lVar2 = fn_82631488(0xffffffff8207d428);
    param_1[0x10] = (uint)lVar2;
    if (-1 < (int)-(uint)(lVar2 == 0)) {
      lVar2 = fn_82631488(0xffffffff8207dbd8);
      param_1[0x12] = (uint)lVar2;
      if (-1 < (int)-(uint)(lVar2 == 0)) {
        lVar2 = fn_82631488(0xffffffff8207df40);
        param_1[0x11] = (uint)lVar2;
        if (-1 < (int)-(uint)(lVar2 == 0)) {
          if (param_1[0x23] == 0) {
            uVar3 = 0xffffffff8207b668;
            if ((param_2[2] & 0x100) == 0) {
              uVar3 = 0xffffffff8207ab20;
            }
            lVar2 = fn_82631488(uVar3);
            param_1[7] = (uint)lVar2;
            if ((int)-(uint)(lVar2 == 0) < 0) goto LAB_829f97fc;
            uVar3 = 0xffffffff8207e4e0;
          }
          else {
            lVar2 = fn_82631488(0xffffffff8207a690);
            param_1[7] = (uint)lVar2;
            if ((int)-(uint)(lVar2 == 0) < 0) goto LAB_829f97fc;
            uVar3 = 0xffffffff8207e180;
          }
          lVar2 = fn_82631488(uVar3);
          param_1[8] = (uint)lVar2;
          if (-1 < (int)-(uint)(lVar2 == 0)) {
            lVar2 = fn_82631488(0xffffffff8207c2c8);
            param_1[9] = (uint)lVar2;
            if (-1 < (int)-(uint)(lVar2 == 0)) {
              lVar2 = fn_82631488(0xffffffff8207ccd0);
              param_1[10] = (uint)lVar2;
              if (-1 < (int)-(uint)(lVar2 == 0)) {
                lVar2 = fn_82631488(0xffffffff8207d1f8);
                param_1[0xb] = (uint)lVar2;
                if (-1 < (int)-(uint)(lVar2 == 0)) {
                  lVar2 = fn_82631830(0xffffffff8207a338);
                  param_1[5] = (uint)lVar2;
                  if (-1 < (int)-(uint)(lVar2 == 0)) {
                    lVar2 = fn_82631830(0xffffffff8207a558);
                    param_1[6] = (uint)lVar2;
                    if (-1 < (int)-(uint)(lVar2 == 0)) {
                      lVar2 = fn_82630040(0x144,0,0);
                      param_1[0x13] = (uint)(void *)lVar2;
                      if (-1 < (int)-(uint)(lVar2 == 0)) {
                        iVar5 = fn_82630108((void *)lVar2,0,0,0);
                        memset(iVar5,0,0x144);
                        *(undefined4 *)(iVar5 + 0x30) = 0x42a00000;
                        *(undefined4 *)(iVar5 + 0xc) = 0x43a00000;
                        *(undefined4 *)(iVar5 + 0x1c) = 0x43700000;
                        *(undefined4 *)(iVar5 + 0x40) = 0x43700000;
                        uVar7 = param_1[0x23];
                        *(undefined4 *)(iVar5 + 0x30) = 0x42a00000;
                        if (uVar7 == 0) {
                          *(undefined4 *)(iVar5 + 0x40) = 0x43700000;
                          *(undefined4 *)(iVar5 + 300) = 0x42a00000;
                          *(undefined4 *)(iVar5 + 0x13c) = 0x43700000;
                        }
                        else {
                          *(undefined4 *)(iVar5 + 0x40) = 0x43f00000;
                          *(undefined4 *)(iVar5 + 300) = 0x42200000;
                          *(undefined4 *)(iVar5 + 0x13c) = 0x43f00000;
                        }
                        *(undefined4 *)(iVar5 + 100) = 0x43f00000;
                        *(undefined4 *)(iVar5 + 0xc0) = 0x42200000;
                        *(undefined4 *)(iVar5 + 0x108) = 0x42a00000;
                        *(undefined4 *)(iVar5 + 0x118) = 0x43700000;
                        *(undefined4 *)(iVar5 + 0xd0) = 0x43700000;
                        *(undefined4 *)(iVar5 + 0xe4) = 0x43200000;
                        *(undefined4 *)(iVar5 + 0x54) = 0x43200000;
                        *(undefined4 *)(iVar5 + 0xf4) = 0x42f00000;
                        *(undefined4 *)(iVar5 + 0x78) = 0x42a00000;
                        *(undefined4 *)(iVar5 + 0x88) = 0x43700000;
                        *(undefined4 *)(iVar5 + 0x9c) = 0x43a00000;
                        *(undefined4 *)(iVar5 + 0xac) = 0x43700000;
                        fn_82630158((void *)param_1[0x13]);
                        uVar4 = 0x40;
                        fn_8265C940(0x40,-0x53640000);
                        param_1[0x1c] = (uint)uVar4;
                        if ((uVar4 & 0xffffffff) == 0) {
                          return 0;
                        }
                        fn_82A938E8(0x40,4,0,0,param_1 + 0x14);
                        fn_82A93F70(param_1 + 0x14,param_1[0x1c]);
                        lVar2 = fn_8263C910(0x280,0x1e0,0x28280186,0,&uStack_50);
                        param_1[0xc] = (uint)lVar2;
                        if (-1 < (int)-(uint)(lVar2 == 0)) {
                          lVar2 = fn_8263C910(0x140,0xf0,0x2d20ab8d,0,&uStack_50);
                          param_1[0xd] = (uint)lVar2;
                          if (-1 < (int)-(uint)(lVar2 == 0)) {
                            lVar2 = fn_8263C910(0xa0,0x78,0x28280186,0,&uStack_50);
                            param_1[0xe] = (uint)lVar2;
                            if (-1 < (int)-(uint)(lVar2 == 0)) {
                              lVar2 = fn_8263C7F0(0x3c,0x28,1,1,4,0x1a220058,0);
                              param_1[0xf] = (uint)lVar2;
                              if (-1 < (int)-(uint)(lVar2 == 0)) {
                                fn_8263C7D8((uint)lVar2,0,&iStack_58,(void *)0x0,0);
                                uVar7 = 0;
                                do {
                                  iVar5 = 0;
                                  uVar9 = 0;
                                  do {
                                    uVar6 = fn_82547CF0(uVar7 << 3,uVar9,0x140,2);
                                    iVar1 = iStack_58 * uVar7 + iVar5;
                                    uVar9 = uVar9 + 4;
                                    iVar5 = iVar5 + 2;
                                    *(short *)(iVar1 + iStack_54) = (short)(uVar6 >> 2);
                                  } while (uVar9 < 0xf0);
                                  uVar7 = uVar7 + 1;
                                } while (uVar7 < 0x28);
                                fn_8263C620(param_1[0xf]);
                                uVar7 = fn_829F5BE8(0);
                                param_1[0x1d] = uVar7;
                                uVar7 = fn_829F5BE8(0xb);
                                param_1[0x1e] = uVar7;
                                uVar7 = fn_829F5BE8(0xc);
                                param_1[0x1f] = uVar7;
                                uVar7 = fn_829F5BE8(0xd);
                                param_1[0x20] = uVar7;
                                uVar7 = fn_829F5BE8(0xe);
                                param_1[0x21] = uVar7;
                                uVar7 = fn_829F5BE8(0xf);
                                param_1[0x22] = uVar7;
                                return 0;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_829f97fc:
  fn_829F7FA8(param_1);
  return 0xe;
}
