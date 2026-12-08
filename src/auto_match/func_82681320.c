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

extern unsigned int ___7GImage__6B_;
extern int fn_8267B890();
extern void fn_8267BE38();
extern void fn_8267C498();
extern unsigned char fn_826800F0();
extern int fn_826806B8();
extern void fn_8273D528();
extern unsigned int lbl_831E7E64;

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 * fn_82681320(int *param_1,void *param_2)

{
  ushort *puVar1;
  bool bVar2;
  char cVar9;
  longlong lVar3;
  int iVar5;
  uchar uVar10;
  undefined4 *puVar6;
  longlong lVar4;
  uint uVar7;
  int iVar8;
  ushort *puVar11;
  ulonglong uVar12;
  int iVar13;
  uint auStack_1a0 [4];
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  uint auStack_174 [5];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 uStack_14c;
  undefined1 auStack_140 [256];
  
  if (param_1 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  cVar9 = (**(code **)(*param_1 + 8))();
  if (cVar9 == '\0') {
    return (undefined4 *)0x0;
  }
  iVar13 = 0;
  auStack_174[0] = 0;
  auStack_174[1] = 0;
  auStack_174[2] = 0;
  lVar3 = (**(code **)(*param_1 + 0x18))(param_1);
  auStack_1a0[0] = 0;
  (**(code **)(*param_1 + 0x28))(param_1,auStack_1a0,4);
  if ((((ulonglong)(auStack_1a0[0] >> 0x10) | (ulonglong)auStack_1a0[0] & 0xffffffffffff0000) >> 8 &
       0xffff | ((((ulonglong)auStack_1a0[0] & 0xffff) << 0x10 |
                 (ulonglong)auStack_1a0[0] & 0xffffffff0000ffff) & 0xffff00) << 8) == 0x20534444) {
    auStack_1a0[0] = 0;
    (**(code **)(*param_1 + 0x28))(param_1,auStack_1a0,4);
    if (((((ulonglong)(auStack_1a0[0] >> 0x10) | (ulonglong)auStack_1a0[0] & 0xffffffffffff0000) >>
          8 & 0xffff |
         ((((ulonglong)auStack_1a0[0] & 0xffff) << 0x10 |
          (ulonglong)auStack_1a0[0] & 0xffffffff0000ffff) & 0xffff00) << 8) == 0x7c) &&
       (iVar5 = (**(code **)(*param_1 + 0x28))(param_1,auStack_140,0x78), iVar5 == 0x78)) {
      uStack_190 = 0;
      uStack_184 = 0;
      uStack_188 = 0;
      uStack_18c = 0;
      uStack_180 = 0;
      uStack_17c = 0;
      uStack_178 = 1;
      fn_8273D528(auStack_174,0);
      uStack_150 = 0;
      uStack_154 = 0;
      uStack_158 = 0;
      uStack_15c = 0;
      uStack_160 = 0;
      uStack_14c = 0;
      uVar10 = fn_826800F0(&uStack_190,auStack_140,(void *)0x0,&uStack_160);
      uVar7 = auStack_174[0];
      if (uVar10 != '\0') {
        puVar6 = (undefined4 *)fn_8267B890(lbl_831E7E64,0x30);
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          puVar6[1] = 1;
          puVar6[9] = 0;
          puVar6[10] = 0;
          puVar6[0xb] = 0;
          *puVar6 = &___7GImage__6B_;
          puVar6[2] = 0;
          puVar6[5] = 0;
          puVar6[4] = 0;
          puVar6[3] = 0;
          puVar6[6] = 0;
          puVar6[7] = 0;
          puVar6[8] = 1;
        }
        uVar7 = auStack_174[0];
        if (puVar6 != (undefined4 *)0x0) {
          puVar6[4] = uStack_188;
          puVar6[3] = uStack_18c;
          puVar6[5] = uStack_184;
          puVar6[8] = uStack_178;
          puVar6[2] = uStack_190;
          if (param_2 == (void *)0x0) {
            param_2 = lbl_831E7E64;
          }
          lVar4 = (**(code **)(*param_1 + 0x10))(param_1);
          uVar12 = lVar3 - lVar4;
          iVar5 = (int)uVar12;
          uVar7 = fn_8267B890(param_2,iVar5);
          if (uVar7 != 0) {
            iVar8 = (**(code **)(*param_1 + 0x28))(param_1,uVar7,uVar12);
            if (iVar8 != iVar5) {
              fn_8267C498(puVar6);
              fn_8267BE38(uVar7);
              uVar7 = auStack_174[0];
              goto LAB_826813d0;
            }
            if (((int)puVar6[2] < 10) || (bVar2 = true, 0xc < (int)puVar6[2])) {
              bVar2 = false;
            }
            if ((bVar2) &&
               (lVar3 = (longlong)(iVar5 >> 1) + (ulonglong)(iVar5 < 0 && (uVar12 & 1) != 0),
               0 < lVar3)) {
              puVar11 = (ushort *)(uVar7 - 2);
              do {
                puVar1 = puVar11 + 1;
                iVar13 = iVar13 + 1;
                puVar11 = puVar11 + 1;
                *puVar11 = *puVar1 << 8 | *puVar1 >> 8;
              } while (iVar13 < (int)lVar3);
            }
            puVar6[6] = uVar7;
            puVar6[7] = iVar5;
            cVar9 = fn_826806B8(puVar6,&uStack_160);
            if (cVar9 != '\0') {
              fn_8267BE38(auStack_174[0]);
              return puVar6;
            }
          }
          fn_8267C498(puVar6);
          uVar7 = auStack_174[0];
        }
      }
      goto LAB_826813d0;
    }
  }
  uVar7 = 0;
LAB_826813d0:
  fn_8267BE38(uVar7);
  return (undefined4 *)0x0;
}
