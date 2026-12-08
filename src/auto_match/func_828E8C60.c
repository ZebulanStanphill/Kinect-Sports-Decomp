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

extern unsigned char fn_8289DDD0();
extern void fn_8289DF30();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_828E8C60(int param_1)

{
  uchar uVar1;
  int iVar2;
  void *pvVar3;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != *(int *)(param_1 + 0x14)) {
    do {
      pvVar3 = *(void **)(iVar2 + 4);
      if (pvVar3 == (void *)0x0) {
LAB_828e8ccc:
        *(undefined1 *)(param_1 + 4) = 0;
        if (pvVar3 == (void *)0x0) {
          return;
        }
        fn_8289DF30(pvVar3);
        return;
      }
      uVar1 = fn_8289DDD0(pvVar3);
      if (uVar1 == '\0') {
        pvVar3 = (void *)0x0;
        goto LAB_828e8ccc;
      }
      if (pvVar3 == (void *)0x0) goto LAB_828e8ccc;
      fn_8289DF30(pvVar3);
      iVar2 = iVar2 + 8;
    } while (iVar2 != *(int *)(param_1 + 0x14));
  }
  return;
}
