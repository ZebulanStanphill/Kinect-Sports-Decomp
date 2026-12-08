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

extern unsigned int DAT_0000000c;
extern int fn_8251F720();
extern unsigned char fn_825200A8();
extern void fn_82522D98();
extern int fn_82837D98();

undefined4 fn_825CE590(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uchar uVar4;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 auStack_20 [2];
  
  pvVar5 = *(void **)(param_1 + 0x134);
  if (pvVar5 == (void *)0x0) {
    puVar2 = (undefined4 *)&DAT_0000000c;
    fn_82522D98(0xc);
    *(undefined4 **)(param_1 + 0x134) = puVar2;
  }
  else {
    do {
      uVar4 = fn_825200A8(pvVar5,param_2);
      if (uVar4 != '\0') {
        uVar1 = *(undefined4 *)(*(int *)((int)pvVar5 + 4) + 0x14);
        goto LAB_825ce610;
      }
      puVar6 = (undefined4 *)((int)pvVar5 + 8);
      pvVar5 = *(void **)((int)pvVar5 + 8);
    } while (pvVar5 != (void *)0x0);
    puVar2 = (undefined4 *)&DAT_0000000c;
    fn_82522D98(0xc);
    *puVar6 = puVar2;
  }
  puVar2[2] = 0;
  *puVar2 = *param_2;
  iVar3 = fn_8251F720(param_2,0);
  puVar2[1] = iVar3;
  uVar1 = *(undefined4 *)(iVar3 + 0x14);
LAB_825ce610:
  fn_82837D98(uVar1,0,auStack_20);
  return auStack_20[0];
}
