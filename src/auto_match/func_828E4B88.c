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
extern void fn_828A0198();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_828E4B88(int param_1,void *param_2)

{
  uchar uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 uStack_40;
  void *pvStack_3c;
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  if (puVar2 != *(undefined4 **)(param_1 + 0x14)) {
    do {
      pvVar3 = (void *)puVar2[1];
      uStack_40 = 0;
      pvStack_3c = pvVar3;
      if (pvVar3 == (void *)0x0) {
LAB_828e4c20:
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
        goto LAB_828e4c20;
      }
      uStack_40 = *puVar2;
      if (pvVar3 == (void *)0x0) goto LAB_828e4c20;
      fn_828A0198(param_2,&uStack_40);
      if (pvVar3 != (void *)0x0) {
        fn_8289DF30(pvVar3);
      }
      puVar2 = puVar2 + 2;
    } while (puVar2 != *(undefined4 **)(param_1 + 0x14));
  }
  return;
}
