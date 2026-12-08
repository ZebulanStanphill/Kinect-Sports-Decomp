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

extern int fn_82642048();
extern int fn_826427F8();
extern unsigned char fn_82642938();
extern void fn_82642A60();
extern unsigned int lbl_832978A4;
extern int memcpy();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_826438C0(int param_1,undefined8 param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  uchar uVar2;
  uint *puVar3;
  uint uVar7;
  int iVar8;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  int *piVar9;
  void *pvVar11;
  ulonglong uVar10;
  undefined4 *puVar12;
  char in_RESERVE;
  byte bVar13;
  undefined1 auStack_50 [16];
  
  uVar1 = *(uint *)(param_3 + 0x1c);
  uVar7 = 0;
  puVar3 = (uint *)(param_4 + -4);
  do {
    puVar3 = puVar3 + 1;
    auStack_50[uVar7] = (char)(*puVar3 >> 2);
    uVar7 = uVar7 + 1;
  } while (uVar7 <= uVar1);
  if (param_5 != 0) {
    iVar8 = *(int *)(param_1 + 0x380) + param_1;
    pvVar11 = (void *)(*(int *)(param_5 + 0x40) + param_5 + 0x28);
    puVar3 = (uint *)(iVar8 + 0x368);
    uVar2 = fn_82642938(puVar3,pvVar11);
    if ((uVar2 != '\0') && (uVar2 == '\x01')) {
      if ((*(byte *)(iVar8 + 0x370) & 7) != 7) {
        fn_826427F8(puVar3,(ulonglong)*(uint *)(param_1 + 0x20) + (ulonglong)*puVar3,iVar8 + 0x370,
                    pvVar11);
      }
      fn_82642A60(puVar3,pvVar11);
    }
  }
  uVar10 = 0;
  uVar4 = (ulonglong)((*(uint *)(param_1 + 0x368) & 0x20) == 0) ^ 1;
  bVar13 = (uVar4 == 0xffffffffffffffff) << 1;
  if (uVar4 != 0xffffffffffffffff) {
    puVar12 = (undefined4 *)(param_1 + 0x28);
    piVar9 = (int *)(param_1 + 0x380);
    do {
      fn_82642048(param_1,(ulonglong)*(uint *)(*piVar9 + param_1 + 0x368) +
                          (ulonglong)*(uint *)(param_1 + 0x20),param_3,auStack_50,uVar10);
      memcpy(puVar12 + 2,auStack_50,0x10);
      if (*(int *)(param_3 + 0x30) == 0) {
        do {
          uVar5 = (ulonglong)lbl_832978A4;
          lVar6 = uVar5 + 1;
          if (in_RESERVE != '\0') {
            lbl_832978A4 = storeWordConditionalIndexed(lVar6,0,0xffffffff832978a4);
            bVar13 = 2;
          }
        } while ((!(bool)(bVar13 >> 1 & 1)) || ((uVar5 + 2 & 0xffffffff) < 2));
        *(int *)(param_3 + 0x30) = (int)lVar6;
      }
      uVar10 = uVar10 + 1;
      piVar9 = piVar9 + 2;
      *puVar12 = *(undefined4 *)(param_3 + 0x30);
      puVar12 = puVar12 + 0x68;
    } while ((uVar10 & 0xffffffff) < uVar4 + 1);
  }
  *(uint *)(param_1 + 0x368) = *(uint *)(param_1 + 0x368) | 0x40;
  return;
}
