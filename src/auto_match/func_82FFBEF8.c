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
extern void fn_82FFB818();
extern int fn_82FFE5B8();
extern int fn_82FFE7A0();
extern void fn_82FFF2F0();

/* WARNING: Inlined function: __savegprlr_20 */

longlong fn_82FFBEF8(longlong param_1,int param_2,void *param_3)

{
  char cVar1;
  int *piVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  uint *puVar7;
  char acStack_80 [8];
  int iStack_78;
  uint uStack_74;
  
  if ((*(int *)((int)param_3 + 0x20) != 0) || (*(int *)((int)param_3 + 0x24) == 0)) {
    return 1;
  }
  lVar3 = 0x34;
  if (*(int *)((int)param_3 + 0x28) != 0) {
    uVar4 = 0;
    if (*(int *)((int)param_3 + 0x24) != 0) {
      lVar5 = param_1 + 0x50;
      iVar6 = 0;
      do {
        puVar7 = (uint *)(iVar6 + *(int *)((int)param_3 + 0x28));
        RtlEnterCriticalSection(lVar5);
        acStack_80[0] = '\0';
        piVar2 = (int *)fn_82FFE7A0(param_1 + 0x90,*puVar7,acStack_80);
        cVar1 = acStack_80[0];
        if ((acStack_80[0] == '\0') || (*piVar2 == 0)) {
          if (piVar2 != (int *)0x0) {
            piVar2[6] = *puVar7;
            uStack_74 = puVar7[2];
            iStack_78 = puVar7[1] + param_2;
            lVar3 = fn_82FFE5B8(piVar2 + 2,param_3,CONCAT44(iStack_78,uStack_74));
            lVar3 = ((-(ulonglong)(lVar3 != 0) & 0xfffffffd) << 0x20 |
                    -(ulonglong)(lVar3 != 0) & 0xffffffcd) + 0x34;
            if ((int)lVar3 == 1) {
              if (cVar1 != '\0') goto LAB_82ffbfec;
              goto LAB_82ffbff8;
            }
            fn_82FFF2F0((void *)(param_1 + 0x90),*puVar7);
          }
          RtlLeaveCriticalSection(lVar5);
          break;
        }
LAB_82ffbfec:
        piVar2[5] = piVar2[5] + 1;
LAB_82ffbff8:
        RtlLeaveCriticalSection(lVar5);
        uVar4 = uVar4 + 1;
        iVar6 = iVar6 + 0xc;
        *(int *)((int)param_3 + 0x20) = *(int *)((int)param_3 + 0x20) + 1;
      } while (uVar4 < *(uint *)((int)param_3 + 0x24));
    }
    if (*(uint *)((int)param_3 + 0x24) == uVar4) {
      return 1;
    }
    if ((int)lVar3 == 1) {
      return lVar3;
    }
  }
  fn_82FFB818((void *)param_1,param_3);
  return lVar3;
}
