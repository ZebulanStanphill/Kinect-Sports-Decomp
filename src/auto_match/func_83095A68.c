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

extern void fn_82CE5410();
extern int fn_82CE6310();
extern unsigned int lbl_831BCF54;

void fn_83095A68(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  
  puVar6 = (ushort *)*param_1;
  puVar7 = (undefined4 *)0x0;
  puVar2 = param_1;
  if (puVar6 < puVar6 + param_1[1] * 2) {
    puVar5 = puVar6 + -1;
    lVar4 = (ulonglong)((uint)((int)(puVar6 + param_1[1] * 2) + (-1 - (int)puVar6)) >> 2) + 1;
    do {
      iVar1 = *(int *)((uint)puVar6[1] * 4 + *param_3);
      if (-1 < iVar1) {
        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)puVar6;
        puVar5 = puVar5 + 2;
        *puVar5 = (ushort)iVar1;
        *(short *)(*(int *)(&lbl_831BCF54 + (*puVar6 & 1) * 4) + iVar1 * 0x10 + param_2) =
             (short)puVar7;
        puVar2 = puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      puVar6 = puVar6 + 2;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  fn_82CE5410();
  if ((int)(param_1[2] & 0x3fffffff) < (int)puVar7) {
    puVar3 = (undefined4 *)((param_1[2] & 0x3fffffff) << 1);
    if ((int)puVar3 <= (int)puVar7) {
      puVar3 = puVar7;
    }
    fn_82CE6310(puVar2[4],param_1,puVar3,4);
  }
  param_1[1] = puVar7;
  return;
}
