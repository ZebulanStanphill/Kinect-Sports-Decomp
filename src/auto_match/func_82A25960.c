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

extern unsigned int DAT_83219b94;
extern unsigned int DAT_83219bc4;
extern unsigned int DAT_83219c04[];
extern unsigned int DAT_83219c0c;
extern unsigned int DAT_83219c10;
extern unsigned int DAT_83219c14;
extern unsigned int DAT_83219c18[];
extern unsigned int DAT_83219c48;
extern unsigned int DAT_83219c4c;
extern unsigned int DAT_83219c50;
extern unsigned int DAT_83219c54;
extern unsigned int DAT_83219c58;
extern unsigned int DAT_83219c60;
extern unsigned int DAT_83219c64;
extern unsigned int DAT_83219c90;
extern unsigned int DAT_83219cb4;
extern unsigned int DAT_83219cc0;
extern int (*DAT_8329eb30)();
extern int (*DAT_8329eb34)();
extern int LZCOUNT();
extern int NtWriteFile();
extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_82A1E810();
extern unsigned int fn_82A1F2F8();
extern void fn_82A20618();
extern int fn_82A23CB0();
extern int fn_82A24198();
extern unsigned int fn_82A24680();
extern int fn_82A25708();
extern int fn_82A2AF70();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_82A25960(void)

{
  int iVar1;
  int *piVar2;
  uint uVar4;
  longlong lVar3;
  ulonglong uVar5;
  int *piVar6;
  
  if (DAT_8329eb30 != (code *)0x0) {
    (*DAT_8329eb30)(0xffffffff820892b8);
  }
  do {
    uVar5 = 0xfffffffff0000000;
    RtlEnterCriticalSection(0xffffffff83219ba0);
    if (DAT_83219c10 == 0) {
LAB_82a259ec:
      if (DAT_83219cc0 != 0) {
        uVar5 = 30000;
      }
    }
    else {
      uVar4 = fn_82A1F2F8();
      uVar5 = -(ulonglong)((ulonglong)DAT_83219c10 - (longlong)(int)uVar4 < 0x36ee81) &
              (ulonglong)DAT_83219c10 - (longlong)(int)uVar4;
      if (30000 < (uVar5 & 0xffffffff)) goto LAB_82a259ec;
    }
    uVar4 = (uint)uVar5;
    if ((10000 < (uVar5 & 0xffffffff)) && (DAT_83219c64 != 0)) {
      uVar4 = 10000;
    }
    RtlLeaveCriticalSection(0xffffffff83219ba0);
    fn_82A2AF70(DAT_83219bc4,uVar4,1);
    RtlEnterCriticalSection(0xffffffff83219ba0);
    uVar4 = fn_82A1F2F8();
    lVar3 = (longlong)(int)uVar4;
    if (((ulonglong)DAT_83219c10 != 0) && ((lVar3 - (ulonglong)DAT_83219c10 & 0xffffffff) < 3600000)
       ) {
      DAT_83219c10 = 0;
      DAT_83219c0c = (uint)LZCOUNT(DAT_83219c58) >> 5;
    }
    if ((ulonglong)DAT_83219c14 != 0) {
      DAT_83219c14 = 3600000 - ((3599999 < lVar3 - (ulonglong)DAT_83219c14) + 3600000) &
                     DAT_83219c14;
    }
    if ((DAT_83219c4c != 0) && (DAT_83219c54 == 0)) {
      RtlLeaveCriticalSection(0xffffffff83219ba0);
      DAT_83219c50 = 1;
      if (DAT_8329eb34 != (code *)0x0) {
        (*DAT_8329eb34)(0xffffffff820892b8);
      }
      return 0;
    }
    uVar4 = DAT_83219c60 | DAT_83219c64;
    DAT_83219c60 = 0;
    DAT_83219c64 = 0;
    RtlLeaveCriticalSection(0xffffffff83219ba0);
    if ((DAT_83219c48 == 0) && (DAT_83219c48 = fn_82A24680(DAT_83219b94), DAT_83219c48 == 0)) {
      fn_82A20618(2);
    }
    if (((undefined4 **)DAT_83219c90 != &DAT_83219c90) && (DAT_83219c54 == 0)) {
      fn_82A24198();
    }
    if ((((29999 < (lVar3 - (ulonglong)DAT_83219cb4 & 0xffffffff)) || ((uVar4 & 2) != 0)) &&
        (DAT_83219c58 != 0)) && (DAT_83219c54 == 0)) {
      if (DAT_83219c0c == 0) {
        fn_82A25708();
      }
      else {
        DAT_83219c64 = uVar4 & 2 | DAT_83219c64;
      }
    }
    while( true ) {
      RtlEnterCriticalSection(0xffffffff83219ba0);
      piVar6 = (int *)0x0;
      if ((int **)DAT_83219c18 != &DAT_83219c18) {
        piVar6 = DAT_83219c18;
      }
      iVar1 = *DAT_83219c18;
      piVar2 = (int *)DAT_83219c18[1];
      *piVar2 = iVar1;
      *(int **)(iVar1 + 4) = piVar2;
      RtlLeaveCriticalSection(0xffffffff83219ba0);
      if (piVar6 == (int *)0x0) break;
      if (piVar6[2] == 1) {
        uVar4 = NtWriteFile(*(undefined4 *)(piVar6[3] + 0xc),0,0xffffffff82a20679,0,piVar6 + 5,
                            *(undefined4 *)(piVar6[8] + 0x18),
                            *(int *)(piVar6[8] + 0x24) + 0x1ffU & 0xfffffe00,piVar6 + 10);
        if ((uVar4 & 0xc0000000) == 0xc0000000) {
          piVar6[5] = uVar4;
          (*(code *)piVar6[4])(piVar6);
        }
      }
    }
    if (DAT_83219c0c == 0) {
      fn_82A23CB0();
    }
    if (DAT_83219c4c != 0) {
      while (RtlEnterCriticalSection(0xffffffff83219ba0), piVar6 = DAT_83219c18,
            (int **)DAT_83219c18 != &DAT_83219c18) {
        iVar1 = *DAT_83219c18;
        piVar2 = (int *)DAT_83219c18[1];
        *piVar2 = iVar1;
        *(int **)(iVar1 + 4) = piVar2;
        piVar6[5] = -0x3ffffdc0;
        RtlLeaveCriticalSection(0xffffffff83219ba0);
        (*(code *)piVar6[4])(piVar6);
      }
      RtlLeaveCriticalSection(0xffffffff83219ba0);
      while (RtlEnterCriticalSection(0xffffffff83219ba0), piVar6 = DAT_83219c04,
            (int **)DAT_83219c04 != &DAT_83219c04) {
        iVar1 = *DAT_83219c04;
        piVar2 = (int *)DAT_83219c04[1];
        *piVar2 = iVar1;
        *(int **)(iVar1 + 4) = piVar2;
        piVar6[5] = -0x3ffffdc0;
        RtlLeaveCriticalSection(0xffffffff83219ba0);
        (*(code *)piVar6[4])(piVar6);
      }
      RtlLeaveCriticalSection(0xffffffff83219ba0);
    }
    if (DAT_83219c60 != 0) {
      fn_82A1E810(DAT_83219bc4);
    }
  } while( true );
}
