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

extern int fn_82E57620();
extern void fn_82E576A8();
extern long fn_82E57738();
extern long fn_82E577A0();
extern int fn_82E57820();
extern void fn_82E59EC8();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82EE01F8(int *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4,
                ulonglong param_5)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  
  iVar2 = (**(code **)(*param_1 + 0x44))(param_1,param_2,param_5);
  if (iVar2 < 0) {
    return;
  }
  pvVar3 = (void *)param_3;
  pvVar4 = (void *)param_4;
  if ((int)param_2 < 7) {
    if ((int)param_2 == 6) {
      fn_82E57620(param_3,param_4);
      return;
    }
    if ((param_2 & 0xffffffff) == 0) {
LAB_82ee02fc:
      if ((param_5 & 1) == 0) {
        fn_82E577A0(pvVar3,pvVar4,(uint)param_5 >> 1);
      }
      return;
    }
    if ((param_2 & 0xffffffff) == 1) {
LAB_82ee02e8:
      fn_82E57820((int)pvVar3,(int)pvVar4,(uint)param_5);
      return;
    }
    if ((param_2 & 0xffffffff) < 3) {
LAB_82ee02c8:
      if ((param_5 & 0xffffffff) != 2) {
        if ((param_5 & 0xffffffff) != 4) {
          return;
        }
LAB_82ee02d8:
        fn_82E59EC8(pvVar3,pvVar4);
        return;
      }
      goto LAB_82ee02b8;
    }
    if ((param_2 & 0xffffffff) == 3) goto LAB_82ee02d8;
    bVar1 = (param_2 & 0xffffffff) == 5;
    if ((param_2 & 0xffffffff) < 5) {
LAB_82ee025c:
      fn_82E576A8(pvVar3,pvVar4);
      return;
    }
  }
  else {
    if ((param_2 & 0xffffffff) == 0x8000) goto LAB_82ee02fc;
    if ((param_2 & 0xffffffff) == 0x8001) goto LAB_82ee02e8;
    if ((param_2 & 0xffffffff) == 0x8002) goto LAB_82ee02c8;
    if ((param_2 & 0xffffffff) == 0x8003) goto LAB_82ee02d8;
    if ((param_2 & 0xffffffff) == 0x8004) goto LAB_82ee025c;
    bVar1 = (param_2 & 0xffffffff) == 0x8005;
  }
  if (!bVar1) {
    return;
  }
LAB_82ee02b8:
  fn_82E57738(pvVar3,pvVar4);
  return;
}
