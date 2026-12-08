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

extern void fn_8267C4F0();
extern int fn_82681728();
extern void fn_826944C8();
extern int fn_82695FA0();
extern void fn_82696330();
extern void fn_826A7398();
extern void fn_82713EE8();
extern int fn_8271D378();
extern unsigned int fn_8274A8E0();
extern int fn_8274A960();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_8274B010(void *param_1,longlong param_2,undefined4 *param_3,undefined8 param_4)

{
  char cVar1;
  void *pvVar3;
  int *piVar4;
  undefined1 *puVar5;
  longlong lVar2;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 uVar10;
  int iStack_230;
  uint uStack_22c;
  int iStack_228;
  int iStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_120 [4];
  int iStack_11c;
  undefined1 auStack_110 [4];
  undefined1 uStack_10c;
  undefined1 auStack_100 [4];
  undefined1 uStack_fc;
  undefined1 auStack_f0 [4];
  undefined1 uStack_ec;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined1 auStack_d0 [4];
  int iStack_cc;
  undefined1 auStack_c0 [4];
  char cStack_bc;
  undefined1 auStack_b0 [8];
  undefined4 uStack_a8;
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  undefined1 auStack_90 [4];
  char cStack_8c;
  undefined1 auStack_80 [4];
  char cStack_7c;
  undefined1 auStack_70 [4];
  char cStack_6c;
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  undefined1 auStack_50 [4];
  undefined1 uStack_4c;
  
  pvVar3 = (void *)param_2;
  lVar2 = param_2;
  fn_826A7398(pvVar3);
  piVar4 = (int *)fn_8274A8E0((void *)((int)lVar2 + 8));
  uVar10 = 0;
  uStack_22c = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))(piVar4,&uStack_22c);
  }
  if (*(byte *)((int)pvVar3 + 0x7c) < 7) {
    fn_82681728(&iStack_230,(ulonglong)*(uint *)((int)pvVar3 + 0x78) + 0x254,0xffffffff82012dc4);
    cVar6 = fn_8271D378(&iStack_230,param_3,0);
    lVar2 = (ulonglong)*(uint *)(iStack_230 + 8) - 1;
    *(int *)(iStack_230 + 8) = (int)lVar2;
    if (lVar2 == 0) {
      fn_826944C8(iStack_230);
    }
    if (cVar6 == '\0') {
      fn_82681728(&iStack_230,(ulonglong)*(uint *)((int)pvVar3 + 0x78) + 0x254,0xffffffff82012db0);
      cVar6 = fn_8271D378(&iStack_230,param_3,0);
      lVar2 = (ulonglong)*(uint *)(iStack_230 + 8) - 1;
      *(int *)(iStack_230 + 8) = (int)lVar2;
      if (lVar2 == 0) {
        fn_826944C8(iStack_230);
      }
      if (cVar6 == '\0') {
        fn_82681728(&iStack_230,(ulonglong)*(uint *)((int)pvVar3 + 0x78) + 0x254,0xffffffff82012ef0)
        ;
        cVar6 = fn_8271D378(&iStack_230,param_3,0);
        lVar2 = (ulonglong)*(uint *)(iStack_230 + 8) - 1;
        *(int *)(iStack_230 + 8) = (int)lVar2;
        if (lVar2 == 0) {
          fn_826944C8(iStack_230);
        }
        if (cVar6 == '\0') {
          fn_82681728(&iStack_230,(ulonglong)*(uint *)((int)pvVar3 + 0x78) + 0x254,
                      0xffffffff82012f1c);
          cVar6 = fn_8271D378(&iStack_230,param_3,0);
          lVar2 = (ulonglong)*(uint *)(iStack_230 + 8) - 1;
          *(int *)(iStack_230 + 8) = (int)lVar2;
          if (lVar2 == 0) {
            fn_826944C8(iStack_230);
          }
          if (cVar6 == '\0') {
            fn_82681728(&iStack_230,(ulonglong)*(uint *)((int)pvVar3 + 0x78) + 0x254,
                        0xffffffff82012ee8);
            cVar6 = fn_8271D378(&iStack_230,param_3,0);
            lVar2 = (ulonglong)*(uint *)(iStack_230 + 8) - 1;
            *(int *)(iStack_230 + 8) = (int)lVar2;
            if (lVar2 == 0) {
              fn_826944C8(iStack_230);
            }
            if (cVar6 == '\0') {
              fn_82681728(&iStack_230,(ulonglong)*(uint *)((int)pvVar3 + 0x78) + 0x254,
                          0xffffffff82012ea0);
              cVar6 = fn_8271D378(&iStack_230,param_3,0);
              lVar2 = (ulonglong)*(uint *)(iStack_230 + 8) - 1;
              *(int *)(iStack_230 + 8) = (int)lVar2;
              if (lVar2 == 0) {
                fn_826944C8(iStack_230);
              }
              if (cVar6 == '\0') {
                fn_82681728(&iStack_230,(ulonglong)*(uint *)((int)pvVar3 + 0x78) + 0x254,
                            0xffffffff82012da0);
                cVar6 = fn_8271D378(&iStack_230,param_3,0);
                lVar2 = (ulonglong)*(uint *)(iStack_230 + 8) - 1;
                *(int *)(iStack_230 + 8) = (int)lVar2;
                if (lVar2 == 0) {
                  fn_826944C8(iStack_230);
                }
                if (cVar6 == '\0') goto LAB_8274b8c0;
                piVar4 = (int *)fn_8274A960(&iStack_228,param_2);
                auStack_d0[0] = 5;
                iStack_cc = *piVar4;
                *(int *)(iStack_cc + 8) = *(int *)(iStack_cc + 8) + 1;
                fn_82695FA0(param_4,auStack_d0);
                fn_82696330(auStack_d0);
                iStack_224 = iStack_228;
                goto LAB_8274b43c;
              }
              if ((piVar4 != (int *)0x0) && ((uStack_22c & 4) == 0)) {
                uVar10 = 1;
              }
              auStack_f0[0] = 2;
              uStack_ec = uVar10;
              fn_82695FA0(param_4,auStack_f0);
              puVar5 = auStack_f0;
            }
            else {
              if ((piVar4 != (int *)0x0) && ((uStack_22c & 1) == 0)) {
                uVar10 = 1;
              }
              auStack_110[0] = 2;
              uStack_10c = uVar10;
              fn_82695FA0(param_4,auStack_110);
              puVar5 = auStack_110;
            }
          }
          else {
            cStack_7c = '\x01' - (piVar4 == (int *)0x0);
            auStack_80[0] = 2;
            fn_82695FA0(param_4,auStack_80);
            puVar5 = auStack_80;
          }
        }
        else {
          fn_826A7398(pvVar3);
          lVar2 = (**(code **)(*(int *)(param_2 + 8) + 0xc))(param_2 + 8,0x1b);
          if (lVar2 != 0) {
            fn_8267C4F0((void *)lVar2);
          }
          cStack_bc = '\x01' - (lVar2 == 0);
          auStack_c0[0] = 2;
          fn_82695FA0(param_4,auStack_c0);
          puVar5 = auStack_c0;
        }
      }
      else {
        uStack_1a0 = 0;
        uStack_19c = 0;
        uStack_194 = 0;
        uStack_198 = 0;
        uStack_18c = 1;
        uStack_190 = 1;
        uStack_174 = 0x3f800000;
        uStack_17c = 0;
        uStack_178 = 0x3f800000;
        uStack_180 = 0;
        uStack_184 = 0;
        uStack_188 = 0;
        uStack_170 = 0;
        fn_826A7398(pvVar3);
        (**(code **)(*(int *)param_2 + 0x68))();
        auStack_60[0] = 4;
        uStack_58 = uStack_19c;
        fn_82695FA0(param_4,auStack_60);
        puVar5 = auStack_60;
      }
    }
    else {
      uStack_160 = 0;
      uStack_15c = 0;
      uStack_154 = 0;
      uStack_158 = 0;
      uStack_14c = 1;
      uStack_150 = 1;
      uStack_134 = 0x3f800000;
      uStack_13c = 0;
      uStack_138 = 0x3f800000;
      uStack_140 = 0;
      uStack_144 = 0;
      uStack_148 = 0;
      uStack_130 = 0;
      fn_826A7398(pvVar3);
      (**(code **)(*(int *)param_2 + 0x68))();
      auStack_e0[0] = 4;
      uStack_d8 = uStack_160;
      fn_82695FA0(param_4,auStack_e0);
      puVar5 = auStack_e0;
    }
  }
  else {
    pcVar7 = "screenResolutionX";
    pcVar9 = *(char **)*param_3;
    pcVar8 = pcVar9;
    do {
      cVar6 = *pcVar8;
      cVar1 = *pcVar7;
      if (cVar6 == '\0') break;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    } while (cVar6 == cVar1);
    if (cVar6 == cVar1) {
      uStack_220 = 0;
      uStack_21c = 0;
      uStack_214 = 0;
      uStack_218 = 0;
      uStack_20c = 1;
      uStack_210 = 1;
      uStack_1f4 = 0x3f800000;
      uStack_1fc = 0;
      uStack_1f8 = 0x3f800000;
      uStack_200 = 0;
      uStack_204 = 0;
      uStack_208 = 0;
      uStack_1f0 = 0;
      fn_826A7398(pvVar3);
      (**(code **)(*(int *)param_2 + 0x68))();
      auStack_a0[0] = 4;
      uStack_98 = uStack_220;
      fn_82695FA0(param_4,auStack_a0);
      puVar5 = auStack_a0;
    }
    else {
      pcVar7 = "screenResolutionY";
      pcVar8 = pcVar9;
      do {
        cVar6 = *pcVar8;
        cVar1 = *pcVar7;
        if (cVar6 == '\0') break;
        pcVar8 = pcVar8 + 1;
        pcVar7 = pcVar7 + 1;
      } while (cVar6 == cVar1);
      if (cVar6 == cVar1) {
        uStack_1e0 = 0;
        uStack_1dc = 0;
        uStack_1d4 = 0;
        uStack_1d8 = 0;
        uStack_1cc = 1;
        uStack_1d0 = 1;
        uStack_1b4 = 0x3f800000;
        uStack_1bc = 0;
        uStack_1b8 = 0x3f800000;
        uStack_1c0 = 0;
        uStack_1c4 = 0;
        uStack_1c8 = 0;
        uStack_1b0 = 0;
        fn_826A7398(pvVar3);
        (**(code **)(*(int *)param_2 + 0x68))();
        auStack_b0[0] = 4;
        uStack_a8 = uStack_1dc;
        fn_82695FA0(param_4,auStack_b0);
        puVar5 = auStack_b0;
      }
      else {
        pcVar7 = "hasIME";
        pcVar8 = pcVar9;
        do {
          cVar6 = *pcVar8;
          cVar1 = *pcVar7;
          if (cVar6 == '\0') break;
          pcVar8 = pcVar8 + 1;
          pcVar7 = pcVar7 + 1;
        } while (cVar6 == cVar1);
        if (cVar6 == cVar1) {
          fn_826A7398(pvVar3);
          lVar2 = (**(code **)(*(int *)(param_2 + 8) + 0xc))(param_2 + 8,0x1b);
          if (lVar2 != 0) {
            fn_8267C4F0((void *)lVar2);
          }
          cStack_8c = '\x01' - (lVar2 == 0);
          auStack_90[0] = 2;
          fn_82695FA0(param_4,auStack_90);
          puVar5 = auStack_90;
        }
        else {
          pcVar7 = "hasAudio";
          pcVar8 = pcVar9;
          do {
            cVar6 = *pcVar8;
            cVar1 = *pcVar7;
            if (cVar6 == '\0') break;
            pcVar8 = pcVar8 + 1;
            pcVar7 = pcVar7 + 1;
          } while (cVar6 == cVar1);
          if (cVar6 == cVar1) {
            cStack_6c = '\x01' - (piVar4 == (int *)0x0);
            auStack_70[0] = 2;
            fn_82695FA0(param_4,auStack_70);
            puVar5 = auStack_70;
          }
          else {
            pcVar7 = "hasMP3";
            pcVar8 = pcVar9;
            do {
              cVar6 = *pcVar8;
              cVar1 = *pcVar7;
              if (cVar6 == '\0') break;
              pcVar8 = pcVar8 + 1;
              pcVar7 = pcVar7 + 1;
            } while (cVar6 == cVar1);
            if (cVar6 == cVar1) {
              if ((piVar4 != (int *)0x0) && ((uStack_22c & 1) == 0)) {
                uVar10 = 1;
              }
              auStack_50[0] = 2;
              uStack_4c = uVar10;
              fn_82695FA0(param_4,auStack_50);
              puVar5 = auStack_50;
            }
            else {
              pcVar7 = "hasStreamingAudio";
              pcVar8 = pcVar9;
              do {
                cVar6 = *pcVar8;
                cVar1 = *pcVar7;
                if (cVar6 == '\0') break;
                pcVar8 = pcVar8 + 1;
                pcVar7 = pcVar7 + 1;
              } while (cVar6 == cVar1);
              if (cVar6 != cVar1) {
                pcVar8 = "serverString";
                do {
                  cVar6 = *pcVar9;
                  cVar1 = *pcVar8;
                  if (cVar6 == '\0') break;
                  pcVar9 = pcVar9 + 1;
                  pcVar8 = pcVar8 + 1;
                } while (cVar6 == cVar1);
                if (cVar6 != cVar1) {
LAB_8274b8c0:
                  fn_82713EE8(param_1,param_2);
                  return;
                }
                piVar4 = (int *)fn_8274A960(&iStack_224,param_2);
                auStack_120[0] = 5;
                iStack_11c = *piVar4;
                *(int *)(iStack_11c + 8) = *(int *)(iStack_11c + 8) + 1;
                fn_82695FA0(param_4,auStack_120);
                fn_82696330(auStack_120);
LAB_8274b43c:
                lVar2 = (ulonglong)*(uint *)(iStack_224 + 8) - 1;
                *(int *)(iStack_224 + 8) = (int)lVar2;
                if (lVar2 != 0) {
                  return;
                }
                fn_826944C8(iStack_224);
                return;
              }
              if ((piVar4 != (int *)0x0) && ((uStack_22c & 4) == 0)) {
                uVar10 = 1;
              }
              auStack_100[0] = 2;
              uStack_fc = uVar10;
              fn_82695FA0(param_4,auStack_100);
              puVar5 = auStack_100;
            }
          }
        }
      }
    }
  }
  fn_82696330(puVar5);
  return;
}
