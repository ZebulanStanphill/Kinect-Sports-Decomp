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

extern void fn_82800E88();
extern unsigned int fn_82817B08();
extern unsigned __int64 fn_82817B50();
extern void fn_82817C68();
extern void fn_82817C98();
extern void fn_828182C0();
extern int strncmp();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_827F9E30(int *param_1,int param_2)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar4;
  int iVar5;
  undefined8 uVar3;
  undefined2 *puVar6;
  uint uVar7;
  void *pvStack_140;
  int iStack_13c;
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [256];
  
  fn_82800E88((int)param_1,&iStack_13c);
  pvVar1 = *(void **)(*param_1 + 0x38);
  pvVar2 = *(void **)(*(int *)(iStack_13c + 4) + 0x20);
  if ((pvVar2 == (void *)0x0) || (pvVar1 == (void *)0x0)) {
LAB_827f9f44:
    uVar3 = 1;
  }
  else {
    uVar7 = 0;
    uVar4 = fn_82817B08(pvVar1);
    if (0 < (int)uVar4) {
      puVar6 = (undefined2 *)(param_2 + -2);
      do {
        fn_82817B50(pvVar1,uVar7,&pvStack_140);
        fn_82817C68(pvStack_140,auStack_130,0x100);
        iVar5 = strncmp(auStack_130,0xffffffff8201ddf8,10);
        if (((iVar5 != 0) && (iVar5 = strncmp(auStack_130,0xffffffff8201de04,7), iVar5 != 0)) &&
           (iVar5 = strncmp(auStack_130,0xffffffff8201de0c,0xd), iVar5 != 0)) {
          fn_828182C0(pvVar2,auStack_130,(void *)0x0,&pvStack_140);
          if (pvStack_140 == (void *)0x0) goto LAB_827f9f44;
          fn_82817C98((int)pvStack_140,auStack_138);
          puVar6 = puVar6 + 1;
          *puVar6 = (short)(*((unsigned int *)(&(auStack_138)) + 0));
        }
        uVar7 = uVar7 + 1;
        uVar4 = fn_82817B08(pvVar1);
      } while ((int)uVar7 < (int)uVar4);
    }
    uVar3 = 0;
  }
  return uVar3;
}
