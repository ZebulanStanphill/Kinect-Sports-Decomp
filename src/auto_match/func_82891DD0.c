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

extern int fn_825089A0();
extern void fn_8265C9E0();
extern void fn_82886518();
extern void fn_82890F90();
extern unsigned int fn_828A12E8();
extern int fn_828BE158();
extern unsigned int * fn_828C8A00();

void fn_82891DD0(int *param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar5;
  undefined8 uVar3;
  char cVar7;
  ulonglong uVar4;
  void *pvVar6;
  double dVar8;
  
  if ((param_1[0xd] == 0) || (iVar1 = *(int *)(param_1[0xd] + 0x38), iVar1 == 0)) {
    cVar7 = '\0';
  }
  else {
    cVar7 = *(char *)(iVar1 + 0x26);
  }
  if (cVar7 == '\0') {
    cVar7 = (**(code **)(*param_1 + 0x1c))(param_1);
    if (cVar7 == '\0') {
      param_1[0x14] = 3;
    }
    else {
      if ((param_1[0x14] == 2) || (bVar2 = false, param_1[0x14] == 4)) {
        bVar2 = true;
      }
      if (!bVar2) {
        uVar4 = 0x90;
        fn_8265C9E0(0x90);
        if ((uVar4 & 0xffffffff) == 0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = fn_828C8A00((void *)uVar4,(int)param_1);
        }
        fn_82886518(pvVar6,-1,-1);
        fn_828BE158(param_1[4],pvVar6,*(undefined4 *)(param_1[0xd] + 0x3c),0);
        param_1[0x14] = 2;
        piVar5 = (int *)fn_825089A0();
        dVar8 = (double)(**(code **)(*piVar5 + 8))();
        param_1[0x15] = (int)(float)dVar8;
        pvVar6 = (void *)fn_828A12E8(param_1[4]);
        fn_82890F90(pvVar6,(uint)param_1);
      }
    }
  }
  else {
    param_1[0x14] = 1;
    piVar5 = (int *)fn_825089A0();
    uVar3 = (**(code **)(*piVar5 + 0xc))();
    *(undefined8 *)(param_1 + 0x18) = uVar3;
  }
  return;
}
