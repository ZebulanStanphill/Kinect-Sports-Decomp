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

extern int LZCOUNT();
extern int __0AudioVariant_c_Soundscape_R1__QAA_I_Z();
extern int _push_back___vector_UElement_822A9BF0__V__allocator_UElement_822A9BF0___std___std__QAAXABUElement_822A9BF0___Z();
extern int fn_82230300();
extern int fn_82230360();
extern void fn_822315A0();
extern int fn_822A8A50();
extern int fn_822A8D30();
extern int fn_822A9460();
extern int fn_822A9B80();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern int fn_82536CC8();
extern void fn_8265C9E0();
extern int fn_8266EC60();
extern void fn_82864898();
extern int fn_82864988();
extern unsigned __int64 fn_82D7E470();
extern unsigned int lbl_821AC454;
extern unsigned int lbl_821C0DB8;
extern unsigned int lbl_8327F874;

/* WARNING: Inlined function: __savegprlr_19 */

undefined4 *
fn_822A8D90(undefined4 *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  unsigned int stack0x00000000 = 0;

  char cVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int *piVar8;
  int iVar9;
  ulonglong uVar6;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined8 uVar7;
  int *piVar12;
  uint uVar13;
  int iVar14;
  void *pvVar15;
  int *piVar16;
  int *piVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 uVar20;
  undefined1 auStack_f0 [4];
  void *pvStack_ec;
  undefined4 auStack_e8 [2];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [48];
  undefined1 auStack_a0 [48];
  
  param_1[1] = param_3;
  puVar19 = param_1 + 2;
  *param_1 = &lbl_821AC454;
  fn_82230300(puVar19,0,0);
  uVar20 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  fn_82230300(param_1 + 0x11,0,0);
  param_1[0x18] = 0;
  puVar18 = param_1 + 0x1c;
  param_1[0x19] = 1;
  param_1[0x1a] = 1;
  param_1[0x1b] = 0;
  fn_82230300(puVar18,0,0);
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  piVar17 = param_1 + 0x23;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2b] = param_4;
  param_1[9] = 0;
  piVar8 = (int *)fn_8251F720(param_2,0);
  iVar9 = fn_8251FBA8();
  param_1[0x20] = 0;
  puVar10 = puVar18;
  if (0xf < (uint)param_1[0x21]) {
    puVar10 = (undefined4 *)*puVar18;
  }
  *(undefined1 *)puVar10 = 0;
  param_1[6] = 0;
  puVar10 = puVar19;
  if (0xf < (uint)param_1[7]) {
    puVar10 = (undefined4 *)*puVar19;
  }
  bVar3 = false;
  *(undefined1 *)puVar10 = 0;
  piVar5 = piVar8;
  while (piVar4 = piVar5, piVar4 < (int *)(iVar9 + (int)piVar8)) {
    if (*piVar4 == 0) {
      piVar5 = piVar4 + 0x12;
      if (!bVar3) {
        piVar12 = piVar4 + 1;
        bVar3 = true;
        piVar16 = piVar12;
        do {
          cVar1 = *(char *)piVar16;
          piVar16 = (int *)((int)piVar16 + 1);
        } while (cVar1 != '\0');
        fn_82230360(puVar18,piVar12,(char *)((int)piVar16 + (-1 - (int)piVar12)));
        piVar12 = piVar4 + 9;
        piVar16 = piVar12;
        do {
          cVar1 = *(char *)piVar16;
          piVar16 = (int *)((int)piVar16 + 1);
        } while (cVar1 != '\0');
        fn_82230360(puVar19,piVar12,(char *)((int)piVar16 + (-1 - (int)piVar12)));
        piVar16 = piVar4 + 0x11;
        if (*piVar16 != 0) {
          uVar11 = fn_8251F720(piVar16,0);
          param_1[10] = uVar11;
        }
        param_1[9] = *piVar16;
      }
    }
    else {
      piVar5 = piVar4;
      if (*piVar4 == 5) {
        uVar6 = 0x10;
        fn_8265C9E0(0x10);
        if ((uVar6 & 0xffffffff) == 0) {
          uVar6 = 0;
        }
        else {
          puVar10 = (undefined4 *)uVar6;
          *puVar10 = &lbl_821C0DB8;
          puVar10[1] = 1;
          puVar10[2] = 1;
          puVar10[3] = 0;
        }
        puVar10 = (undefined4 *)fn_822A9460(&stack0x00000000 + -0xf0,param_1,piVar4);
        pvVar15 = (void *)0x0;
        if ((undefined4 *)(&stack0x00000000 + -0xe8) != puVar10) {
          pvVar15 = (void *)puVar10[1];
          puVar10[1] = 0;
          *puVar10 = 0;
        }
        if ((uVar6 & 0xffffffff) != 0) {
          fn_822315A0((void *)uVar6);
        }
        if (pvStack_ec != (void *)0x0) {
          fn_822315A0(pvStack_ec);
        }
        _push_back___vector_UElement_822A9BF0__V__allocator_UElement_822A9BF0___std___std__QAAXABUElement_822A9BF0___Z
                  (piVar17,&stack0x00000000 + -0xe0);
        piVar5 = piVar4 + 0x48;
        if (pvVar15 != (void *)0x0) {
          fn_822315A0(pvVar15);
        }
      }
    }
  }
  iVar9 = fn_8251FA58((int)piVar8);
  fn_8266EC60(iVar9);
  uVar6 = fn_82D7E470();
  param_1[0x1a] = (uint)LZCOUNT((int)uVar6) >> 5;
  iVar9 = fn_822A9B80();
  if (iVar9 != 0) {
    uVar13 = 0;
    if (param_1[0x24] - *piVar17 >> 4 != 0) {
      iVar14 = 0;
      do {
        uVar2 = *(uint *)(*(int *)(iVar14 + *piVar17) + 0xa0);
        if ((uVar2 == 0) ||
           (uVar11 = 1,
           ((uint)*(byte *)(*(int *)(*(int *)(iVar9 + 0xf0) + 8) + (uVar2 >> 3)) & 1 << (uVar2 & 7))
           == 0)) {
          uVar11 = 0;
        }
        *(undefined4 *)(iVar14 + *piVar17 + 0xc) = uVar11;
        uVar13 = uVar13 + 1;
        iVar14 = iVar14 + 0x10;
      } while (uVar13 < (uint)(param_1[0x24] - *piVar17 >> 4));
    }
    uVar13 = param_1[0xf];
    if ((uVar13 != 0) &&
       (((uint)*(byte *)((uVar13 >> 3) + *(int *)(*(int *)(iVar9 + 0xf0) + 8)) & 1 << (uVar13 & 7))
        != 0)) {
      uVar20 = 1;
    }
    param_1[0xe] = uVar20;
  }
  if (param_1[6] != 0) {
    __0AudioVariant_c_Soundscape_R1__QAA_I_Z
              (&stack0x00000000 + -0xd0,*(undefined4 *)(param_1[1] + 0x84c));
    if (0xf < (uint)param_1[7]) {
      puVar19 = (undefined4 *)*puVar19;
    }
    uVar6 = (ulonglong)lbl_8327F874;
    if (uVar6 == 0) {
      uVar6 = fn_82536CC8();
      lbl_8327F874 = (uint)uVar6;
    }
    uVar7 = fn_82864988(&stack0x00000000 + -0xa0,puVar19);
    uVar6 = fn_822A8D30(uVar6,&stack0x00000000 + -0xd0);
    if ((uVar6 & 0xffffffff) != 0) {
      fn_822A8A50(uVar6,uVar7);
    }
    fn_82864898(auStack_a0);
    fn_82864898(auStack_d0);
  }
  return param_1;
}
