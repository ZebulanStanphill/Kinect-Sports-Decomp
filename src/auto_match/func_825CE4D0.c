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
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern unsigned char fn_825200A8();
extern void fn_82522D98();
extern int fn_828F35B0();
extern unsigned int lbl_8320A898;

/* WARNING: Inlined function: __savegprlr_29 */

undefined4 fn_825CE4D0(int param_1,undefined4 *param_2)

{
  uchar uVar4;
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 *puVar5;
  
  pvVar2 = *(void **)(param_1 + 0x130);
  if (pvVar2 == (void *)0x0) {
    puVar1 = (undefined4 *)&DAT_0000000c;
    fn_82522D98(0xc);
    *(undefined4 **)(param_1 + 0x130) = puVar1;
  }
  else {
    do {
      uVar4 = fn_825200A8(pvVar2,param_2);
      if (uVar4 != '\0') {
        return *(undefined4 *)((int)pvVar2 + 4);
      }
      puVar5 = (undefined4 *)((int)pvVar2 + 8);
      pvVar2 = *(void **)((int)pvVar2 + 8);
    } while (pvVar2 != (void *)0x0);
    puVar1 = (undefined4 *)&DAT_0000000c;
    fn_82522D98(0xc);
    *puVar5 = puVar1;
  }
  puVar1[2] = 0;
  *puVar1 = *param_2;
  pvVar2 = (void *)fn_8251F720(param_2,0);
  pvVar3 = (void *)fn_8251FBA8();
  fn_828F35B0(lbl_8320A898,pvVar2,pvVar3,puVar1 + 1);
  fn_8251FA58((int)pvVar2);
  return puVar1[1];
}
