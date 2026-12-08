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

extern int LZCOUNT();
extern int fn_8232BDB0();
extern void fn_8232C528();
extern int fn_8232CFA0();
extern int fn_8232D150();
extern int fn_82520780();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_8232CDB8(void *param_1)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  pvVar1 = *(void **)(*(int *)((int)param_1 + 8) + 0x27c);
  iVar3 = fn_8232CFA0(param_1,pvVar1);
  piVar2 = *(int **)((int)param_1 + 0xc);
  if (iVar3 == 0) {
    if (((piVar2[3] == 5) || (*(int *)((int)pvVar1 + 0x7ac) != 0)) ||
       (*(int *)((int)pvVar1 + 0x7a0) != 0)) {
      fn_8232C528(piVar2,2);
    }
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x18))();
    if ((iVar3 == 5) && (*(int *)((int)param_1 + 0x38) == 0)) {
      fn_8232C528(*(void **)((int)param_1 + 0xc),2);
    }
    if ((*(int *)((int)param_1 + 0x38) != 0) &&
       (iVar3 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x18))(), iVar3 == 5)) {
      iVar3 = *(int *)((int)param_1 + 0xc);
      iVar4 = fn_8232D150(param_1,(uint)LZCOUNT(*(int *)((int)param_1 + 0x38) + -1) >> 5);
      iVar5 = fn_82520780(&lbl_83265A28,*(float *)(iVar3 + 0x80));
      iVar6 = fn_8232BDB0((void *)(iVar3 + 0x6c));
      *(int *)(iVar3 + 0xc) = iVar6;
      *(uint *)(iVar3 + 0x10) = (uint)(iVar5 != 0);
      *(int *)(iVar3 + 0x14) = iVar4;
      *(int *)((int)param_1 + 0x38) = *(int *)((int)param_1 + 0x38) + -1;
    }
  }
  return;
}
