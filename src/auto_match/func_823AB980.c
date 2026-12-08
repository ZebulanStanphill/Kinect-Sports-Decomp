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

extern void fn_822315A0();
extern unsigned int * fn_82365BD8();
extern int fn_8239FF60();
extern int fn_8256D470();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_823AB980(int *param_1,int param_2,ulonglong param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_50 [8];
  int iStack_48;
  void *pvStack_44;
  
  iVar1 = (**(code **)(*param_1 + 0x84))(param_1,param_3);
  if (iVar1 == 0) {
    return 1;
  }
  for (puVar4 = (undefined4 *)param_1[0x1b];
      (puVar4 != (undefined4 *)param_1[0x1c] &&
      ((ulonglong)*(uint *)*puVar4 != (param_3 & 0xffffffff))); puVar4 = puVar4 + 2) {
  }
  piVar2 = param_1 + 0x1f;
  for (puVar3 = (undefined4 *)param_1[0x1f];
      (puVar3 != (undefined4 *)param_1[0x20] &&
      ((ulonglong)*(uint *)*puVar3 != (param_3 & 0xffffffff))); puVar3 = puVar3 + 2) {
  }
  if (puVar4 == (undefined4 *)param_1[0x1c]) {
    if (puVar3 == (undefined4 *)param_1[0x20]) {
      return 0;
    }
    fn_82365BD8(&iStack_48,puVar3);
    if (*(char *)(iStack_48 + 8) != '\0') {
      if (pvStack_44 == (void *)0x0) {
        return 0;
      }
      fn_822315A0(pvStack_44);
      return 0;
    }
  }
  else {
    fn_82365BD8(&iStack_48,puVar4);
    if (*(char *)(iStack_48 + 8) == '\0') goto LAB_823aba7c;
    param_1[0x27] = 0;
    fn_8239FF60(*(undefined4 *)(param_2 + 0x2dc),0x1b);
    piVar2 = param_1 + 0x1b;
    puVar3 = puVar4;
  }
  fn_8256D470(auStack_50,piVar2,puVar3);
  if ((float)param_1[0x23] <= 0.0) {
    param_1[1] = 2;
  }
LAB_823aba7c:
  if (pvStack_44 != (void *)0x0) {
    fn_822315A0(pvStack_44);
  }
  return 1;
}
