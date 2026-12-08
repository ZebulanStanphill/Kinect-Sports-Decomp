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

extern unsigned int DAT_8327f894;
extern void fn_8253F898();
extern int fn_825A8768();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_825D2D60(void *param_1,void *param_2)

{
  int iVar1;
  int *piVar2;
  double dVar3;
  double dVar4;
  
  fn_8253F898(param_1,param_2);
  dVar4 = 0.0;
  dVar3 = (double)*(float *)((int)param_2 + 0x828);
  if (*(float *)((int)param_2 + 0x838) <= 0.0) {
    dVar4 = (double)(*(float *)((int)param_2 + 0x820) * DAT_8327f894);
  }
  iVar1 = *(int *)((int)param_2 + 0x93c);
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 0x84);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))(dVar3,dVar4,piVar2,param_2);
    }
    piVar2 = *(int **)(iVar1 + 0x9c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))(dVar3,dVar4,piVar2,param_2);
    }
  }
  if (*(int *)((int)param_1 + 0xb74) != 0) {
    fn_825A8768(param_1);
    *(undefined4 *)((int)param_1 + 0xb74) = 0;
  }
  return;
}
