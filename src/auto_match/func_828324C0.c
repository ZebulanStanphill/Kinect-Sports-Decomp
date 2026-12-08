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

extern void fn_82820EF8();
extern int fn_82824308();
extern unsigned char fn_82824338();
extern unsigned char fn_82824378();
extern int fn_828243B8();
extern unsigned char fn_828243E8();
extern int fn_82826290();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_828324C0(undefined8 param_1,void *param_2,void *param_3,int *param_4)

{
  unsigned int stack0x0000001c = 0;
  unsigned int stack0x00000024 = 0;

  uint uVar1;
  uchar uVar2;
  void *pvVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  void *pvStack0000001c;
  void *pvStack00000024;
  
  iVar4 = **(int **)(*(int *)(*param_4 + 8) + 0x388) + param_4[1] * 0x20;
  pvStack0000001c = param_2;
  pvStack00000024 = param_3;
  uVar1 = fn_828243B8(param_2);
  if ((uVar1 & 0xff) == 0) {
    uVar2 = fn_82824378(pvStack0000001c);
    if (((uVar2 == '\0') || (uVar1 = *(uint *)((int)pvStack0000001c + 0x1c), uVar1 == 0)) ||
       (*(int *)((int)pvStack0000001c + 0x18) != 0)) {
      uVar2 = fn_828243E8((int)pvStack0000001c);
      pvVar3 = pvStack0000001c;
      if (uVar2 == '\0') {
        uVar1 = fn_82824308(pvStack0000001c);
        if (((uVar1 & 0xff) == 0) && (uVar2 = fn_82824338(pvVar3), uVar2 == '\0')) {
          return 1;
        }
        if ((1 < *(uint *)((int)pvVar3 + 0x10)) && (uVar1 = 0, param_4[3] != 0)) {
          do {
            fn_82820EF8((void *)(uVar1 * *(int *)(iVar4 + 0x10) + (int)pvStack00000024),
                        *(uint *)((int)pvVar3 + 0x10));
            uVar1 = uVar1 + 1;
          } while (uVar1 < (uint)param_4[3]);
        }
      }
      else if (*(int *)((int)pvStack0000001c + 0x14) == 0) {
        fn_82826290(param_1,&stack0x0000001c,&stack0x00000024,1);
        fn_82820EF8(pvStack00000024,*(uint *)((int)pvStack0000001c + 0x10));
      }
    }
    else if (1 < uVar1) {
      uVar6 = 0;
      uVar5 = (ulonglong)*(uint *)((int)pvStack0000001c + 0x10) / (ulonglong)uVar1;
      pvVar3 = pvStack0000001c;
      if (param_4[3] != 0) {
        do {
          uVar1 = 0;
          if (uVar5 != 0) {
            do {
              fn_82820EF8((void *)(*(uint *)((int)pvVar3 + 0x1c) * uVar1 +
                                   uVar6 * *(int *)(iVar4 + 0x10) + (int)pvStack00000024),
                          *(uint *)((int)pvVar3 + 0x1c));
              uVar1 = uVar1 + 1;
              pvVar3 = pvStack0000001c;
            } while (uVar1 < uVar5);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)param_4[3]);
      }
    }
  }
  else {
    uVar1 = 0;
    if (param_4[3] != 0) {
      do {
        fn_82820EF8((void *)(uVar1 * *(int *)(iVar4 + 0x10) + (int)pvStack00000024),
                    *(uint *)((int)pvStack0000001c + 0x10));
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)param_4[3]);
    }
  }
  return 0;
}
