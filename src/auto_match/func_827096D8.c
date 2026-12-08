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

extern int fn_8267B890();
extern void fn_8267BE38();
extern void fn_8267C498();
extern void fn_8267C4C8();
extern void fn_8267C4F0();
extern void fn_82687270();
extern void fn_8269A608();
extern void fn_826AAB20();
extern int fn_826B2290();
extern int fn_826BBF30();
extern void fn_826CD508();
extern void fn_826CDDC0();
extern int fn_826CE3B0();
extern int fn_826D4148();
extern void fn_826EA050();
extern void fn_826F5DE0();
extern void fn_826F6E48();
extern void fn_826F6E98();
extern int fn_826F6FA8();
extern void fn_826FB150();
extern void fn_826FC7A0();
extern void fn_826FE988();
extern int * fn_82703030();
extern int fn_82703090();
extern int fn_827043C0();
extern void fn_82704BC0();
extern void fn_82705900();
extern int fn_8270EB60();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_827096D8(int *param_1)

{
  uint *puVar1;
  byte *pbVar2;
  bool bVar3;
  void *pvVar4;
  int *piVar5;
  char cVar9;
  int iVar6;
  undefined4 *puVar7;
  void *pvVar8;
  ulonglong uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined4 auStack_80 [4];
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  undefined4 uStack_60;
  undefined1 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  
  if ((int *)param_1[0x1a] != (int *)0x0) {
    pvVar4 = (void *)(**(code **)(*(int *)param_1[0x1a] + 0x48))();
    if (pvVar4 != (void *)0x0) {
      fn_8267C4C8(pvVar4);
    }
    uVar10 = (ulonglong)(uint)param_1[0x18];
    while (uVar10 = uVar10 - 1, -1 < (longlong)uVar10) {
      fn_827043C0(param_1,uVar10);
    }
    fn_826FE988(param_1 + 0x17,0);
    iVar6 = param_1[0x2ca];
    uVar13 = 0;
    if (iVar6 != 0) {
      do {
        uVar13 = uVar13 + 1;
        *(undefined1 *)(*(int *)(iVar6 + 0x10) + 0x78) = 1;
        iVar6 = *(int *)(iVar6 + 4);
      } while (iVar6 != 0);
      if (uVar13 != 0) {
        do {
          uVar12 = 0;
          for (piVar5 = (int *)param_1[0x2ca]; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]) {
            cVar9 = (**(code **)(*piVar5 + 4))(piVar5);
            if (cVar9 != '\0') {
              uVar12 = uVar12 + 1;
            }
          }
        } while (uVar12 < uVar13);
      }
    }
    while (param_1[0x2c8] != 0) {
      piVar5 = (int *)param_1[0x2c8];
      param_1[0x2c8] = *piVar5;
      fn_826FC7A0(piVar5);
      fn_8267BE38((uint)piVar5);
    }
    while (param_1[0x2ca] != 0) {
      puVar7 = (undefined4 *)param_1[0x2ca];
      param_1[0x2ca] = puVar7[1];
      (**(code **)*puVar7)(puVar7,1);
    }
    param_1[0x2c8] = 0;
    param_1[0x2ca] = 0;
    fn_826F5DE0(param_1);
    param_1[0x2c0] = param_1[0x2c0] | 0x80000;
    bVar3 = false;
    param_1[0x2be] = 0;
    param_1[0x2bd] = 0;
    piVar5 = (int *)(**(code **)(param_1[2] + 0xc))(param_1 + 2,0x1b);
    if ((piVar5 != (int *)0x0) &&
       (cVar9 = (**(code **)(*piVar5 + 0x48))(piVar5,param_1), cVar9 != '\0')) {
      bVar3 = true;
      (**(code **)(*piVar5 + 0x44))(piVar5,0);
    }
    fn_8267BE38(param_1[0x2c1]);
    param_1[0x2c1] = 0;
    fn_826FB150(param_1 + 0x41);
    iVar6 = fn_826F6FA8(param_1,0);
    if (iVar6 != 0) {
      fn_826CE3B0();
    }
    fn_826EA050();
    param_1[0x277] = 0;
    if ((void *)param_1[0x27a] != (void *)0x0) {
      fn_82703030((void *)param_1[0x27a],1);
    }
    param_1[0x27a] = 0;
    puVar1 = (uint *)param_1[0x2b7];
    if ((puVar1 != (uint *)0x0) &&
       (uVar13 = *puVar1, *puVar1 = (uint)((ulonglong)uVar13 - 1),
       (longlong)((ulonglong)uVar13 - 1) < 1)) {
      fn_8269A608(puVar1);
      fn_8267BE38((uint)puVar1);
    }
    param_1[0x2b7] = 0;
    if ((*(byte *)(param_1 + 0x2b2) & 1) != 0) {
      fn_826CD508(param_1 + 0x2b3,0);
      *(undefined1 *)(param_1 + 0x2b2) = 0;
    }
    *(undefined2 *)(param_1 + 0x2b8) = 0;
    uVar13 = param_1[0x2c0];
    param_1[0x2c0] = uVar13 & 0xff3fffff;
    param_1[0x2c0] = uVar13 & 0xfc3fffff;
    param_1[0x2c0] = uVar13 & 0xf03fffff;
    param_1[0x2c0] = uVar13 & 0xc03fffff;
    param_1[0x2c0] = uVar13 & 0x3fffff;
    fn_826F6E48((int)(param_1 + 0x2c2),param_1[5]);
    lVar14 = 4;
    pbVar11 = (byte *)(param_1 + 0x250);
    uVar15 = 0;
    do {
      pbVar2 = pbVar11 + 0x24;
      pbVar11[0x1c] = 0;
      pbVar11[0x1d] = 0;
      pbVar11[0x1e] = 0;
      pbVar11[0x1f] = 0;
      pbVar11[0x18] = 0;
      pbVar11[0x19] = 0;
      pbVar11[0x1a] = 0;
      pbVar11[0x1b] = 0;
      pbVar11[0x20] = 0;
      pbVar11[0x21] = 0;
      pbVar11[0x22] = 0;
      pbVar11[0x23] = 0;
      pbVar11[0x14] = 0;
      pbVar11[0x15] = 0;
      pbVar11[0x16] = 0;
      pbVar11[0x17] = 0;
      pbVar11[0x10] = 0;
      pbVar11[0x11] = 0;
      pbVar11[0x12] = 0;
      pbVar11[0x13] = 0;
      pbVar11 = pbVar11 + 0x24;
      *pbVar11 = *pbVar2 & 7;
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
    fn_826B2290(param_1[0x279],1);
    fn_826AAB20(param_1 + 6);
    fn_826BBF30(param_1[0x279],param_1);
    puVar7 = (undefined4 *)fn_8267B890((void *)param_1[5],0x1c);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      iVar6 = param_1[0x279];
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      puVar7[4] = 0;
      iVar6 = *(int *)(iVar6 + 8);
      puVar7[5] = iVar6;
      *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
      puVar7[6] = 0;
    }
    param_1[0x27a] = (int)puVar7;
    iVar6 = fn_8267B890((void *)param_1[5],0x1d8);
    if (iVar6 == 0) {
      uVar10 = 0;
    }
    else {
      auStack_80[0] = 0x40000;
      uVar10 = fn_826D4148(iVar6,*(undefined4 *)(*(int *)((int)pvVar4 + 0x1c) + 0xc),pvVar4,param_1,
                           0,auStack_80,0);
    }
    if ((uVar10 & 0xffffffff) != 0) {
      if ((param_1[0x43] != 0) && (uVar13 = 0, param_1[0x275] != 0)) {
        do {
          uStack_68 = 0;
          uStack_70 = 10;
          uStack_6c = 0;
          uStack_64 = uVar13;
          (**(code **)(*(int *)param_1[0x43] + 4))((int *)param_1[0x43],param_1,&uStack_70);
          uStack_5c = 0;
          uStack_60 = 0xc;
          uStack_58 = 0;
          uStack_54 = uVar13;
          (**(code **)(*(int *)param_1[0x43] + 4))((int *)param_1[0x43],param_1,&uStack_60);
          uVar13 = uVar13 + 1;
        } while (uVar13 < (uint)param_1[0x275]);
      }
      pvVar8 = (void *)param_1[0x280];
      if (pvVar8 != (void *)0x0) {
        fn_82704BC0(pvVar8);
        fn_8267BE38((uint)pvVar8);
      }
      param_1[0x280] = 0;
      pvVar8 = (void *)uVar10;
      fn_826CDDC0(pvVar8,0);
      fn_82703090(param_1,0,uVar10);
      fn_826F6E98(param_1);
      fn_82705900(param_1,pvVar8);
      fn_8270EB60(param_1[0x278]);
      if (bVar3) {
        (**(code **)(*piVar5 + 0x44))(piVar5,param_1);
      }
      (**(code **)(*param_1 + 0x8c))(uVar15,param_1);
      param_1[0x2c0] = param_1[0x2c0] | 0x400;
      fn_826AAB20(param_1 + 6);
      fn_8267C498(pvVar8);
    }
    if (piVar5 != (int *)0x0) {
      fn_8267C4F0(piVar5);
    }
    if (pvVar4 != (void *)0x0) {
      fn_82687270(pvVar4);
    }
  }
  return;
}
