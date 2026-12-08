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

extern int fn_82C038C8();

/* WARNING: Inlined function: __savegprlr_24 */

undefined8 fn_82C13430(longlong *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  undefined8 uVar17;
  int iVar18;
  int iVar19;
  undefined8 uStack_50;
  
  uStack_50 = (ulonglong)(*((unsigned int *)(&(uStack_50)) + 1));
  if (param_1 == (longlong *)0x0) {
    uVar17 = 2;
  }
  else if ((param_2 - 0x18U < 0x50) ||
          (iVar18 = fn_82C038C8(param_1,*param_1,0x50,&uStack_50), iVar18 != 0x50)) {
    uVar17 = 3;
  }
  else {
    iVar19 = (((uint)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x23) * 0x100 +
              (uint)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x22)) * 0x100 +
             (uint)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x21)) * 0x100 +
             (uint)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x20);
    bVar1 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x37);
    bVar2 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x32);
    bVar3 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x36);
    bVar4 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x31);
    bVar5 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x30);
    bVar6 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x35);
    bVar7 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x33);
    bVar8 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x34);
    bVar9 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x3a);
    bVar10 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x39);
    bVar11 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x38);
    bVar12 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x3b);
    bVar13 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x42);
    bVar14 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x41);
    bVar15 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x40);
    bVar16 = *(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x43);
    iVar18 = (((uint)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x4b) * 0x100 +
              (uint)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x4a)) * 0x100 +
             (uint)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x49)) * 0x100 +
             (uint)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x48);
    if (((((uint)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x47) * 0x100 + (uint)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x46)
          ) * 0x100 + (uint)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x45)) * 0x100 +
         (uint)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x44) == iVar18) &&
       ((iVar19 != 0 ||
        ((((ulonglong)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x27) * 0x100 +
          (ulonglong)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x26)) * 0x100 +
         (ulonglong)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x25)) * 0x100 +
         (ulonglong)*(byte *)((*((unsigned int *)(&(uStack_50)) + 0)) + 0x24) != 0)))) {
      *(int *)((int)param_1 + 0x14) = iVar18;
      *(int *)((int)param_1 + 0x1c) = iVar19;
      *(uint *)((int)param_1 + 0x24) =
           (((uint)bVar12 * 0x100 + (uint)bVar9) * 0x100 + (uint)bVar10) * 0x100 + (uint)bVar11;
      *(uint *)(param_1 + 7) =
           (((uint)bVar16 * 0x100 + (uint)bVar13) * 0x100 + (uint)bVar14) * 0x100 + (uint)bVar15;
      uVar17 = 0;
      *param_1 = (ulonglong)(param_2 - 0x18U) + *param_1;
      (*((unsigned int *)(&(uStack_50)) + 1)) =
           (uint)(longlong)
                 ((double)((((ulonglong)bVar1 * 0x100 + (ulonglong)bVar3) * 0x100 + (ulonglong)bVar6
                           ) * 0x100 + (ulonglong)bVar8) * 429496.7296);
      *(uint *)(param_1 + 4) =
           (*((unsigned int *)(&(uStack_50)) + 1)) +
           (int)(((((ulonglong)bVar7 * 0x100 + (ulonglong)bVar2) * 0x100 + (ulonglong)bVar4) * 0x100
                 + (ulonglong)bVar5) / 10000);
    }
    else {
      uVar17 = 1;
    }
  }
  return uVar17;
}
