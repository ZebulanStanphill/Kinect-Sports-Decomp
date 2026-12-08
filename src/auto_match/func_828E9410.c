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

extern int __Insert___list_UElement_828A45E8__V__allocator_UElement_828A45E8___std___std__QAAXV___List_const_iterator_V___List_val_UElement_828A45E8__V__allocator_UElement_828A45E8___std___std___2_ABUElement_828A45E8___Z();
extern int fn_828A6468();
extern int fn_828A64E0();
extern int fn_828A6938();
extern int fn_828E3AF0();
extern unsigned char fn_828E6DF8();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_828E9410(int *param_1,int *param_2,undefined4 *param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uchar uVar5;
  int iVar4;
  undefined8 uVar3;
  int *piVar6;
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (*param_2 == param_1[4]) {
    iVar4 = *param_1;
  }
  else {
    iVar4 = *(int *)(*param_2 + 0x18);
  }
  __Insert___list_UElement_828A45E8__V__allocator_UElement_828A45E8___std___std__QAAXV___List_const_iterator_V___List_val_UElement_828A45E8__V__allocator_UElement_828A45E8___std___std___2_ABUElement_828A45E8___Z
            (param_1,iVar4,param_4);
  iVar1 = *param_2;
  uVar2 = *(undefined4 *)(iVar4 + 4);
  if ((iVar1 != param_1[4]) &&
     (uVar5 = fn_828E6DF8(param_1,param_3,(void *)(iVar1 + 0xc)), uVar5 != '\0')) {
    fn_828A64E0(&uStack_40,param_1 + 3,iVar1);
  }
  piVar6 = param_1 + 3;
  iVar4 = fn_828E3AF0(piVar6,param_3);
  if ((iVar4 == param_1[4]) ||
     (uVar5 = fn_828E6DF8(param_1,(void *)(iVar4 + 0xc),param_3), uVar5 == '\0')) {
    uStack_40 = *param_3;
    uStack_3c = *(char *)(param_3 + 1) != '\0';
    if ((bool)uStack_3c) {
      uStack_38 = param_3[2];
    }
    uStack_34 = uVar2;
    uVar3 = fn_828A6468(piVar6,&uStack_40);
    fn_828A6938(&uStack_40,piVar6,uVar3,0);
  }
  return;
}
