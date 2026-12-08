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

extern void fn_822315A0();
extern unsigned int fn_8251F468();
extern void fn_82522D98();
extern unsigned int fn_82573EE0();
extern int fn_825B4C80();
extern unsigned int fn_827D5070();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82573F30(undefined4 *param_1,undefined8 param_2)

{
  void *pvVar3;
  longlong lVar1;
  uint uVar4;
  ulonglong uVar2;
  uint *puVar5;
  
  pvVar3 = (void *)fn_827D5070((void *)*param_1);
  lVar1 = 0x60;
  fn_82522D98(0x60);
  puVar5 = (uint *)lVar1;
  *(uint **)((int)pvVar3 + 0x10) = puVar5;
  uVar4 = fn_82573EE0(pvVar3,0x12);
  *puVar5 = uVar4;
  uVar4 = fn_82573EE0(pvVar3,5);
  puVar5[1] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,8);
  puVar5[2] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,0x25);
  puVar5[3] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,2);
  puVar5[4] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,4);
  puVar5[5] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,0x1b);
  puVar5[6] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,0x20);
  puVar5[7] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,0x19);
  puVar5[8] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,0x11);
  puVar5[9] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,0x16);
  puVar5[10] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,0x17);
  puVar5[0xb] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,0x10);
  puVar5[0xc] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,0x1a);
  puVar5[0xd] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,1);
  puVar5[0xe] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,6);
  puVar5[0xf] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,0x1c);
  puVar5[0x10] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,0x1f);
  puVar5[0x11] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,0x1e);
  uVar2 = (ulonglong)(int)uVar4;
  puVar5[0x12] = uVar4;
  uVar4 = fn_82573EE0(pvVar3,10);
  puVar5[0x13] = uVar4;
  if ((uVar2 & 0xffffffff) != 0) {
    fn_825B4C80(uVar2,lVar1 + 0x50,param_2);
  }
  if ((void *)puVar5[0x11] == (void *)0x0) {
    puVar5[0x16] = 0;
  }
  else {
    fn_8251F468((void *)puVar5[0x11],puVar5 + 0x16,3,(void *)param_2,(void *)0x0,(void *)0x0,0,0);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    fn_822315A0((void *)param_1[1]);
  }
  return;
}
