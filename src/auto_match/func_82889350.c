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

extern void fn_8265CA20();
extern void fn_828887B0();
extern void * fn_82888C30();

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 * fn_82889350(undefined4 *param_1,void *param_2,void *param_3,char param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 *apuStack_50 [4];
  
  puVar3 = *(undefined4 **)((int)param_2 + 4);
  bVar4 = 1;
  if (*(char *)((int)puVar3[1] + 0x61) == '\0') {
    puVar1 = (undefined4 *)puVar3[1];
    do {
      puVar3 = puVar1;
      if (param_4 == '\0') {
        bVar4 = -(*(ushort *)((int)param_3 + 0x10) < *(ushort *)(puVar3 + 4)) & 1;
      }
      else {
        bVar4 = -((*(ushort *)(puVar3 + 4) < *(ushort *)((int)param_3 + 0x10)) + -1);
      }
      if (bVar4 == 0) {
        puVar1 = (undefined4 *)puVar3[2];
      }
      else {
        puVar1 = (undefined4 *)*puVar3;
      }
    } while (*(char *)((int)puVar1 + 0x61) == '\0');
  }
  apuStack_50[0] = puVar3;
  if (bVar4 != 0) {
    if (puVar3 == (undefined4 *)**(undefined4 **)((int)param_2 + 4)) {
      puVar3 = fn_82888C30(apuStack_50,param_2,'\x01',puVar3,param_3);
      uVar2 = *puVar3;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = uVar2;
      return param_1;
    }
    fn_828887B0(apuStack_50);
  }
  puVar1 = apuStack_50[0];
  if (*(ushort *)(apuStack_50[0] + 4) < *(ushort *)((int)param_3 + 0x10)) {
    puVar3 = fn_82888C30(apuStack_50,param_2,bVar4,puVar3,param_3);
    uVar2 = *puVar3;
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = uVar2;
  }
  else {
    if (*(int *)((int)param_3 + 0x34) != 0) {
      fn_8265CA20(*(int *)((int)param_3 + 0x34));
    }
    *(undefined4 *)((int)param_3 + 0x34) = 0;
    *(undefined4 *)((int)param_3 + 0x38) = 0;
    *(undefined4 *)((int)param_3 + 0x3c) = 0;
    fn_8265CA20((int)param_3);
    *param_1 = puVar1;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return param_1;
}
