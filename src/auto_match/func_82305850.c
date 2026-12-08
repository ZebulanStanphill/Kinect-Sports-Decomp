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

extern int fn_822C4448();
extern int fn_82305EC8();
extern int fn_82306100();
extern int fn_823691B0();
extern int fn_823692A0();
extern int fn_823D9758();

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Inlined function: __savevmx_124 */
/* WARNING: Inlined function: __restvmx_124 */

undefined8
fn_82305850(undefined8 param_1,int param_2,undefined8 param_3,int param_4,undefined8 param_5)

{
  undefined1 uVar1;
  void *pvVar2;
  void *pvVar3;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar4;
  undefined1 in_stack_fffffed8 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [96];
  
  pvVar2 = *(void **)(*(int *)(param_2 + 0x10) + 0x9a0);
  if (pvVar2 != (void *)0x0) {
    iVar7 = (*(int *)(*(int *)(param_2 + 0xc) + 0x2c) * 7 + *(int *)(*(int *)(param_2 + 0xc) + 0x28)
            ) * 0x30 + *(int *)(param_2 + 0x10);
    uVar1 = *(undefined1 *)(iVar7 + 0x10b4);
    *(undefined1 *)(iVar7 + 0x10b4) = 0;
    uVar5 = fn_823691B0(*(void **)(param_2 + 0x10),*(void **)(param_2 + 0xc),auStack_a0,(void *)0x0)
    ;
    *(undefined1 *)(iVar7 + 0x10b4) = uVar1;
    uVar6 = fn_823691B0(*(void **)(param_2 + 0x10),pvVar2,auStack_b0,(void *)0x0);
    if (((uVar6 & uVar5) != 0) &&
       ((iVar7 = fn_823D9758(*(void **)(param_2 + 0x10),in_stack_fffffed8), iVar7 == 0 ||
        (iVar7 = fn_823D9758(*(void **)(param_2 + 0x10),in_stack_fffffed8), iVar7 == 0)))) {
      pvVar3 = *(void **)(param_2 + 0x10);
      uVar5 = fn_823692A0(pvVar3,*(int *)((int)pvVar2 + 0x28),*(int *)((int)pvVar2 + 0x2c));
      if ((uVar5 != 0) && ((-(uint)(*(int *)(*(int *)(uVar5 + 0x110) + 0x1c) == 3) & uVar5) != 0)) {
        fn_822C4448(auStack_a0,(int)pvVar2,(int)pvVar3,'\x01');
        uVar4 = fn_82305EC8(param_1,*(undefined4 *)(param_2 + 0x10),
                            *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x2c));
        if ((int)uVar4 != 0) {
          return 1;
        }
        if (param_4 != 0) {
          uVar4 = fn_82306100(param_1,uVar4,param_5);
          return uVar4;
        }
      }
    }
  }
  return 0;
}
