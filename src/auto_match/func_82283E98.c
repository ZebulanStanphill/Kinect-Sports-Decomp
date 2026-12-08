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

extern unsigned int DAT_831d44f8;
extern unsigned int DAT_831d4508;
extern unsigned int DAT_831d450c;
extern unsigned int DAT_8329618c;
extern int fn_82250A18();
extern void fn_82279CA0();
extern void fn_8228ED20();
extern void fn_8229E090();
extern int fn_82350888();
extern int fn_8249ABC0();
extern int fn_824E6890();
extern int fn_82512C30();
extern int fn_8251CF80();
extern void fn_8252DDF0();
extern int fn_82536590();
extern unsigned int fn_828647D8();
extern void fn_82864898();
extern int fn_82864988();
extern unsigned int lbl_832765B8;
extern unsigned int lbl_832765BC;
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82283E98(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  uint auStack_80 [4];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_60 [40];
  
  if (param_1 == 2) {
    if (*(int *)(param_2 + 0x144) != 0) {
      *(undefined4 *)(param_2 + 0x144) = 0;
    }
  }
  else {
    if (param_1 == 0) {
      if (lbl_832765BC == 0) {
        if (DAT_8329618c == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(DAT_8329618c + 4);
        }
        if (iVar5 != 0) {
          iVar3 = *(int *)(iVar5 + 0xd54);
          if ((*(int *)(iVar3 + 0x18) == 0) && (iVar1 = *(int *)(iVar3 + 0x14), iVar1 != 0)) {
            iVar2 = lbl_832975B0;
            if (lbl_832975B0 == 0) {
              iVar2 = fn_82250A18();
            }
            if (((*(char *)(iVar2 + 4) == '\0') && (iVar1 = *(int *)(iVar1 + 8), 4 < iVar1)) &&
               (iVar1 < 0x10)) {
              iVar3 = *(int *)(iVar3 + 0x14);
              iVar1 = *(int *)(iVar3 + 0x2c);
              *(undefined4 *)(iVar3 + 0x10) = 1;
              *(undefined4 *)(iVar3 + 0x344) = 0;
              *(undefined4 *)(iVar3 + 0x34c) = 0;
              if (iVar1 != 0) {
                *(undefined4 *)(iVar1 + 0x6c) = 1;
                if ((*(void **)(iVar1 + 0x2c) != (void *)0x0) && (*(int *)(iVar1 + 0x34) == 0)) {
                  fn_8228ED20(*(void **)(iVar1 + 0x2c));
                  *(undefined4 *)(iVar1 + 0x34) = 1;
                  *(undefined4 *)(iVar1 + 0x30) = 0xffffffff;
                }
              }
              fn_82350888(iVar3,0x10);
              iVar3 = fn_8249ABC0();
              *(undefined4 *)(iVar3 + 0x80) = 1;
            }
          }
          iVar5 = fn_824E6890(iVar5,(ulonglong)*(uint *)(iVar5 + 0xd54) + 0x20);
          if (iVar5 != 0) {
            iVar3 = 0;
            puVar7 = (undefined4 *)(iVar5 + 0x178);
            do {
              if (0 < (int)puVar7[-6]) {
                fn_8252DDF0(puVar7 + -0x5a,iVar3);
              }
              puVar7[-0xc] = 0;
              puVar7[-6] = 0;
              piVar4 = (int *)*puVar7;
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0xc))(piVar4,puVar7 + -4 != piVar4);
                *puVar7 = 0;
              }
              iVar3 = iVar3 + 1;
              *puVar7 = 0;
              puVar7 = puVar7 + 0x5c;
            } while (iVar3 != 2);
          }
        }
      }
      else {
        uStack_70 = 0;
        uStack_6c = 0;
        uStack_68 = 0;
        lbl_832765B8 = 1;
        fn_8251CF80(*(undefined4 *)(lbl_832765BC + 4),0,&uStack_70);
      }
      piVar4 = (int *)fn_82512C30();
      if (*piVar4 == 0) {
        uVar6 = 0xffffffff821a8ad0;
      }
      else {
        uVar6 = 0xffffffff821a8ac4;
      }
      iVar5 = fn_82864988(auStack_60,uVar6);
      auStack_80[0] = fn_828647D8(iVar5);
      fn_82864898(auStack_60);
      fn_82536590(auStack_80,0);
      DAT_831d44f8 = 0;
      DAT_831d450c = 0xff;
      DAT_831d4508 = 0;
    }
    else if (param_1 == 1) {
      fn_82279CA0(param_2,0);
    }
    if (*(void **)(param_2 + 0x144) != (void *)0x0) {
      fn_8229E090(*(void **)(param_2 + 0x144),0,1);
      *(undefined4 *)(param_2 + 0x144) = 0;
    }
  }
  return;
}
