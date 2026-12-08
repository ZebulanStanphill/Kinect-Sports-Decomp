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

extern unsigned int DAT_831ca1a8;
extern void fn_8229AC50();
extern void fn_82359698();
extern int fn_8236FB68();
extern int fn_82372A58();
extern int fn_82373268();
extern void fn_82373428();
extern void fn_82380FA8();
extern int fn_82508078();
extern int fn_82535298();
extern void fn_82536288();

void fn_8238E230(double param_1,int param_2)

{
  float fVar1;
  void *pvVar2;
  int iVar4;
  longlong lVar3;
  undefined4 auStack_20 [2];
  
  fVar1 = (float)((double)*(float *)(param_2 + 0xc) - param_1);
  pvVar2 = *(void **)(param_2 + 8);
  *(float *)(param_2 + 0xc) = fVar1;
  if (fVar1 <= 0.0) {
    if (*(int *)(param_2 + 0x10) == 0) {
      iVar4 = *(int *)(*(int *)((int)pvVar2 + 0xd4) + 0x14);
      if ((*(int *)(iVar4 + 0x14) == 0) && (*(int *)(iVar4 + 0x18) == 0)) {
        lVar3 = fn_8236FB68(0x19);
        if (lVar3 != 0) {
          fn_82508078(*(void **)((int)pvVar2 + 0xa4),(int)lVar3,0);
        }
        iVar4 = *(int *)(*(int *)(param_2 + 8) + 0x94);
        if (iVar4 != 0) {
          *(undefined4 *)(iVar4 + 0x3c) = 1;
          *(undefined4 *)(iVar4 + 0x48) = 0;
        }
        fn_82373428(*(void **)(param_2 + 8),0);
        *(undefined4 *)(param_2 + 0x10) = 1;
        *(undefined4 *)(param_2 + 0xc) = DAT_831ca1a8;
        auStack_20[0] = *(undefined4 *)(param_2 + 0x14);
        auStack_20[0] =
             fn_82535298(auStack_20,**(undefined4 **)(*(int *)(param_2 + 8) + 0x9b8),
                         0xffffffff83296bc0,0xffffffff83296bd0);
        fn_82536288(auStack_20);
        fn_8229AC50(*(int *)(*(int *)(param_2 + 8) + 0xd4));
      }
    }
    else if (*(int *)((int)pvVar2 + 0x9dc) != 0) {
      fn_82380FA8(*(void **)((int)pvVar2 + 0x7e4));
      fn_82373268(pvVar2);
      iVar4 = fn_82372A58(*(void **)(param_2 + 8));
      fn_82359698(pvVar2,iVar4);
    }
  }
  return;
}
