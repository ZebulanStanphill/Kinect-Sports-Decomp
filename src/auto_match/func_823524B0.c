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

extern void fn_8227B5E0();
extern float fn_82351DC8();

void fn_823524B0(double param_1,void *param_2)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  float fVar5;
  
  bVar3 = false;
  fVar5 = fn_82351DC8(param_2);
  iVar2 = *(int *)((int)param_2 + 0x288);
  if (iVar2 != 0) {
    if (*(uint *)(iVar2 + 0xa48) < 2) {
      iVar4 = 1;
    }
    else {
      if (*(uint *)(iVar2 + 0xa48) == 6) goto LAB_82352568;
      iVar4 = *(int *)(iVar2 + 0xa5c);
    }
    if ((iVar4 != 0) && (*(int *)(iVar2 + 0xa58) == 0)) {
      if (((*(int *)(iVar2 + 0xa48) == 4) &&
          ((double)*(float *)((int)param_2 + 0x390) < (double)fVar5)) &&
         (fVar1 = (float)((double)*(float *)((int)param_2 + 0x390) + param_1),
         *(float *)((int)param_2 + 0x390) = fVar1, (double)fVar5 <= (double)fVar1)) {
        *(float *)((int)param_2 + 0x390) = fVar5;
        fn_8227B5E0(*(int *)((int)param_2 + 0x288));
      }
      (**(code **)(**(int **)((int)param_2 + 0x288) + 4))(param_1);
      goto LAB_8235256c;
    }
  }
LAB_82352568:
  bVar3 = true;
LAB_8235256c:
  if (*(int **)((int)param_2 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_2 + 0x18) + 0x1c))(param_1);
  }
  if ((bVar3) && (*(int *)((int)param_2 + 8) != 6)) {
    *(int *)((int)param_2 + 0xc) = *(int *)((int)param_2 + 8);
    *(undefined4 *)((int)param_2 + 8) = 6;
    *(undefined4 *)((int)param_2 + 0x354) = 0;
  }
  return;
}
