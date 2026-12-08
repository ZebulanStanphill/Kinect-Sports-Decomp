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

extern int fn_82230110();
extern int fn_82230300();
extern void fn_822315A0();
extern int fn_822D51D0();
extern unsigned int * fn_82365BD8();
extern int fn_8255FD70();
extern void fn_8265CA20();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_822D50C0(undefined8 param_1,int param_2,undefined8 param_3,void *param_4,void *param_5,
                void *param_6)

{
  uint uVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined1 auStack_b0 [8];
  undefined1 auStack_a8 [8];
  int iStack_a0;
  int iStack_9c;
  undefined1 auStack_90 [40];
  
  fn_8255FD70(&iStack_a0,*(void **)(param_2 + 0x24));
  uVar6 = 0;
  uVar1 = iStack_9c - iStack_a0 >> 2;
  if (uVar1 != 0) {
    puVar5 = (undefined4 *)(iStack_a0 + -4);
    do {
      puVar5 = puVar5 + 1;
      fn_82230110(auStack_90,*puVar5);
      pvVar2 = fn_82365BD8(auStack_b0,param_6);
      pvVar3 = fn_82365BD8(auStack_a8,param_5);
      pvVar4 = fn_82365BD8(&iStack_a0,param_4);
      fn_822D51D0(param_1,param_2,param_3,auStack_90,pvVar4,pvVar3,pvVar2);
      fn_82230300(auStack_90,1,0);
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  if (iStack_a0 != 0) {
    fn_8265CA20(iStack_a0);
  }
  if (*(void **)((int)param_4 + 4) != (void *)0x0) {
    fn_822315A0(*(void **)((int)param_4 + 4));
  }
  if (*(void **)((int)param_5 + 4) != (void *)0x0) {
    fn_822315A0(*(void **)((int)param_5 + 4));
  }
  if (*(void **)((int)param_6 + 4) != (void *)0x0) {
    fn_822315A0(*(void **)((int)param_6 + 4));
  }
  return;
}
