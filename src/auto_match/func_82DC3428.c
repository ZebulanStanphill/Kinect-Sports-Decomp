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

extern void fn_82D80C18();
extern void fn_82D80C30();
extern void fn_82D80F08();
extern int fn_82DC9B80();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82DC3428(int param_1,int param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  char *pcVar5;
  longlong lVar6;
  undefined1 auStack_30 [8];
  
  if (param_2 != 0) {
    iVar4 = (**(code **)(**(int **)(param_2 + 0xc) + 0x20))();
    if (iVar4 != 0xb) {
      pvVar1 = *(void **)(param_2 + 0x14);
      if (*(int *)((int)pvVar1 + 0x10) != 0) {
        pvVar2 = *(void **)(param_2 + 0x18);
        if ((((*(int *)((int)pvVar2 + 0x10) != 0) &&
             (iVar4 = fn_82DC9B80((void *)(param_1 + -0x40),(int)pvVar1,(int)pvVar2), iVar4 < 1)) &&
            ((iVar4 = *(int *)(param_1 + -4), iVar4 == 0 ||
             (pcVar5 = (char *)(**(code **)(*(int *)(iVar4 + 8) + 4))
                                         (auStack_30,iVar4 + 8,(int)pvVar1 + 0x10,(int)pvVar2 + 0x10
                                         ), *pcVar5 != '\0')))) &&
           (pvVar3 = *(void **)((int)pvVar1 + 8), pvVar3 != (void *)0x0)) {
          *(int *)((int)pvVar3 + 0x94) = *(int *)((int)pvVar3 + 0x94) + 1;
          fn_82D80F08(pvVar3,pvVar1,pvVar2);
          lVar6 = (ulonglong)*(uint *)((int)pvVar3 + 0x94) - 1;
          *(int *)((int)pvVar3 + 0x94) = (int)lVar6;
          if ((lVar6 == 0) && (*(char *)((int)pvVar3 + 0x9c) == '\0')) {
            if (*(int *)((int)pvVar3 + 0x8c) != 0) {
              fn_82D80C18((int)pvVar3);
            }
            if ((*(int *)((int)pvVar3 + 0xa4) == 1) && (*(int *)((int)pvVar3 + 0x90) != 0)) {
              fn_82D80C30((int)pvVar3);
            }
          }
        }
      }
    }
  }
  return;
}
