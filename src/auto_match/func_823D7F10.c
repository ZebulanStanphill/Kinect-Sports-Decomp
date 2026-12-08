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

extern unsigned int DAT_831d19c8;
extern unsigned int DAT_831d1ae4;
extern void fn_822315A0();
extern unsigned int fn_822ABA88();
extern void fn_822AF138();
extern void fn_82359698();
extern void fn_8236B008();
extern void fn_8236B8B0();
extern int fn_823CC298();
extern int fn_82508078();
extern int fn_82522588();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_823D7F10(void *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  double dVar9;
  undefined1 in_stack_ffffff78 [16];
  undefined1 auStack_40 [4];
  void *pvStack_3c;
  
  uVar2 = param_2[4];
  if (uVar2 == 1) {
    *(undefined4 *)((int)param_1 + (param_2[3] * 7 + param_2[2]) * 0xc + 0x374) = DAT_831d19c8;
    fn_823CC298(*(undefined4 *)((int)param_1 + 0x4b8),0x10);
  }
  else if (uVar2 == 2) {
    *(undefined4 *)((int)param_1 + (param_2[1] * 7 + *param_2) * 0xc + 0x374) = DAT_831d19c8;
  }
  else if (uVar2 == 3) {
    iVar6 = param_2[3] * 0x84 + *(int *)((int)param_1 + 0x4bc);
    *(int *)(iVar6 + 0x4c) = *(int *)(iVar6 + 0x4c) + 1;
    if (*(char *)(param_2 + 5) == '\0') {
      fn_8236B008(param_1,param_2[3],in_stack_ffffff78);
      iVar6 = **(int **)((int)param_1 + 8);
      piVar4 = *(int **)(param_2[3] * 4 + iVar6);
      uVar2 = fn_822ABA88(*(void **)(piVar4[4] * 4 + *piVar4),param_2[2]);
      piVar4 = *(int **)(param_2[1] * 4 + iVar6);
      uVar3 = fn_822ABA88(*(void **)(piVar4[4] * 4 + *piVar4),*param_2);
      fn_822AF138(*(void **)(*(int *)(uVar2 + 0x2c) * 4 + *(int *)((int)param_1 + 0xc)),6);
      fn_822AF138(*(void **)(*(int *)(uVar3 + 0x2c) * 4 + *(int *)((int)param_1 + 0xc)),6);
      fn_822AF138(*(void **)(uVar2 + 0x110),6);
      fn_822AF138(*(void **)(uVar3 + 0x110),7);
      uVar1 = DAT_831d1ae4;
      *(undefined4 *)((int)param_1 + 0xef8) = 9;
      *(undefined4 *)((int)param_1 + 0xefc) = uVar1;
      *(undefined4 *)((int)param_1 + 0x1028) = 2;
      *(undefined4 *)((int)param_1 + 0x1024) = 0x3f000000;
      fn_823CC298(*(undefined4 *)((int)param_1 + 0x4b8),0x13);
      if (*(int *)((int)param_1 + 0x4c0) == 0) {
        if (*(char *)((int)param_2 + 0x15) == '\0') {
          pcVar5 = "badchallenge";
        }
        else {
          pcVar5 = "awardfreekick";
        }
        fn_82508078(*(void **)((int)param_1 + 0xa4),(int)pcVar5,0);
      }
      iVar6 = 6;
    }
    else {
      uVar2 = param_2[3];
      *(undefined4 *)((int)param_1 + 0xee4) = 0xffffffff;
      *(uint *)((int)param_1 + 0xee0) = uVar2;
      fn_823CC298(*(undefined4 *)((int)param_1 + 0x4b8),0x12);
      iVar6 = **(int **)((int)param_1 + 8);
      piVar4 = *(int **)(param_2[3] * 4 + iVar6);
      uVar2 = fn_822ABA88(*(void **)(piVar4[4] * 4 + *piVar4),param_2[2]);
      piVar4 = *(int **)(param_2[1] * 4 + iVar6);
      uVar3 = fn_822ABA88(*(void **)(piVar4[4] * 4 + *piVar4),*param_2);
      fn_822AF138(*(void **)(*(int *)(uVar2 + 0x2c) * 4 + *(int *)((int)param_1 + 0xc)),6);
      fn_822AF138(*(void **)(*(int *)(uVar3 + 0x2c) * 4 + *(int *)((int)param_1 + 0xc)),6);
      fn_822AF138(*(void **)(uVar2 + 0x110),6);
      fn_822AF138(*(void **)(uVar3 + 0x110),7);
      uVar1 = DAT_831d1ae4;
      *(undefined4 *)((int)param_1 + 0xef8) = 10;
      *(undefined4 *)((int)param_1 + 0xefc) = uVar1;
      *(undefined4 *)((int)param_1 + 0x1028) = 2;
      *(undefined4 *)((int)param_1 + 0x1024) = 0x3f000000;
      if (*(int *)((int)param_1 + 0x4c0) == 0) {
        if (*(char *)((int)param_2 + 0x15) == '\0') {
          pcVar5 = "badchallenge";
        }
        else {
          pcVar5 = "awardpenalty";
        }
        fn_82508078(*(void **)((int)param_1 + 0xa4),(int)pcVar5,0);
      }
      iVar6 = 7;
    }
    fn_8236B8B0(param_1,param_2[3],iVar6);
    *(undefined1 *)((int)param_1 + 0xd51) = 0;
    *(undefined1 *)((int)param_1 + 0xd52) = 0;
    *(undefined1 *)((int)param_1 + 0xd50) = 0;
    fn_82359698(param_1,0xf);
    uVar8 = (ulonglong)*(uint *)((int)param_1 + 0x30);
    if (uVar8 != *(uint *)((int)param_1 + 0x34)) {
      dVar9 = 0.0;
      do {
        piVar4 = (int *)fn_82522588(auStack_40,uVar8);
        iVar6 = *piVar4;
        iVar7 = *(int *)(iVar6 + 0x290);
        *(undefined4 *)(iVar6 + 0x2a4) = 0;
        if (iVar7 != 0x14) {
          if ((iVar7 == 5) || (iVar7 == 0x11)) {
            *(undefined4 *)(iVar6 + 0x368) = 1;
          }
          *(float *)(iVar6 + 0x29c) = (float)dVar9;
          *(undefined4 *)(iVar6 + 0x364) = 0;
          *(undefined4 *)(iVar6 + 0x290) = 0x14;
          *(undefined4 *)(iVar6 + 0x2ac) = 0;
        }
        iVar7 = *(int *)(iVar6 + 0x260);
        *(undefined4 *)(iVar6 + 0x294) = 1;
        if (iVar7 < 2) {
          iVar7 = 2;
        }
        *(int *)(iVar6 + 0x260) = iVar7;
        if (pvStack_3c != (void *)0x0) {
          fn_822315A0(pvStack_3c);
        }
        uVar8 = uVar8 + 8;
      } while ((uVar8 & 0xffffffff) != (ulonglong)*(uint *)((int)param_1 + 0x34));
    }
  }
  return;
}
