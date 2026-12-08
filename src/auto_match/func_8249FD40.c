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

extern int fn_8225F160();
extern int fn_8225F3C0();
extern int fn_824A00C8();
extern int fn_824A03D0();
extern int fn_824A08E8();
extern int fn_82535298();
extern void fn_82536288();
extern unsigned int fn_828647D8();
extern void fn_82864898();
extern int fn_828648F0();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_8249FD40(int param_1,undefined8 param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  char cVar7;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar8;
  undefined4 **ppuVar9;
  int iVar10;
  int iStack_60;
  undefined4 *puStack_5c;
  undefined4 *apuStack_58 [2];
  undefined1 auStack_50 [40];
  
  if ((param_5 == 0) && (param_4 == 0)) {
    iVar1 = fn_824A00C8(param_1,param_3);
    fn_824A03D0(param_1,param_3);
    iStack_60 = 0;
    iVar5 = *param_3;
    pvVar2 = (void *)fn_8225F160();
    fn_8225F3C0(pvVar2);
    iVar10 = 0;
    if (*(float *)(param_1 + 0x7c) + 1.0 < *(float *)((iVar5 * 9 + iVar1 + 4) * 4 + param_1)) {
      iVar10 = iVar1;
      iStack_60 = iVar1;
    }
    piVar3 = (int *)(param_1 + 0x78);
    if ((*(int **)(param_1 + 0x78) != (int *)0x0) &&
       (cVar7 = (**(code **)(**(int **)(param_1 + 0x78) + 4))(), cVar7 != '\0')) {
      fn_82536288(piVar3);
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    if ((*piVar3 == 0) && (*(int *)(param_1 + 0x74) != iVar10)) {
      puVar4 = *(undefined4 **)(param_1 + 100);
      puStack_5c = puVar4;
      puVar8 = (undefined4 *)puVar4[1];
      while (*(char *)((int)puVar8 + 0x15) == '\0') {
        if ((int)puVar8[3] < iVar10) {
          puVar8 = (undefined4 *)puVar8[2];
        }
        else {
          puStack_5c = puVar8;
          puVar8 = (undefined4 *)*puVar8;
        }
      }
      if ((puStack_5c == *(undefined4 **)(param_1 + 100)) || (iVar10 < (int)puStack_5c[3])) {
        ppuVar9 = apuStack_58;
        apuStack_58[0] = *(undefined4 **)(param_1 + 100);
      }
      else {
        ppuVar9 = &puStack_5c;
      }
      if (*ppuVar9 != puVar4) {
        puVar4 = (undefined4 *)fn_824A08E8(param_1 + 0x60,&iStack_60);
        puVar4 = (undefined4 *)*puVar4;
        iVar5 = fn_828648F0(auStack_50,0xffffffff8329288c);
        uVar6 = fn_828647D8(iVar5);
        apuStack_58[0] = puVar4;
        iVar5 = fn_82535298(apuStack_58,uVar6,0xffffffff83296bc0,0xffffffff83296bd0);
        *piVar3 = iVar5;
        fn_82864898(auStack_50);
        *(int *)(param_1 + 0x70) = iStack_60;
        *(int *)(param_1 + 0x74) = iStack_60;
      }
    }
  }
  return 1;
}
