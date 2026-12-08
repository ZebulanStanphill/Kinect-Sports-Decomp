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

extern int XeCryptSha();
extern int fn_82A2C6F8();
extern int fn_82A2CE70();
extern void fn_82A2D260();
extern int fn_82A2DC18();
extern int fn_82A2E260();
extern int fn_82A2E6A8();
extern void fn_82A2FA30();

/* WARNING: Inlined function: __savegprlr_24 */

int fn_82A2FA90(ulonglong param_1,undefined8 param_2,longlong param_3,ulonglong param_4,
               longlong param_5)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  longlong lVar5;
  byte *pbVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uStack_70;
  uint uStack_6c;
  int iStack_68;
  void *pvStack_64;
  byte abStack_60 [24];
  
  do {
    iVar3 = fn_82A2E6A8(param_1,param_2,param_5,&pvStack_64,&uStack_70,&iStack_68);
    pvVar2 = pvStack_64;
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar10 = ZEXT48(pvStack_64);
    pvVar4 = (void *)param_1;
    if ((iStack_68 != 0) || (iVar3 = fn_82A2C6F8(pvVar4,pvStack_64), iVar3 == 0)) {
      fn_82A2FA30(param_1,(uint)pvVar2,*(uint *)((int)pvVar4 + 0x8c));
    }
    uVar7 = (0xaa - uVar10 % 0xaa & 0xfffff) << 0xc;
    uVar12 = (ulonglong)uStack_70;
    if (uVar7 < uStack_70) {
      uVar12 = uVar7;
    }
    if ((param_4 & 0xffffffff) < uVar12) {
      uVar12 = param_4;
    }
    if (0x10000 < (uVar12 & 0xffffffff)) {
      uVar12 = 0x10000;
    }
    if ((*(char *)((int)pvVar4 + 0xce) != '\0') &&
       (iVar3 = fn_82A2E260(pvVar4,(uint)pvVar2,(int)pvVar2 + (((uint)uVar12 >> 0xc) - 1)),
       iVar3 < 0)) {
      return iVar3;
    }
    iVar3 = fn_82A2DC18(param_1,uVar10,0,&uStack_6c);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = fn_82A2CE70(param_1,param_3,uVar12,
                        ((*(uint *)((int)pvVar4 + 0xac) + uVar10) * 0x1000 & 0xffffffff000) +
                        *(longlong *)((int)pvVar4 + 0x20));
    uVar9 = uStack_6c;
    if (iVar3 < 0) {
      uStack_6c = uStack_6c - *(int *)((int)pvVar4 + 0x34);
      iVar1 = (((int)uStack_6c >> 0xc) + (uint)((int)uStack_6c < 0 && (uStack_6c & 0xfff) != 0)) * 8
              + *(int *)((int)pvVar4 + 0x30);
      *(char *)(iVar1 + 4) = *(char *)(iVar1 + 4) + -1;
      return iVar3;
    }
    param_4 = param_4 - uVar12;
    param_5 = uVar12 + param_5;
    lVar11 = (uVar10 % 0xaa) * 0x18 + (ulonglong)uStack_6c;
    do {
      XeCryptSha(param_3,0x1000,0,0,0,0,abStack_60,0x14);
      pbVar6 = abStack_60;
      lVar8 = lVar11;
      do {
        lVar5 = (ulonglong)*(byte *)lVar8 - (ulonglong)*pbVar6;
        if (lVar5 != 0) break;
        lVar8 = lVar8 + 1;
        pbVar6 = pbVar6 + 1;
      } while ((int)lVar8 != (int)lVar11 + 0x14);
      if ((int)lVar5 != 0) {
        uVar9 = uVar9 - *(int *)((int)pvVar4 + 0x34);
        iVar3 = (((int)uVar9 >> 0xc) + (uint)((int)uVar9 < 0 && (uVar9 & 0xfff) != 0)) * 8 +
                *(int *)((int)pvVar4 + 0x30);
        *(char *)(iVar3 + 4) = *(char *)(iVar3 + 4) + -1;
        fn_82A2D260((int)pvVar4,-0x3fffffce);
        return -0x3fffffce;
      }
      uVar12 = uVar12 - 0x1000;
      lVar11 = lVar11 + 0x18;
      uStack_70 = (uint)uVar12;
      param_3 = param_3 + 0x1000;
    } while (uVar12 != 0);
    uVar9 = uVar9 - *(int *)((int)pvVar4 + 0x34);
    iVar3 = (((int)uVar9 >> 0xc) + (uint)((int)uVar9 < 0 && (uVar9 & 0xfff) != 0)) * 8 +
            *(int *)((int)pvVar4 + 0x30);
    *(char *)(iVar3 + 4) = *(char *)(iVar3 + 4) + -1;
    if ((param_4 & 0xffffffff) == 0) {
      return 0;
    }
  } while( true );
}
