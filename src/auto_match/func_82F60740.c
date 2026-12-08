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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_82A1E968();
extern int fn_82A1F160();
extern int fn_82F60CA8();
extern void fn_82F60D60();
extern int fn_82F61808();
extern int fn_82F61908();
extern int trapDoubleWordImmediate();

/* WARNING: Inlined function: __savegprlr_24 */

int fn_82F60740(longlong param_1,ulonglong param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  longlong lStack_60;
  longlong lStack_58;
  ulonglong uStack_50;
  
  RtlEnterCriticalSection(param_1 + 0xd4);
  iVar4 = (int)param_1;
  if (*(char *)(iVar4 + 4) == '\0') {
    iVar5 = -0x7ddbfbfc;
  }
  else {
    fn_82A1F160(&uStack_50);
    fn_82A1E968(&lStack_60);
    lVar7 = param_1 + 0x24;
    do {
      iVar5 = fn_82F60CA8((void *)lVar7);
      fn_82A1E968(&lStack_58);
      if (iVar5 != -0x7ddbfbf8) goto LAB_82f607e4;
      trapDoubleWordImmediate(6,uStack_50,0);
      uVar6 = (lStack_58 - lStack_60) * 1000;
      trapDoubleWordImmediate
                (5,uStack_50 & ~(((lStack_58 - lStack_60) * 2000 | uVar6 >> 0x3f) - 1),0xffff);
    } while (((longlong)uVar6 / (longlong)uStack_50 & 0xffffffffU) < (param_2 & 0xffffffff));
    iVar5 = 0x2240401;
LAB_82f607e4:
    if (iVar5 == 0) {
      uVar10 = 0;
      bVar1 = *(int *)(iVar4 + 0xc) != 0;
      if ((*(uint *)(iVar4 + 0x18) & 1) == 0) {
        if (bVar1) {
          iVar9 = 0;
          do {
            if (*(int *)(iVar9 + *(int *)(iVar4 + 0x1c)) != 0) {
              piVar3 = *(int **)(iVar9 + *(int *)(iVar4 + 0x1c));
              (**(code **)(*piVar3 + 0xc))(piVar3,lVar7);
            }
            uVar10 = uVar10 + 1;
            iVar9 = iVar9 + 4;
          } while (uVar10 < *(uint *)(iVar4 + 0xc));
        }
      }
      else {
        uVar8 = 0;
        if (bVar1) {
          iVar9 = 0;
          iVar11 = 0;
          do {
            uVar2 = *(uint *)(iVar9 + *(int *)(iVar4 + 0x1c));
            if (uVar2 != 0) {
              fn_82F61808((void *)(iVar4 + 0x90),0x82f60668,uVar2,(uint)(void *)lVar7,
                          (void *)(*(int *)(iVar4 + 0x20) + iVar11));
              uVar10 = uVar10 + 1;
              iVar11 = iVar11 + 4;
            }
            uVar8 = uVar8 + 1;
            iVar9 = iVar9 + 4;
          } while (uVar8 < *(uint *)(iVar4 + 0xc));
        }
        fn_82F61908((void *)(iVar4 + 0x90),uVar10,*(void **)(iVar4 + 0x20),(void *)0x0,0xffffffff);
      }
      fn_82F60D60(lVar7);
    }
  }
  RtlLeaveCriticalSection(param_1 + 0xd4);
  return iVar5;
}
