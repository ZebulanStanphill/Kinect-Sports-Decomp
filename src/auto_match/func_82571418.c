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

extern void fn_825737F0();
extern int fn_825A6210();
extern void fn_825C19B8();
extern void fn_8265C9E0();
extern void fn_82D8A058();
extern void fn_82D93440();
extern void fn_82D93670();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82571418(int param_1,void *param_2,void *param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  ulonglong uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  if ((param_2 != (void *)0x0) && (param_6 == 0)) {
    if (*(int *)(param_1 + 0x28) == 0) {
      iVar4 = 0;
      if (0 < *(int *)((int)param_2 + 0x7c)) {
        iVar5 = 0;
        do {
          if (*(int *)(iVar5 + *(int *)((int)param_2 + 0x78)) == 0x2021) {
            bVar1 = true;
            goto LAB_8257148c;
          }
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0x10;
        } while (iVar4 < *(int *)((int)param_2 + 0x7c));
      }
      bVar1 = false;
LAB_8257148c:
      if (bVar1) {
        fn_82D93440((int)param_2,0x2021,(ulonglong)*(byte *)(param_1 + 0x100));
      }
      else {
        fn_82D93670(param_2,(void *)0x2021,(ulonglong)*(byte *)(param_1 + 0x100));
      }
      iVar4 = 0;
      if (0 < *(int *)((int)param_2 + 0x7c)) {
        iVar5 = 0;
        do {
          if (*(int *)(iVar5 + *(int *)((int)param_2 + 0x78)) == 0x2022) {
            bVar1 = true;
            goto LAB_825714fc;
          }
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0x10;
        } while (iVar4 < *(int *)((int)param_2 + 0x7c));
      }
      bVar1 = false;
LAB_825714fc:
      if (bVar1) {
        fn_82D93440((int)param_2,0x2022,(longlong)*(int *)(param_1 + 0x104));
      }
      else {
        fn_82D93670(param_2,(void *)0x2022,(longlong)*(int *)(param_1 + 0x104));
      }
      uVar2 = 0x180;
      fn_8265C9E0(0x180);
      if ((uVar2 & 0xffffffff) == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = (void *)fn_825A6210();
      }
      *(void **)(param_1 + 0x28) = pvVar3;
      fn_82D8A058(param_2,pvVar3);
      fn_825737F0((void *)((int)param_2 + 0x200));
    }
  }
  if ((*(uint *)(param_1 + 0x108) & 1) != 0) {
    *(undefined4 *)(param_1 + 0x84) = 0x3f4ccccd;
  }
  if ((*(uint *)(param_1 + 0x108) & 2) != 0) {
    fn_825C19B8((void *)(param_1 + 0x90),param_3,param_2,param_4,param_5);
    *(undefined4 *)(param_1 + 0xa4) = 0x3f4ccccd;
  }
  return;
}
