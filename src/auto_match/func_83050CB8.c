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
extern int fn_82A1E968();
extern int fn_83050528();
extern void fn_83055CF0();
extern void fn_83055EE8();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_29 */

char fn_83050CB8(double param_1,void *param_2,uint param_3,int param_4,ulonglong param_5,
                char param_6,char param_7,undefined8 param_8,undefined4 *param_9)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  ulonglong uVar4;
  int iVar5;
  
  *param_9 = 0;
  uVar1 = *(uint *)((int)param_2 + 0x74);
  *(float *)((int)param_2 + 0x98) = (float)param_1;
  *(int *)((int)param_2 + 0x90) = param_4;
  *(undefined4 *)((int)param_2 + 0x94) = 0;
  *(uint *)((int)param_2 + 0x74) = (param_3 & 1) << 0x1d | uVar1 & 0xdfffffff;
  *(char *)((int)param_2 + 0x70) = param_7;
  if ((((param_4 == 0) || (param_7 < '\0')) || ('d' < param_7)) || (param_1 < 0.0)) {
    cVar3 = '\x1f';
  }
  else {
    if ((*(uint *)((int)param_2 + 0x9c) & 0x1e000000) != 0x4000000) {
      uVar2 = *(uint *)((int)param_2 + 0x6c);
      uVar4 = (ulonglong)uVar2;
      trapWord(6,uVar4,0);
      if (param_5 == (longlong)(int)((param_5 & 0xffffffff) / uVar4) * (longlong)(int)uVar2) {
        if (((*(ulonglong *)((int)param_2 + 0x18) - *(ulonglong *)((int)param_2 + 0x88) <
              (param_5 & 0xffffffff)) && ((uVar1 & 0x4000000) != 0)) && ((param_3 & 0xff) == 0)) {
          trapWord(6,uVar4,0);
          param_5 = (longlong)
                    (int)(((((*(ulonglong *)((int)param_2 + 0x18) & 0xffffffff) -
                            (*(ulonglong *)((int)param_2 + 0x88) & 0xffffffff)) + uVar4) - 1 &
                          0xffffffff) / (ulonglong)uVar2) * (longlong)(int)uVar2;
        }
        *(int *)((int)param_2 + 0x68) = (int)param_5;
        if ((param_5 & 0xffffffff) == 0) {
          *param_9 = 0;
          return '\x01';
        }
        fn_82A1E968((void *)((int)param_2 + 0x58));
        iVar5 = (int)param_2 + 0x38;
        if (param_6 != '\0') {
          RtlEnterCriticalSection(iVar5);
          fn_83055CF0(param_2);
          fn_83050528(param_2,2);
          RtlLeaveCriticalSection(iVar5);
          fn_83055EE8(*(void **)((int)param_2 + 0x60),param_2);
          uVar1 = *(uint *)((int)param_2 + 0x9c);
          *param_9 = *(undefined4 *)((int)param_2 + 0x94);
          return ((uVar1 & 0x1e000000) != 0x2000000) + '\x01';
        }
        RtlEnterCriticalSection(iVar5);
        fn_83050528(param_2,2);
        RtlLeaveCriticalSection(iVar5);
        *param_9 = *(undefined4 *)((int)param_2 + 0x94);
        return '\x01';
      }
    }
    cVar3 = '\x02';
  }
  return cVar3;
}
