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

extern int fn_82AA66A8();
extern unsigned int fn_82ABDCF8();
extern void fn_82F6A3F0();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82AE4E18(void *param_1,int param_2,int param_3,int *param_4,undefined4 *param_5,
                undefined1 *param_6)

{
  bool bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar5;
  longlong lVar4;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  char *apcStack_40 [2];
  
  pbVar3 = *(byte **)(param_2 + 0x18);
  uVar7 = ZEXT48(pbVar3);
  bVar2 = *pbVar3;
  if (bVar2 < 99) {
    if ((bVar2 == 0x62) || (bVar2 == 0x42)) {
      if ((param_3 != 7) && (param_3 != 0)) {
        fn_82AA66A8(param_1,0x119d,uVar7);
        return;
      }
      param_3 = 0;
      uVar9 = -(ulonglong)
               (((ulonglong)*(uint *)((int)param_1 + 0x30) & 0xffff0000) == 0xffffffffffff0000) &
              0x80;
LAB_82ae4fc8:
      uVar8 = 0x100;
      goto LAB_82ae4fcc;
    }
    if (bVar2 == 0x43) goto LAB_82ae4fa4;
    if (bVar2 == 0x49) goto LAB_82ae4f5c;
    if (bVar2 == 0x53) goto LAB_82ae4f38;
    bVar1 = bVar2 == 0x56;
  }
  else {
    if (bVar2 == 99) {
LAB_82ae4fa4:
      if ((param_3 != 7) && (param_3 != 2)) {
        fn_82AA66A8(param_1,0x119d,uVar7);
        return;
      }
      param_3 = 2;
      uVar9 = 0;
      goto LAB_82ae4fc8;
    }
    if (bVar2 == 0x69) {
LAB_82ae4f5c:
      if ((param_3 != 7) && (param_3 != 1)) {
        fn_82AA66A8(param_1,0x119d,uVar7);
        return;
      }
      param_3 = 1;
      uVar8 = 0x20;
      uVar9 = -(ulonglong)
               (((ulonglong)*(uint *)((int)param_1 + 0x30) & 0xffff0000) == 0xffffffffffff0000) &
              0x10;
      goto LAB_82ae4fcc;
    }
    if (bVar2 == 0x73) {
LAB_82ae4f38:
      if (param_3 != 3) {
        fn_82AA66A8(param_1,0x119d,uVar7);
        return;
      }
      uVar5 = fn_82ABDCF8(param_1);
      uVar9 = (ulonglong)(int)uVar5;
      uVar8 = 0x20;
      goto LAB_82ae4fcc;
    }
    bVar1 = bVar2 == 0x76;
  }
  if (!bVar1) {
    if (param_3 != 7) {
      fn_82AA66A8(param_1,0x119d,uVar7);
      return;
    }
    uVar9 = 0x100;
    uVar8 = 0xffffffffffffffff;
LAB_82ae4fcc:
    lVar4 = uVar7 + 1;
    fn_82F6A3F0((int)lVar4,(int)apcStack_40,10);
    if (*apcStack_40[0] != '\0') {
      uVar9 = 0x100;
    }
    if ((uVar8 & 0xffffffff) <= (lVar4 + uVar9 & 0xffffffff)) {
      uVar9 = 0x100;
    }
    uVar6 = (undefined4)(lVar4 + uVar9);
    if (0xff < (lVar4 + uVar9 & 0xffffffff)) {
      uVar6 = 0x100;
    }
    *param_5 = uVar6;
    *param_4 = param_3;
    return;
  }
  if (param_3 == 3) {
    if ((pbVar3[1] == 0x66) || (pbVar3[1] == 0x46)) {
      uVar9 = 0;
      *param_6 = 1;
      uVar8 = 0x60;
      uVar7 = uVar7 + 1;
      goto LAB_82ae4fcc;
    }
  }
  fn_82AA66A8(param_1,0x119d,uVar7);
  return;
}
