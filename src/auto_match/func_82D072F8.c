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

extern unsigned int ___7hkMemoryMeshShape__6B_;
extern void fn_82CE4040();
extern void fn_82CE5410();
extern int fn_82CE6310();
extern void fn_82CED2F8();
extern int fn_82CED628();
extern int fn_82CFC050();
extern int fn_82D07768();

/* WARNING: Inlined function: __savegprlr_22 */

undefined4 * fn_82D072F8(undefined4 *param_1,int param_2,longlong param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  longlong lVar8;
  byte *pbVar9;
  longlong lVar10;
  int *piVar11;
  longlong lVar12;
  byte *pbVar13;
  
  lVar12 = 0;
  *param_1 = &___7hkMemoryMeshShape__6B_;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x80000000;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x80000000;
  puVar7 = param_1 + 5;
  param_1[8] = 0;
  puVar6 = param_1 + 8;
  param_1[9] = 0;
  param_1[10] = 0x80000000;
  fn_82CED2F8(param_1 + 0xb);
  iVar2 = fn_82CED628(param_1 + 0xb,0);
  lVar10 = 0;
  iVar5 = (int)param_3;
  if (0 < iVar5) {
    piVar11 = (int *)(param_2 + 0xc);
    lVar8 = param_3;
    do {
      iVar2 = fn_82D07768((uint)*(byte *)(piVar11 + -1),*piVar11);
      if (*(char *)(piVar11 + 1) == '\x01') {
        lVar10 = iVar2 + lVar10;
      }
      else if (*(char *)(piVar11 + 1) == '\x02') {
        lVar12 = iVar2 + lVar12;
      }
      lVar8 = lVar8 + -1;
      piVar11 = piVar11 + 8;
    } while (lVar8 != 0);
  }
  fn_82CE5410();
  iVar2 = *(int *)(iVar2 + 0x10);
  if ((int)(param_1[7] & 0x3fffffff) < (int)lVar10) {
    lVar8 = ((ulonglong)(uint)param_1[7] & 0x3fffffff) << 1;
    if ((int)lVar8 <= (int)lVar10) {
      lVar8 = lVar10;
    }
    iVar2 = fn_82CE6310(iVar2,puVar7,lVar8,2);
  }
  fn_82CE5410();
  iVar2 = *(int *)(iVar2 + 0x10);
  if ((int)(param_1[10] & 0x3fffffff) < (int)lVar12) {
    lVar10 = ((ulonglong)(uint)param_1[10] & 0x3fffffff) << 1;
    if ((int)lVar10 <= (int)lVar12) {
      lVar10 = lVar12;
    }
    iVar2 = fn_82CE6310(iVar2,puVar6,lVar10,4);
  }
  fn_82CE5410();
  if ((int)(param_1[4] & 0x3fffffff) < iVar5) {
    lVar10 = ((ulonglong)(uint)param_1[4] & 0x3fffffff) << 1;
    if ((int)lVar10 <= iVar5) {
      lVar10 = param_3;
    }
    fn_82CE6310(*(undefined4 *)(iVar2 + 0x10),param_1 + 2,lVar10,0x20);
  }
  param_1[3] = iVar5;
  if (0 < iVar5) {
    pbVar13 = (byte *)(param_2 + 8);
    do {
      pbVar9 = pbVar13 + param_1[2] + (-8 - param_2);
      pbVar4 = pbVar13 + -0xc;
      pbVar3 = pbVar9 + -4;
      lVar10 = 8;
      do {
        pbVar4 = pbVar4 + 4;
        pbVar3 = pbVar3 + 4;
        *(undefined4 *)pbVar3 = *(undefined4 *)pbVar4;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
      fn_82CE4040(*(void **)pbVar9);
      if (*(void **)(pbVar9 + 4) != (void *)0x0) {
        fn_82CE4040(*(void **)(pbVar9 + 4));
      }
      if (pbVar13[8] == 1) {
        iVar2 = fn_82D07768((uint)*pbVar13,*(int *)(pbVar13 + 4));
        lVar10 = (longlong)iVar2;
        fn_82CE5410();
        uVar1 = param_1[6];
        lVar12 = (ulonglong)uVar1 + (longlong)iVar2;
        iVar5 = (int)lVar12;
        if ((int)(param_1[7] & 0x3fffffff) < iVar5) {
          lVar8 = ((ulonglong)(uint)param_1[7] & 0x3fffffff) << 1;
          if (iVar5 < (int)lVar8) {
            lVar12 = lVar8;
          }
          fn_82CE6310(*(undefined4 *)((int)lVar10 + 0x10),puVar7,lVar12,2);
        }
        lVar10 = ((ulonglong)uVar1 & 0x7fffffff) << 1;
        uVar1 = *puVar7;
        iVar5 = iVar2 << 1;
        param_1[6] = iVar2 + param_1[6];
LAB_82d075a4:
        fn_82CFC050(lVar10 + (ulonglong)uVar1,*(undefined4 *)(pbVar13 + 0xc),iVar5);
        *(int *)(pbVar9 + 0x14) = (int)(lVar10 + (ulonglong)uVar1);
      }
      else if (pbVar13[8] == 2) {
        iVar2 = fn_82D07768((uint)*pbVar13,*(int *)(pbVar13 + 4));
        lVar10 = (longlong)iVar2;
        fn_82CE5410();
        uVar1 = param_1[9];
        lVar12 = (ulonglong)uVar1 + (longlong)iVar2;
        iVar5 = (int)lVar12;
        if ((int)(param_1[10] & 0x3fffffff) < iVar5) {
          lVar8 = ((ulonglong)(uint)param_1[10] & 0x3fffffff) << 1;
          if (iVar5 < (int)lVar8) {
            lVar12 = lVar8;
          }
          fn_82CE6310(*(undefined4 *)((int)lVar10 + 0x10),puVar6,lVar12,4);
        }
        lVar10 = ((ulonglong)uVar1 & 0x3fffffff) << 2;
        uVar1 = *puVar6;
        iVar5 = iVar2 << 2;
        param_1[9] = iVar2 + param_1[9];
        goto LAB_82d075a4;
      }
      param_3 = param_3 + -1;
      pbVar13 = pbVar13 + 0x20;
    } while (param_3 != 0);
  }
  return param_1;
}
