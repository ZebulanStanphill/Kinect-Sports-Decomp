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

extern void fn_822315A0();
extern int fn_82522588();
extern int fn_82535298();
extern void fn_82536288();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8236B3E8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  ulonglong uVar5;
  bool bVar6;
  double dVar7;
  int aiStack_40 [2];
  undefined1 auStack_38 [4];
  void *pvStack_34;
  
  uVar5 = (ulonglong)*(uint *)(param_1 + 0x30);
  if (uVar5 != *(uint *)(param_1 + 0x34)) {
    dVar7 = 0.30000001192092896;
    do {
      piVar3 = (int *)fn_82522588(auStack_38,uVar5);
      iVar2 = *piVar3;
      if ((*(int *)(iVar2 + 0x2b4) != 0) && (iVar4 = *(int *)(iVar2 + 0x360), iVar4 != 0)) {
        uVar1 = *(undefined4 *)(*(int *)(iVar2 + 0x2b4) + 0xc);
        *(undefined1 *)(iVar4 + 0x18) = 1;
        *(undefined4 *)(iVar4 + 0x1c) = uVar1;
        *(float *)(iVar4 + 0x20) = (float)dVar7;
      }
      iVar4 = *(int *)(iVar2 + 0x260);
      if (iVar4 < 1) {
        iVar4 = 1;
      }
      *(int *)(iVar2 + 0x260) = iVar4;
      if (pvStack_34 != (void *)0x0) {
        fn_822315A0(pvStack_34);
      }
      uVar5 = uVar5 + 8;
    } while ((uVar5 & 0xffffffff) != (ulonglong)*(uint *)(param_1 + 0x34));
  }
  piVar3 = (int *)(param_1 + 0x1008);
  if (piVar3 == (int *)0x0) {
    bVar6 = false;
  }
  else {
    bVar6 = *piVar3 != 0;
  }
  if (bVar6) {
    aiStack_40[0] = *piVar3;
    aiStack_40[0] =
         fn_82535298(aiStack_40,**(undefined4 **)(param_1 + 0xfe0),0xffffffff83296bc0,
                     0xffffffff83296bd0);
    fn_82536288(aiStack_40);
  }
  *(undefined4 *)(param_1 + 0xfa4) = 1;
  return;
}
