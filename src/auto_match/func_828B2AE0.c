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

extern void fn_8265C9E0();
extern unsigned char fn_8288B760();
extern int fn_828B25C8();
extern void fn_828B27A8();
extern unsigned char fn_828B2D18();
extern void fn_828B4640();
extern int fn_828B4A58();
extern int fn_828B52D0();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_828B2AE0(int param_1,int *param_2)

{
  int *piVar1;
  void *pvVar2;
  bool bVar3;
  uchar uVar5;
  ulonglong uVar4;
  int *piVar6;
  undefined4 auStack_50 [2];
  undefined8 uStack_48;
  
  uStack_48 = (**(code **)(*param_2 + 0x48))(param_2);
  piVar6 = (int *)(param_1 + 0xc);
  bVar3 = false;
  piVar1 = (int *)**(int **)(param_1 + 0xc);
  if (piVar1 != *(int **)(param_1 + 0xc)) {
    do {
      pvVar2 = (void *)piVar1[2];
      uVar5 = fn_828B2D18((int)pvVar2,&uStack_48);
      if (uVar5 != '\0') {
        bVar3 = true;
        fn_828B4640(pvVar2,(int)param_2);
        break;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*piVar6);
  }
  if (bVar3) goto LAB_828b2be4;
  uVar5 = fn_8288B760((int)param_2);
  if (uVar5 == '\0') {
    uVar4 = 0x48;
    fn_8265C9E0(0x48);
    if ((uVar4 & 0xffffffff) == 0) goto LAB_828b2bd0;
    auStack_50[0] = fn_828B4A58();
  }
  else {
    uVar4 = 0x68;
    fn_8265C9E0(0x68);
    if ((uVar4 & 0xffffffff) == 0) {
LAB_828b2bd0:
      auStack_50[0] = 0;
    }
    else {
      auStack_50[0] = fn_828B52D0();
    }
  }
  fn_828B27A8(piVar6,(void *)*piVar6,auStack_50);
LAB_828b2be4:
  fn_828B25C8(param_1);
  return;
}
