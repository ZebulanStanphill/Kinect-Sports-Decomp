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
extern void fn_82459C60();
extern void fn_8245BFF0();
extern int fn_8245C0B8();
extern int fn_8245C1D8();
extern void fn_8245CBE0();
extern float fn_82522FF0();
extern int fn_82A1E108();
extern unsigned int fn_82A1E300();
extern int fn_82CE0668();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_8245BA58(void *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 auStack_30 [2];
  
  RtlEnterCriticalSection();
  if (*(int *)((int)param_1 + 0x584) != 0) {
    fn_8245BFF0(param_1,1);
    *(undefined4 *)((int)param_1 + 0x584) = 0;
  }
  if (*(int *)((int)param_1 + 0x58c) != 0) {
    fn_8245BFF0(param_1,0xc);
    *(undefined4 *)((int)param_1 + 0x58c) = 0;
  }
  if ((*(int *)((int)param_1 + 0x588) == 0) || (iVar2 = fn_8245C0B8((int)param_1), iVar2 == 0)) {
    *(undefined4 *)((int)param_1 + 0x3c) = 0;
    *(undefined4 *)((int)param_1 + 0x38) = 0;
    RtlLeaveCriticalSection(param_1);
  }
  else {
    RtlLeaveCriticalSection(param_1);
    bVar1 = true;
    do {
      if (*(int *)((int)param_1 + 0x6a4) < 2) {
        fVar4 = fn_82522FF0();
        if ((*(int *)((int)param_1 + 0x6a4) == 0) &&
           (*(double *)((int)param_1 + 0x670) < (double)fVar4 - *(double *)((int)param_1 + 0x678)))
        {
          *(double *)((int)param_1 + 0x678) = (double)fVar4;
          auStack_30[0] = 0x20;
          iVar2 = (**(code **)(**(int **)((int)param_1 + 0x6a0) + 8))
                            (*(int **)((int)param_1 + 0x6a0),(int)param_1 + 0x618,auStack_30);
          RtlEnterCriticalSection(param_1);
          if (iVar2 < 0) {
            uVar3 = 4;
            *(undefined4 *)((int)param_1 + 0x638) = 0;
          }
          else {
            iVar2 = (int)param_1 + 0x1c;
            RtlEnterCriticalSection(iVar2);
            fn_82CE0668((int)param_1 + 0x6b8,0x10);
            if (iVar2 != 0) {
              RtlLeaveCriticalSection(iVar2);
            }
            uVar3 = 3;
            *(undefined4 *)((int)param_1 + 0x638) = 1;
          }
          *(undefined4 *)((int)param_1 + 0x6a4) = uVar3;
          RtlLeaveCriticalSection(param_1);
        }
      }
      else if (*(int *)((int)param_1 + 0x6a4) == 3) {
        fn_8245C1D8();
      }
      else {
        fn_8245BFF0(param_1,2);
        RtlEnterCriticalSection(param_1);
        *(undefined4 *)((int)param_1 + 0x6a4) = 0;
        *(undefined4 *)((int)param_1 + 0xc4) = 0;
        *(undefined4 *)((int)param_1 + 200) = 0;
        *(undefined4 *)((int)param_1 + 0xd8) = 0;
        *(undefined4 *)((int)param_1 + 0xcc) = 0;
        fn_82459C60((int)param_1 + 0x40);
        fn_8245CBE0(param_1);
        *(undefined4 *)((int)param_1 + 0x6a8) = 0;
        RtlLeaveCriticalSection(param_1);
        fn_82A1E108(1000);
      }
      RtlEnterCriticalSection(param_1);
      if ((*(int *)((int)param_1 + 0x588) == 0) || (iVar2 = fn_8245C0B8((int)param_1), iVar2 == 0))
      {
        bVar1 = false;
        *(undefined4 *)((int)param_1 + 0x3c) = 0;
        *(undefined4 *)((int)param_1 + 0x38) = 0;
      }
      RtlLeaveCriticalSection(param_1);
      fn_82A1E300();
    } while (bVar1);
  }
  return 0;
}
