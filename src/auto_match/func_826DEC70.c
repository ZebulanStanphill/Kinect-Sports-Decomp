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
extern void fn_8267C8D8();
extern void fn_8267CB10();
extern void fn_8267D9C0();
extern int fn_82683D70();
extern void fn_826C8C70();
extern void fn_826C8EB8();
extern void fn_826D6CF0();
extern void fn_826D78C0();
extern int fn_826D8DA0();
extern void fn_826D9318();
extern int fn_826DDDA0();
extern void fn_826E7BA8();
extern int fn_826E8858();
extern void fn_826E9248();
extern int fn_826E9378();
extern void fn_826F4F68();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_826DEC70(int param_1,void *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  code *apcStack_90 [4];
  undefined1 auStack_80 [8];
  int iStack_78;
  
  pvVar8 = *(void **)((int)param_2 + 0x314);
  if (pvVar8 == (void *)0x0) {
    pvVar8 = (void *)((int)param_2 + 0x28);
  }
  RtlEnterCriticalSection(param_1 + 0xd4);
  fn_826D9318((void *)(param_1 + 0xf0),*(uint *)(param_1 + 0x44));
  fn_826D9318((void *)(param_1 + 0xfc),*(uint *)(param_1 + 0x44));
  RtlLeaveCriticalSection(param_1 + 0xd4);
  fn_826E9248((uint)pvVar8,(void *)(param_1 + 0x30));
  fn_826C8C70(pvVar8,0xffffffff8200c800,(double)*(float *)(param_1 + 0x40),
              *(undefined4 *)(param_1 + 0x44));
  uVar5 = *(uint *)(param_1 + 0x28) / 0x1e;
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  bVar1 = false;
  if (uVar5 < 0x2000) {
    uVar5 = 0x2000;
  }
  if ((uint)((*(int *)((int)pvVar8 + 0x34) - *(int *)((int)pvVar8 + 0x30)) +
            *(int *)((int)pvVar8 + 0x2c)) < *(uint *)((int)param_2 + 0x270)) {
    do {
      if (*(char *)(param_1 + 0x7c) != '\0') {
        fn_826F4F68(param_2);
        if ((param_3 != 0) && (iVar6 = *(int *)(param_3 + 0x20), iVar6 != 0)) {
          iVar7 = *(int *)(iVar6 + 0x80) + 8;
          fn_8267C8D8(iVar7);
          *(undefined4 *)(iVar6 + 0x7c) = 3;
          fn_8267CB10(*(int *)(iVar6 + 0x80) + 0x1c);
          fn_8267D9C0(iVar7);
        }
        uVar5 = 3;
        goto LAB_826def78;
      }
      uVar2 = fn_826E8858(pvVar8,auStack_80);
      iVar6 = iStack_78 + iVar6;
      if ((bVar1) &&
         (((*(int *)(param_1 + 0x78) == 1 || ((int)uVar5 < iVar6)) || (0x2000 < iStack_78)))) {
        fn_8267CB10(*(int *)(param_1 + 0x84) + 0x1c);
        bVar1 = false;
        iVar6 = 0;
      }
      fn_826C8EB8(param_2,(void *)(param_1 + 0x24),auStack_80,0);
      apcStack_90[0] = (code *)0x0;
      if (uVar2 != 1) {
        uVar3 = fn_82683D70(uVar2,apcStack_90);
        if ((uVar3 & 0xff) == 0) {
          fn_826C8C70(pvVar8,0xffffffff8200bfe0,uVar2);
          fn_826E9378(pvVar8);
        }
        else {
          (*apcStack_90[0])(param_2,auStack_80);
        }
      }
      fn_826E7BA8(pvVar8);
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
      if (uVar2 == 1) {
        cVar4 = fn_826D8DA0(param_1,param_2,0);
        if (cVar4 == '\0') {
          return;
        }
        bVar1 = true;
        fn_826C8C70(pvVar8,0xffffffff8200c7f0);
        if (param_3 != 0) {
          fn_826DDDA0(param_3);
        }
      }
      else if ((uVar2 == 0) &&
              ((*(int *)((int)pvVar8 + 0x34) - *(int *)((int)pvVar8 + 0x30)) +
               *(int *)((int)pvVar8 + 0x2c) != *(int *)((int)param_2 + 0x270))) {
        fn_826D78C0(pvVar8,0xffffffff8200c788);
        break;
      }
    } while ((uint)((*(int *)((int)pvVar8 + 0x34) - *(int *)((int)pvVar8 + 0x30)) +
                   *(int *)((int)pvVar8 + 0x2c)) < *(uint *)((int)param_2 + 0x270));
  }
  if ((*(int *)((*(int *)((int)param_2 + 0x2e8) + 0x3f) * 0xc + (int)param_2) == 0) &&
     ((*(int *)((int)param_2 + 0x2e8) != 0 || (*(int *)((int)param_2 + 0x30c) == 0)))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    fn_826D8DA0(param_1,param_2,1);
    if (param_3 != 0) {
      fn_826DDDA0(param_3);
    }
  }
  else {
    uVar5 = 2;
LAB_826def78:
    fn_826D6CF0(param_1,*(uint *)(param_1 + 0x78),uVar5);
  }
  return;
}
