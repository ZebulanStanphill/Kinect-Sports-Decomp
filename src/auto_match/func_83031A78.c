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

extern int fn_82FB04A0();
extern int fn_82FF5D28();
extern int fn_83007AE8();
extern unsigned int fn_83035A40();
extern void fn_83035CC0();
extern int fn_83035EC0();

/* WARNING: Inlined function: __savegprlr_27 */

int fn_83031A78(undefined8 param_1,int param_2,undefined4 param_3)

{
  unsigned int stack0x0000001c = 0;
  unsigned int stack0x00000024 = 0;

  uint uVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint *puStack0000001c;
  undefined4 uStack00000024;
  
  puStack0000001c = (uint *)(param_2 + 4);
  uStack00000024 = param_3;
  iVar2 = fn_83007AE8(param_1,&stack0x0000001c,&stack0x00000024,0);
  if (iVar2 == 1) {
    pvVar3 = (void *)param_1;
    iVar2 = fn_82FB04A0(pvVar3,&stack0x0000001c);
    if (iVar2 == 1) {
      uVar6 = 0;
      uVar1 = *puStack0000001c;
      puStack0000001c = puStack0000001c + 1;
      if (uVar1 != 0) {
        do {
          piVar4 = (int *)fn_83035A40(*puStack0000001c);
          if (piVar4 == (int *)0x0) {
            return 2;
          }
          fn_83035CC0((int)piVar4,(uint)pvVar3);
          iVar2 = fn_83035EC0(piVar4,&stack0x0000001c,&stack0x00000024);
          if (iVar2 != 1) {
            (**(code **)(*piVar4 + 8))(piVar4);
            return iVar2;
          }
          puVar5 = (undefined4 *)fn_82FF5D28((void *)((int)pvVar3 + 0xa8));
          if (puVar5 == (undefined4 *)0x0) {
            (**(code **)(*piVar4 + 8))(piVar4);
            return 2;
          }
          uVar6 = uVar6 + 1;
          *puVar5 = piVar4;
          iVar2 = 1;
        } while (uVar6 < uVar1);
      }
    }
  }
  return iVar2;
}
