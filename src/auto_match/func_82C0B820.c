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

extern int fn_82C17460();
extern long fn_82C1CDD0();

/* WARNING: Inlined function: __savegprlr_27 */

uint fn_82C0B820(int param_1,undefined2 *param_2,undefined2 *param_3,int param_4,uint param_5,
                int param_6)

{
  undefined2 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  void *in_stack_ffffff68;
  int in_stack_ffffff6c;
  uint auStack_40 [4];
  
  auStack_40[0] = 0;
  if ((((param_1 == 0) || (pvVar2 = *(void **)(param_1 + 0x248), pvVar2 == (void *)0x0)) ||
      (param_2 == (undefined2 *)0x0)) ||
     ((param_6 == 0 || (puVar6 = (undefined4 *)(param_1 + 0x24c), *(int *)(param_1 + 0x24c) != 3))))
  {
    return 0;
  }
  if (((param_3 == (undefined2 *)0x0) || (param_3 == param_2 + 1)) ||
     (*(ushort *)(param_1 + 0x4c) <= 1)) {
    iVar3 = fn_82C1CDD0(pvVar2,param_5,auStack_40,(int)param_2,param_4,0,param_6,(int)puVar6,
                        in_stack_ffffff68,in_stack_ffffff6c);
  }
  else {
    iVar3 = fn_82C1CDD0(pvVar2,param_5 >> 1 & 0x7fff,auStack_40,(int)param_2,param_4,0,param_6,
                        (int)puVar6,in_stack_ffffff68,in_stack_ffffff6c);
    if (iVar3 < 0) goto LAB_82c0b93c;
    if (auStack_40[0] != 0) {
      uVar5 = 0;
      param_3 = param_3 + -1;
      puVar4 = param_2 + -1;
      do {
        uVar5 = uVar5 + 1 & 0xffff;
        puVar4 = puVar4 + 1;
        *puVar4 = *param_2;
        puVar1 = param_2 + 1;
        param_2 = param_2 + 2;
        param_3 = param_3 + 1;
        *param_3 = *puVar1;
      } while (uVar5 < auStack_40[0]);
    }
  }
  if (iVar3 >= 0) {
    if (auStack_40[0] == 0) {
      *(undefined4 *)(param_1 + 0x22c) = 0;
      *puVar6 = 2;
      return 0;
    }
    *(uint *)(param_1 + 0x22c) = auStack_40[0];
    return auStack_40[0];
  }
LAB_82c0b93c:
  *(undefined4 *)(param_1 + 0x22c) = 0;
  auStack_40[0] = 0;
  *(undefined4 *)(param_1 + 0x188) = 7;
  *puVar6 = 1;
  fn_82C17460(*(void **)(param_1 + 0x248));
  return auStack_40[0];
}
