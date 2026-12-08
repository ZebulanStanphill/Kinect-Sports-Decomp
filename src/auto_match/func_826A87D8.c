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

extern int _equals_Handle_826A65E8__QBA_NABU1__Z();
extern void fn_82696480();
extern void fn_82696BC8();
extern int fn_826F5C10();

/* WARNING: Inlined function: __savegprlr_28 */

undefined1 * fn_826A87D8(undefined1 *param_1,int param_2,undefined4 *param_3)

{
  longlong lVar1;
  char cVar3;
  int iVar2;
  undefined1 uVar4;
  char *apcStack_30 [2];
  
  iVar2 = *(int *)(param_2 + 0x78);
  if (*(byte *)(param_2 + 0x7c) < 7) {
    cVar3 = _equals_Handle_826A65E8__QBA_NABU1__Z(iVar2 + 0x100,*param_3);
    if (cVar3 != '\0') goto LAB_826a8814;
    cVar3 = _equals_Handle_826A65E8__QBA_NABU1__Z
                      ((ulonglong)*(uint *)(param_2 + 0x78) + 0xfc,*param_3);
    if (cVar3 != '\0') {
      iVar2 = *(int *)(param_2 + 0x78);
      goto LAB_826a8850;
    }
LAB_826a8894:
    apcStack_30[0] = (char *)0x0;
    iVar2 = fn_826F5C10((void *)**(undefined4 **)*param_3,apcStack_30,
                        -(6 < *(byte *)(param_2 + 0x7c)) & 1);
    if ((iVar2 == -1) || (*apcStack_30[0] != '\0')) {
      *param_1 = 0;
      return param_1;
    }
    lVar1 = (**(code **)(**(int **)(param_2 + 0x74) + 0x50))(*(int **)(param_2 + 0x74),iVar2);
    if (lVar1 == 0) {
      uVar4 = 2;
      goto LAB_826a883c;
    }
LAB_826a8830:
    fn_82696480((void *)param_3[1],(void *)lVar1);
  }
  else {
    if (*(int *)(iVar2 + 0x100) == *(int *)*param_3) {
LAB_826a8814:
      lVar1 = (**(code **)(**(int **)(param_2 + 0x74) + 0x54))(*(int **)(param_2 + 0x74),0);
      goto LAB_826a8830;
    }
    if (*(int *)(iVar2 + 0xfc) != *(int *)*param_3) goto LAB_826a8894;
LAB_826a8850:
    fn_82696BC8((void *)param_3[1],*(void **)(iVar2 + 0x2a0));
  }
  uVar4 = 1;
LAB_826a883c:
  *param_1 = uVar4;
  return param_1;
}
