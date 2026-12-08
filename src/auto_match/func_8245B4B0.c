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
extern int fn_82A1DD38();

/* WARNING: Inlined function: __savegprlr_24 */

undefined8 fn_8245B4B0(int param_1,undefined8 param_2,longlong param_3,int param_4)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_50 [8];
  
  RtlEnterCriticalSection();
  if ((*(int *)(param_1 + 0x588) == 0) || (*(int *)(param_1 + 0x6a4) != 3)) {
    RtlLeaveCriticalSection(param_1);
  }
  else {
    RtlLeaveCriticalSection(param_1);
    if (param_4 == 1) {
      piVar1 = *(int **)(param_1 + 0x56c);
    }
    else {
      piVar1 = *(int **)(param_1 + 0x568);
    }
    if (piVar1 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar1 + 0x20))(piVar1);
      uVar4 = (**(code **)(*piVar1 + 0x24))(piVar1);
      if (uVar3 < uVar4) {
        *(undefined4 *)(*(int *)(param_1 + 0x564) + 8) = 0;
        puVar2 = *(uint **)(param_1 + 0x564);
        auStack_50[0] = 2;
        if (((ulonglong)puVar2[2] + 1 & 0xffffffff) <= (ulonglong)puVar2[1]) {
          fn_82A1DD38((ulonglong)*puVar2 + (ulonglong)puVar2[2],auStack_50,1);
          puVar2[2] = puVar2[2] + 1;
        }
        puVar2 = *(uint **)(param_1 + 0x564);
        if (((ulonglong)puVar2[2] + param_3 & 0xffffffff) <= (ulonglong)puVar2[1]) {
          fn_82A1DD38((ulonglong)*puVar2 + (ulonglong)puVar2[2],param_2,param_3);
          puVar2[2] = puVar2[2] + (int)param_3;
        }
        if (param_4 == 1) {
          (**(code **)*piVar1)();
        }
        else {
          (*(code *)((undefined4 *)*piVar1)[1])
                    (piVar1,**(undefined4 **)(param_1 + 0x564),
                     (*(undefined4 **)(param_1 + 0x564))[2]);
        }
        return 0;
      }
    }
  }
  return 0xffffffff80004005;
}
