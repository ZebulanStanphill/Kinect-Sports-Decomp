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

extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_alloc_stdext__6B_;
extern int fn_823E29C0();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8265BF48();
extern void fn_8265C9E0();
extern unsigned int lbl_821B6A74;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 * fn_823E20E8(undefined4 *param_1,int param_2)

{
  unsigned int stack0x0000001c = 0;

  char cVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  longlong lVar8;
  char *pcVar9;
  int *piVar10;
  undefined4 **ppuVar11;
  char *pcVar12;
  int iStack0000001c;
  undefined4 *puStack_60;
  undefined4 *puStack_5c;
  uint auStack_58 [2];
  undefined *puStack_50;
  undefined4 uStack_4c;
  
  uVar2 = 0x88;
  *param_1 = &lbl_821B6A74;
  param_1[3] = 0;
  iStack0000001c = param_2;
  fn_8265C9E0(0x88);
  if ((uVar2 & 0xffffffff) == 0) {
    uStack_4c = 0;
    puStack_50 = &___7bad_alloc_stdext__6B_;
    puVar7 = (undefined4 *)__Raise_exception_stdext__QBAXXZ(&puStack_50);
    return puVar7;
  }
  uVar3 = (undefined4)uVar2;
  param_1[2] = uVar3;
  *(undefined4 *)uVar3 = uVar3;
  *(undefined4 *)(param_1[2] + 4) = param_1[2];
  *(undefined4 *)(param_1[2] + 8) = param_1[2];
  *(undefined1 *)(param_1[2] + 0x84) = 1;
  *(undefined1 *)(param_1[2] + 0x85) = 1;
  if (param_2 != 0) {
    piVar4 = (int *)fn_8251F720(&stack0x0000001c,0);
    lVar8 = 0;
    piVar10 = piVar4;
    if (piVar4 != (int *)0x0) {
      do {
        if (*piVar10 == 0) break;
        lVar8 = lVar8 + 1;
        piVar10 = (int *)(-(uint)(piVar10[1] != 0) & (uint)(piVar10 + 1));
      } while (piVar10 != (int *)0x0);
      piVar10 = piVar4;
      if (0 < (int)lVar8) {
        do {
          iVar5 = fn_8251F720(piVar10,0);
          auStack_58[0] = fn_8265BF48(iVar5,0);
          puStack_60 = (undefined4 *)param_1[2];
          puVar7 = (undefined4 *)((undefined4 *)param_1[2])[1];
          while (*(char *)((int)puVar7 + 0x85) == '\0') {
            if ((uint)puVar7[3] < auStack_58[0]) {
              puVar7 = (undefined4 *)puVar7[2];
            }
            else {
              puStack_60 = puVar7;
              puVar7 = (undefined4 *)*puVar7;
            }
          }
          if ((puStack_60 == (undefined4 *)param_1[2]) || (auStack_58[0] < (uint)puStack_60[3])) {
            ppuVar11 = &puStack_5c;
            puStack_5c = (undefined4 *)param_1[2];
          }
          else {
            ppuVar11 = &puStack_60;
          }
          if (*ppuVar11 == (undefined4 *)param_1[2]) {
            pcVar6 = (char *)fn_823E29C0(param_1 + 1,auStack_58);
            pcVar9 = pcVar6 + 0x40;
            pcVar12 = pcVar6;
            do {
              if (pcVar9 <= pcVar12) break;
              cVar1 = pcVar12[iVar5 - (int)pcVar6];
              *pcVar12 = cVar1;
              pcVar12 = pcVar12 + 1;
            } while (cVar1 != '\0');
            if (pcVar12 == pcVar9) {
              pcVar12[-1] = '\0';
            }
            *(undefined4 *)pcVar9 = *(undefined4 *)(iVar5 + 0x40);
            *(undefined4 *)(pcVar6 + 0x44) = *(undefined4 *)(iVar5 + 0x44);
            memcpy(pcVar6 + 0x48,iVar5 + 0x48,0x2c);
          }
          fn_8251FA58(iVar5);
          lVar8 = lVar8 + -1;
          piVar10 = piVar10 + 1;
        } while (lVar8 != 0);
      }
    }
    fn_8251FA58((int)piVar4);
  }
  return param_1;
}
