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

extern unsigned int DAT_8326b430;
extern unsigned int DAT_8326b434;
extern unsigned int fn_8226D318();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82520158();
extern int fn_82522DF8();
extern int fn_82522ED8();
extern int fn_82544718();
extern int fn_8262F8D8();
extern void fn_8262FBD8();
extern int fn_8262FEC8();
extern int fn_82630040();
extern int fn_82631488();
extern int fn_82631830();
extern int fn_82631BF8();
extern int fn_8263C910();
extern int fn_826438C0();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_23 */

longlong fn_825FA440(ulonglong param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  int iVar8;
  uint uVar9;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar10;
  undefined4 uStack_c0;
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [16];
  longlong lStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined2 uStack_90;
  undefined2 uStack_8e;
  undefined4 uStack_8c;
  undefined1 uStack_88;
  undefined1 uStack_87;
  undefined1 uStack_86;
  undefined2 uStack_84;
  undefined2 uStack_82;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined1 uStack_7a;
  undefined2 uStack_78;
  undefined2 uStack_76;
  undefined4 uStack_74;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  undefined4 uStack_68;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined1 uStack_62;
  undefined1 *puVar7;
  
  if (param_2 != 0) {
    puVar7 = (undefined1 *)fn_82522DF8(0x98);
    lVar3 = (longlong)(int)puVar7;
    if (lVar3 != 0) {
      *(undefined4 *)(puVar7 + 4) = 1;
      iVar8 = fn_82522DF8(param_2 * 0x50);
      *(int *)(puVar7 + 0x90) = iVar8;
      if (iVar8 != 0) {
        iVar8 = fn_82522DF8(param_2);
        *(int *)(puVar7 + 0x94) = iVar8;
        uVar2 = DAT_8326b434;
        uVar1 = DAT_8326b430;
        if (iVar8 != 0) {
          uVar9 = fn_8226D318(DAT_8326b430,DAT_8326b434,0x1a220197,0);
          lStack_a0 = (ulonglong)uVar9 << 0x20;
          uStack_98 = 0;
          uStack_94 = 0;
          lVar4 = fn_8263C910(uVar1,uVar2,0x1a2201bf,0,&lStack_a0);
          *(int *)(puVar7 + 0x38) = (int)lVar4;
          if (-1 < (longlong)-(ulonglong)(lVar4 == 0)) {
            iVar8 = fn_82544718((int)&uStack_90,uVar1,uVar2,0x1a22ab60,0,0);
            memcpy(lVar3 + 0x3c,iVar8,0x34);
            if (param_2 < 0x186a1) {
              *(uint *)(puVar7 + 8) = param_2;
            }
            else {
              *(undefined4 *)(puVar7 + 8) = 100000;
            }
            lVar4 = fn_82630040((ulonglong)*(uint *)(puVar7 + 8) * 0x70,0,0);
            *(int *)(puVar7 + 0x88) = (int)lVar4;
            if (-1 < (longlong)-(ulonglong)(lVar4 == 0)) {
              iVar8 = *(int *)(puVar7 + 0x88);
              uVar1 = *(uint *)(iVar8 + 0x18) & 0xfffffffc;
              uVar5 = fn_8262F8D8(iVar8,10,0,uVar1,0,uVar1,*(uint *)(iVar8 + 0x1c) & 0x3fffffc,0);
              *(int *)(puVar7 + 0x8c) = (int)uVar5;
              memset(uVar5,0,(ulonglong)*(uint *)(puVar7 + 8) * 0x70);
              fn_8262FBD8(*(void **)(puVar7 + 0x88),
                          *(uint *)((int)*(void **)(puVar7 + 0x88) + 0x18) & 0xfffffffc,0);
              uStack_90 = 0;
              uStack_8e = 0;
              uStack_88 = 0;
              uStack_87 = 0;
              uStack_86 = 0;
              uStack_84 = 0;
              uStack_7c = 0;
              uStack_7b = 0;
              uStack_82 = 0x10;
              uStack_8c = 0x1a23a6;
              uStack_80 = 0x2c235f;
              uStack_7a = 1;
              uStack_78 = 0;
              uStack_76 = 0x14;
              uStack_74 = 0x2c23a5;
              uStack_70 = 0;
              uStack_6f = 5;
              uStack_6e = 0;
              uStack_6c = 0xff;
              uStack_6a = 0;
              uStack_68 = 0xffffffff;
              uStack_64 = 0;
              uStack_63 = 0;
              uStack_62 = 0;
              uVar5 = fn_82631BF8(&uStack_90);
              uStack_8c = 0x2c23a5;
              uStack_80 = 0x2c23a5;
              uStack_90 = 0;
              uStack_8e = 0;
              uStack_88 = 0;
              uStack_87 = 0;
              uStack_86 = 0;
              uStack_84 = 0;
              uStack_82 = 8;
              uStack_7c = 0;
              uStack_7b = 5;
              uStack_7a = 0;
              uStack_78 = 0xff;
              uStack_76 = 0;
              uStack_74 = 0xffffffff;
              uStack_70 = 0;
              uStack_6f = 0;
              uStack_6e = 0;
              uVar6 = fn_82631BF8(&uStack_90);
              fn_82520158(0xffffffff821ca6a4,&uStack_c0,0);
              fn_82520158(0xffffffff821ca6bc,auStack_bc,0);
              fn_82520158(0xffffffff821ca6d4,auStack_b8,0);
              fn_82520158(0xffffffff821ca6f0,auStack_b4,0);
              fn_82520158(0xffffffff821ca70c,auStack_b0,0);
              fn_82520158(0xffffffff821ca728,&lStack_a0,0);
              iVar8 = fn_8251F720(&uStack_c0,0);
              uVar10 = fn_82631830();
              *(undefined4 *)(puVar7 + 0x70) = uVar10;
              fn_8251FA58(iVar8);
              iVar8 = fn_8251F720(auStack_bc,0);
              uVar10 = fn_82631488();
              *(undefined4 *)(puVar7 + 0x74) = uVar10;
              fn_8251FA58(iVar8);
              iVar8 = fn_8251F720(auStack_b8,0);
              uVar10 = fn_82631830();
              *(undefined4 *)(puVar7 + 0x78) = uVar10;
              fn_8251FA58(iVar8);
              iVar8 = fn_8251F720(auStack_b4,0);
              uVar10 = fn_82631488();
              *(undefined4 *)(puVar7 + 0x7c) = uVar10;
              fn_8251FA58(iVar8);
              iVar8 = fn_8251F720(auStack_b0,0);
              uVar10 = fn_82631830();
              *(undefined4 *)(puVar7 + 0x80) = uVar10;
              fn_8251FA58(iVar8);
              iVar8 = fn_8251F720(&lStack_a0,0);
              uVar10 = fn_82631488();
              *(undefined4 *)(puVar7 + 0x84) = uVar10;
              fn_8251FA58(iVar8);
              lStack_a0 = CONCAT44(0x1c,(*((unsigned int *)(&(lStack_a0)) + 1)));
              uStack_c0 = 0x10;
              fn_826438C0(*(undefined4 *)(puVar7 + 0x70),0,uVar5,&lStack_a0,0);
              fn_826438C0(*(undefined4 *)(puVar7 + 0x78),0,uVar6,&uStack_c0,0);
              fn_826438C0(*(undefined4 *)(puVar7 + 0x80),0,uVar6,&uStack_c0,0);
              fn_8262FEC8((void *)uVar5);
              fn_8262FEC8((void *)uVar6);
              *(undefined4 *)(puVar7 + 0xc) = 0;
              *(undefined4 *)(puVar7 + 0x1c) = 0x3f800000;
              *(undefined4 *)(puVar7 + 0x18) = 0x3f000000;
              *(undefined4 *)(puVar7 + 0x20) = 0x40400000;
              *(undefined4 *)(puVar7 + 0x24) = 0x40a00000;
              *(float *)(puVar7 + 0x2c) =
                   (float)((param_1 & 0xffffffff) >> 0x10 & 0xff) * 0.003921569;
              *(float *)(puVar7 + 0x30) = (float)((param_1 & 0xffffffff) >> 8 & 0xff) * 0.003921569;
              *(float *)(puVar7 + 0x34) = (float)(param_1 & 0xff) * 0.003921569;
              *(float *)(puVar7 + 0x28) = (float)((param_1 & 0xffffffff) >> 0x18) * 0.003921569;
              *puVar7 = 1;
              puVar7[1] = 1;
              return lVar3;
            }
            fn_8262FEC8(*(void **)(puVar7 + 0x38));
          }
        }
        fn_82522ED8(*(undefined4 *)(puVar7 + 0x90));
      }
      fn_82522ED8(lVar3);
    }
  }
  return 0;
}
