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
extern void fn_8276D860();
extern int fn_827742D0();
extern void fn_82774430();
extern int fn_82774D50();
extern int fn_82774DB8();
extern int fn_82775EB0();
extern void fn_827B8208();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82775F30(longlong param_1,void *param_2)

{
  unsigned int stack0x0000001c = 0;

  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  void *pvStack0000001c;
  void *pvStack_50;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  byte bStack_49;
  
  pvStack0000001c = param_2;
  RtlEnterCriticalSection(param_1 + 0x9e4);
  iVar3 = (int)param_1;
  iVar4 = fn_82774D50((void *)(iVar3 + 0x8e0),&stack0x0000001c);
  if (iVar4 != 0) {
    fn_827B8208(param_1 + 0x40);
    fn_8276D860(param_2,(void *)(iVar3 + 8));
    fn_82774430((void *)(iVar3 + 0x8e0),&stack0x0000001c);
    for (uVar1 = *(uint *)(iVar3 + 0x3c); (ulonglong)uVar1 != (param_1 + 0x38U & 0xffffffff);
        uVar1 = *(uint *)(uVar1 + 4)) {
      iVar4 = *(int *)(uVar1 + 8);
      bVar5 = false;
      if ((iVar4 != 0) && (uVar6 = 0, *(int *)(iVar4 + 0x14) != 0)) {
        iVar7 = 0;
        do {
          if (*(void **)(*(int *)(iVar4 + 0x10) + iVar7) == param_2) {
            bVar5 = true;
            break;
          }
          uVar6 = uVar6 + 1;
          iVar7 = iVar7 + 0x1c;
        } while (uVar6 < *(uint *)(*(int *)(uVar1 + 8) + 0x14));
      }
      if (bVar5) {
        if (iVar4 != 0) {
          fn_82775EB0(iVar4,1);
        }
        *(undefined4 *)(uVar1 + 8) = 0;
      }
    }
  }
  uVar8 = (ulonglong)*(uint *)(iVar3 + 0x8fc);
  if (uVar8 != (param_1 + 0x8f8U & 0xffffffff)) {
    do {
      piVar2 = (int *)uVar8;
      uVar8 = (ulonglong)(uint)piVar2[1];
      if ((void *)piVar2[2] == param_2) {
        uStack_4c = *(undefined2 *)(piVar2 + 3);
        uStack_4a = *(undefined1 *)((int)piVar2 + 0xe);
        bStack_49 = *(byte *)((int)piVar2 + 0xf) & 3;
        pvStack_50 = (void *)piVar2[2];
        fn_82774DB8(param_1 + 0x900,&pvStack_50);
        *(int *)(*piVar2 + 4) = piVar2[1];
        *(int *)piVar2[1] = *piVar2;
        fn_827742D0((int)piVar2,0);
        *piVar2 = *(int *)(iVar3 + 0x8f0);
        *(int **)(iVar3 + 0x8f0) = piVar2;
      }
    } while (uVar8 != (param_1 + 0x8f8U & 0xffffffff));
  }
  RtlLeaveCriticalSection(param_1 + 0x9e4);
  return;
}
