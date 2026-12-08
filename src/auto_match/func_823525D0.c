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

extern unsigned int DAT_831d12d0;
extern void fn_822315A0();
extern void fn_82247000();
extern void fn_822471C8();
extern int fn_82350888();
extern int fn_82511928();
extern int fn_825138E0();
extern int fn_82522588();
extern void fn_828AAF70();
extern void fn_828AB870();
extern unsigned char fn_828ACCE8();
extern int fn_828AD740();
extern unsigned int lbl_83297810;

void fn_823525D0(int param_1)

{
  int *piVar1;
  uint uVar3;
  uchar uVar5;
  char cVar6;
  int iVar4;
  ulonglong uVar2;
  bool bVar7;
  int iStack_30;
  void *pvStack_2c;
  undefined1 auStack_28 [4];
  void *pvStack_24;
  
  uVar3 = lbl_83297810;
  if (lbl_83297810 == 0) {
    uVar3 = fn_82511928();
  }
  fn_825138E0(auStack_28,uVar3);
  fn_82522588(&iStack_30,auStack_28);
  if (iStack_30 != 0) {
    uVar5 = fn_828ACCE8(*(int *)(iStack_30 + 8));
    if (uVar5 != '\0') goto LAB_82352650;
  }
  DAT_831d12d0 = 1;
  fn_82350888(param_1,0x10);
LAB_82352650:
  cVar6 = fn_828AD740(*(undefined4 *)(iStack_30 + 8));
  if (cVar6 != '\0') {
    uVar5 = fn_828ACCE8(*(int *)(iStack_30 + 8));
    if (uVar5 != '\0') {
      if (*(int **)(iStack_30 + 0x38) == (int *)0x0) {
        cVar6 = '\0';
      }
      else {
        iVar4 = (**(code **)(**(int **)(iStack_30 + 0x38) + 8))();
        cVar6 = (**(code **)(*(int *)(iVar4 + 0x144) + 0x3c))();
      }
      if (cVar6 == '\0') {
        uVar2 = ZEXT48(*(void **)(iStack_30 + 0x38));
        if (uVar2 == 0) {
          bVar7 = false;
        }
        else {
          fn_82247000(*(void **)(iStack_30 + 0x38));
          bVar7 = uVar2 != 0;
        }
        if (bVar7) {
          if (*(int *)(param_1 + 0x434) == 0) {
            piVar1 = *(int **)(iStack_30 + 0x38);
            if (piVar1 != (int *)0x0) {
              iVar4 = (**(code **)(*piVar1 + 8))(piVar1);
              fn_828AAF70((void *)(iVar4 + 0x144),'\x01');
              iVar4 = (**(code **)(*piVar1 + 8))(piVar1);
              fn_828AB870((void *)(iVar4 + 0x48),0);
            }
            *(undefined4 *)(param_1 + 0x434) = 1;
          }
        }
        else {
          fn_822471C8(*(void **)(iStack_30 + 0x38),'\x01');
        }
      }
    }
  }
  if (pvStack_2c != (void *)0x0) {
    fn_822315A0(pvStack_2c);
  }
  if (pvStack_24 != (void *)0x0) {
    fn_822315A0(pvStack_24);
  }
  return;
}
