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

extern unsigned int DAT_832961c8;
extern int fn_82230300();
extern void fn_822315A0();
extern void fn_8228ED20();
extern int fn_82290718();
extern void fn_82512A48();
extern int fn_8251FA58();
extern void fn_82550380();
extern void fn_8265CA20();
extern void fn_8266DB08();
extern int fn_8266EC60();
extern unsigned int lbl_821A9C90;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8228EBD8(undefined4 *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  void *pvVar5;
  undefined1 auStack_40 [16];
  
  *param_1 = &lbl_821A9C90;
  fn_8228ED20(param_1);
  if (param_1[0x19] != 0) {
    fn_82512A48(param_1[0x19]);
    param_1[0x19] = 0;
  }
  if (param_1[0x23] != 0) {
    DAT_832961c8 = DAT_832961c8 + -1;
    param_1[0x23] = 0;
  }
  uVar2 = param_1[0x24];
  if (uVar2 != 0) {
    pvVar5 = (void *)fn_8266EC60();
    fn_8266DB08(pvVar5,uVar2);
    param_1[0x24] = 0;
  }
  cVar1 = *(char *)((int)*(int **)(param_1[10] + 4) + 0x2d);
  piVar4 = *(int **)(param_1[10] + 4);
  while (cVar1 == '\0') {
    fn_82550380(param_1 + 9,(void *)piVar4[2]);
    piVar3 = (int *)*piVar4;
    fn_82230300(piVar4 + 3,1,0);
    fn_8265CA20((int)piVar4);
    piVar4 = piVar3;
    cVar1 = *(char *)((int)piVar3 + 0x2d);
  }
  *(undefined4 *)(param_1[10] + 4) = param_1[10];
  *(undefined4 *)param_1[10] = param_1[10];
  *(undefined4 *)(param_1[10] + 8) = param_1[10];
  param_1[0xb] = 0;
  if (param_1[0xd] != 0) {
    fn_8251FA58(param_1[0xd]);
  }
  if (param_1[0xe] != 0) {
    fn_8265CA20(param_1[0xe]);
  }
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  fn_82290718(auStack_40,param_1 + 9,*(undefined4 *)param_1[10]);
  fn_8265CA20(param_1[10]);
  if ((void *)param_1[6] != (void *)0x0) {
    fn_822315A0((void *)param_1[6]);
  }
  return;
}
