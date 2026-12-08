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

extern int fn_826C8E20();
extern int fn_826CBCB0();
extern void fn_826CD7D0();

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 * fn_826CDA28(int param_1,undefined4 param_2)

{
  unsigned int stack0x0000001c = 0;

  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uStack0000001c;
  undefined4 *apuStack_30 [2];
  
  uStack0000001c = param_2;
  puVar2 = (undefined4 *)fn_826CBCB0();
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    puVar2[1] = param_1 + 0x24;
    *puVar2 = uVar1;
    *(undefined4 **)(*(int *)(param_1 + 0x24) + 4) = puVar2;
    *(undefined4 **)(param_1 + 0x24) = puVar2;
    puVar2[3] = param_2;
    apuStack_30[0] = puVar2;
    uVar3 = fn_826C8E20((void *)(param_1 + 0x14),0,*(int *)(param_1 + 0x18),&stack0x0000001c,
                        -0x7d93ae70);
    fn_826CD7D0((void *)(param_1 + 0x14),uVar3,apuStack_30);
  }
  return puVar2;
}
