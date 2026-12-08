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

extern int ___insert_V___Vector_const_iterator_V___Vector_val__JV__allocator__J_std___std___std_____vector__JV__allocator__J_std___std__QAAXV___Vector_const_iterator_V___Vector_val__JV__allocator__J_std___std___1_00_Z();
extern void fn_82522D98();
extern int fn_82522ED8();
extern int fn_82A1E6A0();
extern int fn_82CE11A0();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_82537A58(int param_1,int param_2,undefined8 param_3)

{
  void *pvVar1;
  undefined4 uVar3;
  int iVar4;
  ulonglong uVar2;
  void *in_stack_ffffff58;
  uint auStack_50 [2];
  undefined8 uStack_48;
  undefined1 auStack_40 [8];
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0x63e80044;
  *(undefined4 *)(param_1 + 0x20) = 0;
  uStack_48 = param_3;
  memset(param_1,0,0x1c);
  uVar3 = fn_82A1E6A0(0,1,0,0);
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  ___insert_V___Vector_const_iterator_V___Vector_val__JV__allocator__J_std___std___std_____vector__JV__allocator__J_std___std__QAAXV___Vector_const_iterator_V___Vector_val__JV__allocator__J_std___std___1_00_Z
            ((undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28),&uStack_48,auStack_40);
  auStack_50[0] = 0;
  iVar4 = fn_82CE11A0(0,param_2,*(int *)(param_1 + 0x28) - (int)*(void **)(param_1 + 0x24) >> 3,
                      *(void **)(param_1 + 0x24),1,(void *)(param_1 + 0x34),auStack_50,(void *)0x0,
                      in_stack_ffffff58);
  if (iVar4 == 0x7a) {
    uVar2 = (ulonglong)auStack_50[0];
    fn_82522D98(uVar2);
    pvVar1 = *(void **)(param_1 + 0x24);
    *(void **)(param_1 + 0x20) = (void *)uVar2;
    iVar4 = fn_82CE11A0(0,param_2,*(int *)(param_1 + 0x28) - (int)pvVar1 >> 3,pvVar1,1,
                        (void *)(param_1 + 0x34),auStack_50,(void *)uVar2,in_stack_ffffff58);
    if (iVar4 != 0x3e5) {
      fn_82522ED8(*(undefined4 *)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
  }
  *(int *)(param_1 + 0x1c) = iVar4;
  return param_1;
}
