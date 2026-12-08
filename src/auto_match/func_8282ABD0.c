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

extern void fn_82381BC0();
extern int fn_82511350();
extern void fn_8265C9E0();
extern int fn_828223C8();
extern int fn_828260B8();
extern void fn_82826498();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8282ABD0(void *param_1)

{
  int iVar1;
  longlong lVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined1 auStack_40 [4];
  int iStack_3c;
  undefined4 *apuStack_38 [2];
  
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  iVar4 = (int)param_1 + 0x2fc;
  while (fn_828223C8(iVar4,&iStack_3c), iStack_3c != 0) {
    puVar6 = (undefined4 *)(iStack_3c + 0x48);
    iVar1 = ((*(int **)(iStack_3c + 0x48))[1] - **(int **)(iStack_3c + 0x48)) / 0x14;
    lVar7 = (longlong)iVar1;
    iVar4 = iStack_3c;
    if ((iVar1 != 0) && (*(char *)(iStack_3c + 0x54) != '\0')) {
      piVar5 = (int *)(iStack_3c + 0x4c);
      if (*(int *)(iStack_3c + 0x4c) != 0) {
        fn_828260B8(*(int *)(iStack_3c + 0x4c),1);
      }
      lVar2 = 0x10;
      fn_8265C9E0(0x10);
      if (lVar2 == 0) {
        iVar4 = 0;
      }
      else {
        fn_82511350(lVar2,auStack_40,auStack_40);
        iVar4 = (int)lVar2;
      }
      *piVar5 = iVar4;
      if (iVar1 != 0) {
        iVar4 = 0;
        do {
          pvVar3 = (void *)(*(int *)*puVar6 + iVar4);
          fn_82826498(param_1,(void *)(*(int *)((int)pvVar3 + 4) * 0x20 +
                                      **(int **)((int)param_1 + 0x388)),*(int *)((int)pvVar3 + 8),
                      -0x7d7d58b8,pvVar3);
          lVar7 = lVar7 + -1;
          iVar4 = iVar4 + 0x14;
        } while (lVar7 != 0);
      }
      iVar1 = *piVar5;
      iVar4 = iStack_3c;
      if (*(int *)(iVar1 + 8) != 0) {
        puVar6 = *(undefined4 **)(iVar1 + 4);
        apuStack_38[0] = (undefined4 *)*puVar6;
        while (iVar4 = iStack_3c, apuStack_38[0] != puVar6) {
          *(int *)((int)param_1 + 0x44) = *(int *)((int)param_1 + 0x44) + 1;
          *(int *)((int)param_1 + 0x48) = apuStack_38[0][4] + *(int *)((int)param_1 + 0x48);
          fn_82381BC0(apuStack_38);
        }
      }
    }
  }
  return;
}
