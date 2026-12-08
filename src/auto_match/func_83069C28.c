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

extern void fn_83061508();
extern void fn_83061F30();
extern void fn_8306AAF0();
extern void fn_8306AB80();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_83069C28(int param_1,undefined4 param_2,int *param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  void *pvStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 *puStack_80;
  undefined1 auStack_70 [48];
  
  fn_83061508(auStack_70);
  pvStack_90 = (void *)0x0;
  uStack_8c = 0;
  uStack_88 = 0;
  puStack_80 = (undefined4 *)0x0;
  fn_8306AAF0(&pvStack_90,*(int *)(param_1 + 0x3c));
  while (pvVar6 = pvStack_90, puVar5 = puStack_80, pvStack_90 != (void *)0x0) {
    fn_8306AB80(&pvStack_90,pvStack_90);
    iVar1 = *(int *)((int)pvVar6 + 0x28);
    *(undefined4 *)(iVar1 + 0x38) = param_2;
    *(undefined4 *)(iVar1 + 0x74) = 1;
    for (iVar2 = *(int *)((int)pvVar6 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      if (((*(char *)(iVar2 + 0x14) == '\0') &&
          (iVar3 = *(int *)(iVar2 + 0x10), *(void ***)(iVar3 + 0xc) != &pvStack_90)) &&
         (iVar4 = *(int *)(iVar3 + 0x28), *(int *)(iVar4 + 0x74) == 0)) {
        fn_8306AAF0(&pvStack_90,iVar3);
        *param_3 = *param_3 + 1;
        if (param_4 != (code *)0x0) {
          (*param_4)(iVar2,iVar1,iVar4);
        }
      }
    }
  }
  for (; puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)puVar5[2]) {
    puVar5[3] = 0;
    *puVar5 = 0;
  }
  fn_83061F30((int)auStack_70);
  return;
}
