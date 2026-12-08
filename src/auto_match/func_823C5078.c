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

extern unsigned int DAT_831d1918;
extern int fn_82264238();
extern int fn_823CC7A0();
extern unsigned int lbl_83276554;

/* WARNING: Inlined function: __savegprlr_20 */

void fn_823C5078(int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  
  uVar4 = lbl_83276554;
  if ((DAT_831d1918 != 0) && (*(int *)(param_1 + 0x1680) != 0)) {
    dVar7 = (double)*(float *)(*(int *)(param_1 + 0x4bc) + 0xe8);
    dVar6 = (double)*(float *)(*(int *)(param_1 + 0x4bc) + 100);
    iVar2 = ((int *)**(int **)(param_1 + 0x20))[1];
    iVar3 = *(int *)**(int **)(param_1 + 0x20);
    fVar1 = *(float *)(*(int *)((*(int **)**(undefined4 **)(param_1 + 8))[4] * 4 +
                               **(int **)**(undefined4 **)(param_1 + 8)) + 0x20);
    uVar5 = fn_823CC7A0();
    fn_82264238(dVar6,dVar7,uVar4,uVar5,iVar2 - iVar3 >> 2 != 0,(int)fVar1);
    *(undefined4 *)(param_1 + 0x1680) = 0;
  }
  return;
}
