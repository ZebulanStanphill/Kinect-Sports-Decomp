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

extern void fn_82781F48();
extern void fn_82789940();
extern int fn_82789AA0();
extern void fn_82789DC8();
extern int fn_82789E08();
extern int fn_8278A2F0();

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82782B28(undefined8 param_1,void *param_2,int param_3,int param_4,int param_5,
                undefined8 param_6,undefined8 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar6;
  ulonglong uVar5;
  
  fn_82789940(param_2);
  *(undefined4 *)((int)param_2 + 0x8c) = param_8;
  *(int *)((int)param_2 + 0x80) = param_4;
  *(int *)((int)param_2 + 0x84) = param_5;
  if ((param_4 != 0) && (param_5 == 0)) {
    *(undefined4 *)((int)param_2 + 0x80) = 0;
  }
  *(undefined1 *)((int)param_2 + 0x88) = 0;
  uVar6 = 0;
  if (*(int *)(param_3 + 0x104) != 0) {
    do {
      fn_82789DC8((int)param_2,
                  (void *)(*(int *)((uVar6 >> 8 & 0xfffffc) + *(int *)(param_3 + 0x110)) +
                          (uVar6 & 0x3ff) * 8));
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_3 + 0x104));
  }
  if (*(int *)((int)param_2 + 0x80) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)((int)param_2 + 0x84);
  }
  uVar3 = 0;
  if (*(int *)(param_3 + 0x154) != 0) {
    do {
      uVar4 = (ulonglong)
              *(uint *)(*(int *)(((uint)uVar3 >> 4 & 0xffffffc) + *(int *)(param_3 + 0x160)) +
                        ((uint)uVar3 & 0x3f) * 0x18 + 0x10) - 1;
      if (((int)uVar4 < iVar2) &&
         (*(char *)((int)uVar4 * 0x28 + *(int *)((int)param_2 + 0x80)) != '\0')) {
        uVar4 = uVar4 | 0x40000000;
        *(undefined1 *)((int)param_2 + 0x88) = 1;
      }
      fn_82781F48(param_3,uVar3);
      uVar5 = 0;
      uVar6 = *(uint *)(param_3 + 0x184);
      if (uVar6 != 0) {
        do {
          puVar1 = (undefined4 *)
                   (*(int *)(((uint)(uVar5 >> 8) & 0xfffffc) + *(int *)(param_3 + 400)) +
                   ((uint)uVar5 & 0x3ff) * 0xc);
          fn_82789E08(param_2,*puVar1,puVar1[1],puVar1[2],uVar4);
          uVar5 = uVar5 + 1;
        } while ((uVar5 & 0xffffffff) < (ulonglong)uVar6);
      }
      uVar3 = uVar3 + 1;
    } while ((uVar3 & 0xffffffff) < (ulonglong)*(uint *)(param_3 + 0x154));
  }
  fn_8278A2F0(param_1,param_2);
  if (*(char *)((int)param_2 + 0x88) != '\0') {
    fn_82789AA0(param_2);
  }
  return;
}
