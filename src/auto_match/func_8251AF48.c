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

extern int fn_828B62F0();
extern void fn_828B6380();
extern int fn_828B6458();
extern int fn_828B6720();
extern void fn_828B6758();
extern void fn_828B6768();
extern int fn_828B7DC0();
extern unsigned char fn_828B8F48();
extern unsigned char fn_828B8F90();
extern int fn_828C3D70();
extern unsigned int fn_828C4360();

void fn_8251AF48(int param_1)

{
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uchar uVar7;
  int iVar6;
  undefined4 uVar8;
  int *piStack_30;
  undefined1 auStack_2c [4];
  undefined4 uStack_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];
  
  fn_828C3D70(auStack_2c,*(undefined4 *)(*(int *)(param_1 + 4) + 8));
  uVar2 = fn_828B62F0(auStack_2c);
  if ((uVar2 & 0xff) == 0) {
    if (*(int *)(param_1 + 0x10) != 0) {
      if (*(int *)(param_1 + 0x50) != 2) {
        *(undefined4 *)(param_1 + 0xc) = 5;
        *(undefined4 *)(param_1 + 0x54) = 2;
      }
      goto LAB_8251b098;
    }
LAB_8251b090:
    uVar8 = 4;
  }
  else {
    pvVar3 = (void *)fn_828C4360(auStack_2c);
    uVar2 = fn_828B6458(pvVar3);
    if ((uVar2 & 0xff) == 0) goto LAB_8251b098;
    if (*(int *)(param_1 + 0x10) == 2) {
      uVar8 = 1;
    }
    else {
      bVar1 = true;
      uVar2 = fn_828C4360(auStack_2c);
      fn_828B6758(&piStack_30,uVar2);
      while( true ) {
        uVar2 = fn_828C4360(auStack_2c);
        puVar5 = &uStack_28;
        fn_828B6768(puVar5,uVar2);
        if (piStack_30 == (int *)*puVar5) break;
        iVar6 = *piStack_30;
        if (*(char *)(iVar6 + 0x9c) == '\0') {
          if (*(char *)(iVar6 + 0x9e) == '\0') {
            bVar1 = false;
            break;
          }
LAB_8251b0bc:
          piStack_30 = piStack_30 + 2;
        }
        else {
          if (*(char *)(iVar6 + 0x9d) == '\0') {
            uVar2 = fn_828C4360(auStack_2c);
            puVar4 = auStack_24;
          }
          else {
            uVar7 = fn_828B8F48(iVar6);
            if ((uVar7 != '\0') && (uVar7 = fn_828B8F90(*piStack_30), uVar7 != '\0'))
            goto LAB_8251b0bc;
            uVar2 = fn_828C4360(auStack_2c);
            puVar4 = auStack_20;
          }
          puVar5 = (undefined4 *)fn_828B7DC0(puVar4,uVar2,&piStack_30);
          piStack_30 = (int *)*puVar5;
        }
      }
      if (!bVar1) goto LAB_8251b098;
      uVar2 = fn_828C4360(auStack_2c);
      iVar6 = fn_828B6720(uVar2);
      uVar8 = 5;
      if (iVar6 == 0) goto LAB_8251b090;
    }
  }
  *(undefined4 *)(param_1 + 0x54) = uVar8;
LAB_8251b098:
  fn_828B6380(auStack_2c);
  return;
}
