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

extern void fn_82273C88();
extern void fn_82273CD8();
extern void fn_8267BE38();
extern int fn_82681728();
extern int fn_8268B330();
extern void fn_826944C8();
extern void fn_82696330();
extern void fn_8269E088();
extern int fn_826CD5E8();
extern int fn_826F6FA8();
extern void fn_82711878();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_23 */

int * fn_82711A18(int *param_1,undefined8 param_2,int *param_3,int *param_4,int *param_5)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  char cVar6;
  int iVar5;
  longlong lVar4;
  char cVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint *puVar10;
  int *piVar11;
  char in_RESERVE;
  byte bVar12;
  uint uStack_80;
  int iStack_7c;
  int aiStack_78 [2];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  double dStack_68;
  undefined1 auStack_60 [16];
  
  aiStack_78[0] = 0;
  bVar3 = false;
  cVar6 = (**(code **)(*param_1 + 0x48))();
  if (cVar6 == '\0') {
    return param_4;
  }
  if ((param_4 != (int *)0x0) && (iVar5 = (**(code **)(*param_4 + 0x9c))(param_4), iVar5 == 4)) {
    lVar4 = (**(code **)(*param_4 + 0x19c))(param_4);
    uStack_70 = 0;
    uStack_6c = 0;
    if (lVar4 != 0) {
      cVar6 = (**(code **)(**(int **)param_1[3] + 0x44))
                        (*(int **)param_1[3],&uStack_70,0xffffffff8200ea00);
      if (cVar6 == '\0') {
        fn_82273CD8(&uStack_70,3);
        dStack_68 = 0.0;
      }
      iVar5 = fn_826F6FA8(*(void **)param_1[3],9999);
      if ((iVar5 != 0) && (dStack_68 == 2.0)) {
        fn_826CD5E8(iVar5,lVar4);
      }
    }
    fn_82273C88(&uStack_70);
  }
  if ((param_3 == (int *)0x0) || (iVar5 = (**(code **)(*param_3 + 0x9c))(param_3), iVar5 != 4)) {
LAB_82711e98:
    if ((param_4 != (int *)0x0) && (iVar5 = (**(code **)(*param_4 + 0x9c))(param_4), iVar5 == 4)) {
      cVar6 = (**(code **)(*param_4 + 0x170))(param_4);
      cVar7 = '\x01';
      if (cVar6 != '\0') goto LAB_82711ee0;
    }
  }
  else {
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 0x9c))(param_4);
      fn_82711878(param_1);
      goto LAB_82711e98;
    }
    if (param_5 != (int *)0x0) {
      fn_8268B330(&uStack_80);
      fn_8269E088(param_5,&uStack_80);
      cVar6 = (**(code **)(*param_1 + 0x54))(param_1,((ulonglong)uStack_80 & 0xfffffffc) + 8);
      if (cVar6 != '\0') {
        uVar9 = (ulonglong)uStack_80 & 0xfffffffc;
        bVar3 = false;
        do {
          puVar10 = (uint *)(uVar9 + 4);
          uVar8 = (ulonglong)*puVar10;
          if (in_RESERVE != '\0') {
            uVar1 = storeWordConditionalIndexed(uVar8 - 1,0,uVar9 + 4);
            *puVar10 = uVar1;
            bVar3 = true;
          }
        } while (!bVar3);
LAB_82711bc0:
        if (uVar8 != 1) {
          return param_3;
        }
        fn_8267BE38((uint)uVar9);
        return param_3;
      }
      auStack_60[0] = 0;
      do {
        iVar5 = (**(code **)(*param_5 + 0x5c))(param_5);
        fn_82681728(aiStack_78,(ulonglong)*(uint *)(iVar5 + 0x78) + 0x254,0xffffffff8200ea28);
        lVar4 = (**(code **)(*param_5 + 0x5c))(param_5);
        piVar11 = param_5 + 0x1a;
        cVar6 = (**(code **)(param_5[0x1a] + 0x2c))(piVar11,lVar4 + 0x78,aiStack_78,auStack_60);
        if (cVar6 == '\0') {
          bVar3 = true;
          iVar5 = (**(code **)(*param_5 + 0x5c))(param_5);
          fn_82681728(&iStack_7c,(ulonglong)*(uint *)(iVar5 + 0x78) + 0x254,0xffffffff8200ea38);
          lVar4 = (**(code **)(*param_5 + 0x5c))(param_5);
          cVar6 = (**(code **)(*piVar11 + 0x2c))(piVar11,lVar4 + 0x78,&iStack_7c,auStack_60);
          bVar2 = false;
          if (cVar6 != '\0') goto LAB_82711cc8;
        }
        else {
LAB_82711cc8:
          bVar2 = true;
        }
        if (bVar3) {
          lVar4 = (ulonglong)*(uint *)(iStack_7c + 8) - 1;
          *(int *)(iStack_7c + 8) = (int)lVar4;
          bVar3 = false;
          if (lVar4 == 0) {
            fn_826944C8(iStack_7c);
            bVar3 = false;
          }
        }
        lVar4 = (ulonglong)*(uint *)(aiStack_78[0] + 8) - 1;
        *(int *)(aiStack_78[0] + 8) = (int)lVar4;
        if (lVar4 == 0) {
          fn_826944C8(aiStack_78[0]);
        }
        bVar12 = !bVar2 << 1;
        if (bVar2) {
          fn_82696330(auStack_60);
          uVar9 = (ulonglong)uStack_80 & 0xfffffffc;
          do {
            puVar10 = (uint *)(uVar9 + 4);
            uVar8 = (ulonglong)*puVar10;
            if (in_RESERVE != '\0') {
              uVar1 = storeWordConditionalIndexed(uVar8 - 1,0,uVar9 + 4);
              *puVar10 = uVar1;
              bVar12 = 2;
            }
          } while (!(bool)(bVar12 >> 1 & 1));
          goto LAB_82711bc0;
        }
        param_5 = (int *)param_5[8];
      } while (param_5 != (int *)0x0);
      cVar6 = (**(code **)(*param_1 + 0x58))(param_1,((ulonglong)uStack_80 & 0xfffffffc) + 8);
      bVar12 = (cVar6 == '\0') << 1;
      if (cVar6 != '\0') {
        fn_82696330(auStack_60);
        uVar9 = (ulonglong)uStack_80 & 0xfffffffc;
        do {
          puVar10 = (uint *)(uVar9 + 4);
          uVar8 = (ulonglong)*puVar10;
          if (in_RESERVE != '\0') {
            uVar1 = storeWordConditionalIndexed(uVar8 - 1,0,uVar9 + 4);
            *puVar10 = uVar1;
            bVar12 = 2;
          }
        } while (!(bool)(bVar12 >> 1 & 1));
        goto LAB_82711bc0;
      }
      cVar6 = (**(code **)(*param_1 + 0x5c))(param_1,((ulonglong)uStack_80 & 0xfffffffc) + 8);
      bVar12 = (cVar6 == '\0') << 1;
      if (cVar6 != '\0') {
        fn_82696330(auStack_60);
        uVar9 = (ulonglong)uStack_80 & 0xfffffffc;
        do {
          puVar10 = (uint *)(uVar9 + 4);
          uVar8 = (ulonglong)*puVar10;
          if (in_RESERVE != '\0') {
            uVar1 = storeWordConditionalIndexed(uVar8 - 1,0,uVar9 + 4);
            *puVar10 = uVar1;
            bVar12 = 2;
          }
        } while (!(bool)(bVar12 >> 1 & 1));
        goto LAB_82711bc0;
      }
      fn_82696330(auStack_60);
      lVar4 = ((ulonglong)uStack_80 & 0xfffffffc) + 4;
      do {
        puVar10 = (uint *)lVar4;
        uVar9 = (ulonglong)*puVar10;
        if (in_RESERVE != '\0') {
          uVar1 = storeWordConditionalIndexed(uVar9 - 1,0,lVar4);
          *puVar10 = uVar1;
          bVar12 = 2;
        }
      } while (!(bool)(bVar12 >> 1 & 1));
      if (uVar9 == 1) {
        fn_8267BE38((uint)((ulonglong)uStack_80 & 0xfffffffc));
      }
    }
    fn_82711878(param_1);
  }
  cVar7 = '\0';
LAB_82711ee0:
  cVar6 = *(char *)(param_1[3] + 0x14);
  if (cVar6 == cVar7) {
    *(bool *)(param_1[3] + 0x14) = cVar6 == '\0';
    (**(code **)(*param_1 + 0x7c))(param_1);
  }
  return param_4;
}
