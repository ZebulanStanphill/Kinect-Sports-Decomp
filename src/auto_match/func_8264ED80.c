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

extern int KeGetCurrentProcessType();
extern int KeResetEvent();
extern int KeWaitForSingleObject();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_82647C20();
extern int fn_82648160();
extern int fn_8264EAC0();
extern int fn_82A1E508();
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_23 */

undefined8 fn_8264ED80(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  uint *puVar9;
  undefined8 in_MSR;
  char in_RESERVE;
  byte in_cr0;
  undefined8 auStack_60 [2];
  
  fn_82A1E508((void *)0xfffffffe,param_1[1]);
  while( true ) {
    uVar1 = *param_1;
    uVar2 = param_1[0x16];
    auStack_60[0] = 0xfffffffffffb6c20;
    uVar7 = -(uint)(*(uint *)(uVar1 + 0x178) == param_1[1]) & (uint)auStack_60;
    if (uVar2 == param_1[0x15]) {
      lVar8 = (ulonglong)uVar1 + 0x2c;
      do {
        puVar9 = (uint *)lVar8;
        if (in_RESERVE != '\0') {
          uVar4 = storeWordConditionalIndexed((ulonglong)*puVar9 + 1,0,lVar8);
          *puVar9 = uVar4;
          in_cr0 = 2;
        }
      } while (!(bool)(in_cr0 >> 1 & 1));
      iVar6 = KeWaitForSingleObject(param_1 + 0xf,3,1,0,uVar7,uVar2,auStack_60,in_MSR);
      do {
        if (in_RESERVE != '\0') {
          uVar2 = storeWordConditionalIndexed((ulonglong)*puVar9 - 1,0,lVar8);
          *puVar9 = uVar2;
          in_cr0 = 2;
        }
      } while (!(bool)(in_cr0 >> 1 & 1));
      while (iVar6 == 0x102) {
        iVar6 = KeGetCurrentProcessType();
        if (iVar6 == 2) {
          piVar3 = (int *)0x101bf;
        }
        else {
          piVar3 = (int *)0x101be;
        }
        iVar6 = *piVar3;
        RtlEnterCriticalSection(iVar6 + 0x3b34);
        bVar5 = (*(byte *)(iVar6 + 0x2abe) & 2) == 0;
        in_cr0 = bVar5 << 1;
        if (!bVar5) {
          fn_82647C20(iVar6,0);
          fn_82648160(iVar6,iVar6 + 0x3ad0,0);
        }
        RtlLeaveCriticalSection(iVar6 + 0x3b34);
        do {
          if (in_RESERVE != '\0') {
            uVar2 = storeWordConditionalIndexed((ulonglong)*puVar9 + 1,0,lVar8);
            *puVar9 = uVar2;
            in_cr0 = 2;
          }
        } while (!(bool)(in_cr0 >> 1 & 1));
        iVar6 = KeWaitForSingleObject(param_1 + 0xf,3,1,0,uVar7);
        do {
          if (in_RESERVE != '\0') {
            uVar2 = storeWordConditionalIndexed((ulonglong)*puVar9 - 1,0,lVar8);
            *puVar9 = uVar2;
            in_cr0 = 2;
          }
        } while (!(bool)(in_cr0 >> 1 & 1));
      }
    }
    KeResetEvent(param_1 + 0xf);
    if (*(int *)(uVar1 + 4) == 0) break;
    fn_8264EAC0(param_1);
  }
  return 0;
}
