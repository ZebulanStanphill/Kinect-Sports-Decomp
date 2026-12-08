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

extern void fn_82230180();
extern unsigned int fn_823AA2A8();
extern unsigned int fn_823AA970();
extern unsigned int fn_8240D928();
extern int fn_825089A0();
extern unsigned int fn_82610EF0();
extern void fn_8265C9E0();
extern int fn_82881EE8();
extern void fn_82886518();
extern unsigned int fn_8289D8D0();
extern unsigned char fn_8289DAD0();
extern __int64 fn_8289EFB8();
extern int fn_8289F2E0();
extern int fn_8289F350();
extern int fn_8289F3A8();
extern unsigned int fn_828A0AA0();
extern void fn_828A1C08();
extern int fn_828A3410();
extern unsigned char fn_828ACCE8();
extern unsigned char * fn_828AD7A0();
extern void fn_828AECC0();
extern int fn_828AF740();
extern int fn_828B1770();
extern void fn_828B17D0();
extern void fn_828B1AD8();
extern void fn_828B27A8();
extern int fn_828BE158();
extern unsigned char fn_828D3028();
extern unsigned char fn_828D9A48();
extern int fn_828DC618();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_828B1BE0(longlong param_1,undefined8 param_2,ulonglong param_3,longlong param_4,int param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  unsigned int stack0x00000000 = 0;
  unsigned int stack0x0000001c = 0;

  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  uint uVar7;
  uchar uVar15;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  void *pvVar12;
  int *piVar13;
  uint uVar14;
  undefined8 uVar16;
  ulonglong uVar17;
  double dVar18;
  int iStack0000001c;
  undefined1 in_stack_00000057;
  undefined4 in_stack_0000005c;
  undefined1 in_stack_00000067;
  int iStack_b0;
  float fStack_ac;
  char cStack_a8;
  int iStack_a4;
  undefined1 auStack_a0 [32];
  undefined1 auStack_80 [32];
  int *piVar8;
  
  uVar3 = ZEXT48(&stack0x00000000);
  iStack_b0 = 0;
  piVar8 = (int *)param_1;
  iStack0000001c = (int)param_2;
  uVar7 = fn_8289D8D0((int)piVar8);
  if (uVar7 != 0) {
    uVar7 = fn_8289D8D0((int)piVar8);
    uVar15 = fn_8289DAD0(uVar7);
    if ((((uVar15 != '\0') && (uVar15 = fn_828ACCE8((int)piVar8), uVar15 != '\0')) &&
        (iVar9 = fn_8289F2E0((int)piVar8,(int)param_2), iVar9 == 0)) &&
       (uVar15 = fn_828D9A48((int)piVar8), uVar15 == '\0')) {
      fn_828B1AD8(piVar8);
      if (param_5 != 0) {
        piVar13 = *(int **)piVar8[0x33];
        uVar17 = param_3;
        if (piVar13 != (int *)piVar8[0x33]) {
          do {
            if (((uVar17 & 0xffffffff) == 0) || (piVar13[2] != param_5)) {
              piVar13 = (int *)*piVar13;
            }
            else {
              puVar10 = (undefined4 *)fn_828B1770(uVar3 - 0xb0,param_1 + 0xcc);
              piVar13 = (int *)*puVar10;
              uVar17 = uVar17 - 1;
            }
          } while (((uVar17 & 0xffffffff) != 0) &&
                  (piVar13 != (undefined4 *)*(undefined4 *)(param_1 + 0xcc)));
        }
      }
      iVar9 = piVar8[0x34];
      lVar5 = param_1;
      fn_828A1C08((int)piVar8);
      uVar7 = fn_82610EF0((int)(piVar8 + 0x18));
      uVar11 = fn_823AA2A8((int)(piVar8 + 0x18));
      lVar4 = fn_8289EFB8((int)piVar8);
      if ((ulonglong)((longlong)(int)uVar7 + (longlong)(int)uVar11) < (ulonglong)(lVar4 + param_4))
      {
        uVar16 = 2;
      }
      else if (((uint)param_8 & 0xff) == ((uint)lVar5 & 0xff)) {
        uVar15 = fn_828D3028((void *)piVar8[0x16]);
        if (uVar15 == '\0') {
          iVar1 = *piVar8;
          lVar5 = fn_8289EFB8((int)piVar8);
          uVar16 = (**(code **)(iVar1 + 0x24))
                             (param_1,lVar5,param_3,param_4,iVar9,in_stack_00000067,param_8,
                              in_stack_00000057);
        }
        else {
          uVar16 = 0xb;
        }
      }
      else {
        uVar16 = 8;
      }
      uVar7 = fn_828A0AA0(piVar8);
      iVar9 = fn_8289F350(param_1,uVar7);
      if (((iVar9 == 0) && (fn_828A3410(uVar3 - 0xa8,param_1), cStack_a8 != '\0')) &&
         (iVar9 = fn_8289F3A8((int)piVar8,iStack_a4), iVar9 == 0)) {
        uVar17 = 0xd0;
        fn_8265C9E0(0xd0);
        if ((uVar17 & 0xffffffff) == 0) {
          pvVar12 = (void *)0x0;
        }
        else {
          uVar6 = fn_82881EE8(param_2);
          pvVar12 = (void *)fn_828AF740(uVar17,param_1,param_2,iStack_a4,uVar7,uVar6,param_3,
                                        in_stack_0000005c);
        }
        if ((int)uVar16 == 0) {
          param_3 = param_4 - param_3;
          iVar9 = 0;
          if (param_3 != 0) {
            iVar9 = piVar8[0x22];
            piVar8[0x22] = iVar9 + 1U;
            if (0xf < iVar9 + 1U) {
              piVar8[0x22] = 1;
            }
            iVar9 = piVar8[0x22];
            piVar13 = (int *)fn_825089A0();
            dVar18 = (double)(**(code **)(*piVar13 + 8))();
            if ((param_3 & 0xffffffff) != 0) {
              fStack_ac = (float)dVar18;
              iStack_b0 = iVar9;
              do {
                fn_828B17D0(piVar8 + 0x33,(void *)piVar8[0x33],&iStack_b0);
                param_3 = param_3 - 1;
              } while (param_3 != 0);
            }
          }
          uVar17 = 0xd8;
          fn_8265C9E0(0xd8);
          if ((uVar17 & 0xffffffff) == 0) {
            uVar16 = 0;
          }
          else {
            uVar7 = fn_8289D8D0((int)piVar8);
            uVar2 = *(undefined4 *)(uVar7 + 0x10);
            fn_828AD7A0(auStack_a0);
            fn_823AA970((int)pvVar12);
            uVar7 = fn_8240D928((int)pvVar12);
            uVar11 = fn_8289D8D0((int)piVar8);
            uVar11 = fn_823AA970(uVar11);
            uVar14 = fn_8289D8D0((int)piVar8);
            uVar14 = fn_8240D928(uVar14);
            uVar16 = fn_828DC618(uVar17,param_7,0,iVar9,uVar14,uVar11,uVar2,uVar7);
            fn_82230180(uVar3 - 0xa0);
          }
        }
        else {
          uVar17 = 0xd8;
          fn_8265C9E0(0xd8);
          if ((uVar17 & 0xffffffff) == 0) {
            uVar16 = 0;
          }
          else {
            fn_828AD7A0(auStack_80);
            uVar16 = fn_828DC618(uVar17,param_7,uVar16,0,0xffffffffffffffff,0xffffffffffffffff,
                                 0xffffffffffffffff,0xffffffffffffffff);
            fn_82230180(uVar3 - 0x80);
          }
          fn_828AECC0(pvVar12,2);
        }
        fn_82886518((void *)uVar16,1000,-1);
        fn_828BE158(param_1,uVar16,param_2,0);
      }
      else {
        fn_828B27A8(piVar8 + 0x74,(void *)piVar8[0x74],&stack0x0000001c);
      }
    }
  }
  return;
}
