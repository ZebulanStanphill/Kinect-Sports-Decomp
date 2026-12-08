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

extern void fn_82CE4118();
extern void fn_82CF7C08();
extern int fn_82CFBB60();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82CF8278(void *param_1)

{
  uint uVar1;
  undefined8 in_r0;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined1 auStack_130 [264];
  
  if ((*(uint *)(*(int *)((int)param_1 + 0x44) + 4) & 0x7fffffff) != 0) {
    (**(code **)((int)param_1 + 0x3c))(0xffffffff82133868,*(undefined4 *)((int)param_1 + 0x40));
    piVar4 = *(int **)((int)param_1 + 0x44);
    iVar6 = 0;
    if (-1 < piVar4[2]) {
      piVar5 = (int *)*piVar4;
      do {
        if (*piVar5 != -1) break;
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 4;
      } while (iVar6 <= piVar4[2]);
    }
    if (iVar6 <= piVar4[2]) {
      do {
        iVar3 = *piVar4 + iVar6 * 0x10;
        uStack_140 = *(undefined4 *)(iVar3 + 4);
        uStack_13c = *(undefined4 *)(iVar3 + 8);
        uStack_138 = *(undefined4 *)(iVar3 + 0xc);
        fn_82CF7C08(param_1,"Memory Leaked:\n",*(void **)(*piVar4 + iVar6 * 0x10),&uStack_140);
        piVar4 = *(int **)((int)param_1 + 0x44);
        iVar6 = iVar6 + 1;
        if (iVar6 <= piVar4[2]) {
          piVar5 = (int *)(iVar6 * 0x10 + *piVar4);
          do {
            if (*piVar5 != -1) break;
            iVar6 = iVar6 + 1;
            piVar5 = piVar5 + 4;
          } while (iVar6 <= piVar4[2]);
        }
      } while (iVar6 <= piVar4[2]);
    }
    fn_82CFBB60(auStack_130,0x100,0xffffffff82133840,piVar4[1] & 0x7fffffff);
    (**(code **)((int)param_1 + 0x3c))(auStack_130,*(undefined4 *)((int)param_1 + 0x40));
    (**(code **)((int)param_1 + 0x3c))(0xffffffff82133780,*(undefined4 *)((int)param_1 + 0x40));
    trapWord(0x1f,in_r0,0x16);
  }
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if ((*(uint *)((int)param_1 + 0x10) & 0x80000000) == 0) {
    (**(code **)(**(int **)((int)param_1 + 0x14) + 0x10))
              (*(int **)((int)param_1 + 0x14),*(undefined4 *)((int)param_1 + 8),
               *(uint *)((int)param_1 + 0x10) & 0x3fffffff,0x10);
  }
  *(undefined4 *)((int)param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  *(undefined4 *)((int)param_1 + 0x10) = 0x80000000;
  piVar4 = *(int **)((int)param_1 + 0x44);
  piVar5 = *(int **)((int)param_1 + 0x34);
  lVar2 = (ulonglong)(uint)piVar4[2] + 1;
  if (lVar2 != 0) {
    iVar6 = 0;
    do {
      *(undefined4 *)(iVar6 + *piVar4) = 0xffffffff;
      iVar6 = iVar6 + 0x10;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  uVar1 = piVar4[1];
  piVar4[1] = uVar1 & 0x80000000;
  if ((uVar1 & 0x80000000) == 0) {
    (**(code **)(*piVar5 + 8))(piVar5,*piVar4,((ulonglong)(uint)piVar4[2] + 1 & 0xfffffff) << 4);
  }
  (**(code **)(**(int **)((int)param_1 + 0x38) + 8))
            (*(int **)((int)param_1 + 0x38),*(undefined4 *)((int)param_1 + 0x44),0xc);
  fn_82CE4118(*(void **)((int)param_1 + 4));
  return;
}
