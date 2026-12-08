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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_8245BC50();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8245BF00(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint iStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x574) == 0) {
    RtlEnterCriticalSection();
    puVar6 = (undefined4 *)(param_1 + 0x568);
    iVar5 = 0;
    *(undefined4 *)(param_1 + 0x570) = 0;
    do {
      iVar3 = (**(code **)(*(int *)*puVar6 + 0xc))(*puVar6);
      if ((iVar3 != 0) && ((*(int *)(param_1 + 0x570) == 0 || (iVar5 == 1)))) {
        *(undefined4 *)(param_1 + 0x570) = *puVar6;
      }
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar5 < 2);
    RtlLeaveCriticalSection(param_1);
    piVar1 = *(int **)(param_1 + 0x570);
    if (piVar1 == (int *)0x0) {
      return;
    }
    iStack_30 = 0;
    uStack_2c = 0;
    uVar4 = (**(code **)(*piVar1 + 8))(piVar1,&iStack_30,&uStack_2c);
    *(undefined4 *)(param_1 + 0x71c) = uVar4;
    if (iStack_30 == 0) {
      return;
    }
    uVar4 = 0;
    uVar2 = uStack_2c;
    iVar5 = iStack_30;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x5c4);
    *(undefined4 *)(param_1 + 0x578) = 1;
    uVar2 = *(undefined4 *)(param_1 + 0x5d0);
    iVar5 = *(int *)(param_1 + 0x5cc);
  }
  fn_8245BC50(param_1,uVar4,iVar5,uVar2);
  return;
}
