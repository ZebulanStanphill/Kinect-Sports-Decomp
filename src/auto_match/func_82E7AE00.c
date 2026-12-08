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

extern int fn_82E76D10();
extern unsigned char fn_82E76DC8();
extern int fn_82E76E10();
extern int fn_82E779A0();
extern int fn_82E77F20();
extern int fn_82E78690();
extern int fn_82E79760();
extern unsigned int fn_82E798F8();
extern int fn_82E79B28();
extern int fn_82EEB658();
extern int fn_82EEB7A8();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

int fn_82E7AE00(void *param_1,ulonglong param_2,undefined8 param_3,int param_4)

{
  char cVar1;
  undefined2 *puVar2;
  int iVar3;
  uchar uVar5;
  uint uVar4;
  ulonglong uVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined2 *puStack_50;
  uint uStack_4c;
  
  if ((param_2 & 0xffffffff) == 0) {
    return -0x7ff8ffa9;
  }
  puStack_50 = (undefined2 *)0x0;
  fn_82EEB658((void *)((int)param_1 + 0x1e4),&puStack_50);
  puVar2 = puStack_50;
  if (puStack_50 == (undefined2 *)0x0) {
    return -0x7ff8fff2;
  }
  memset(puStack_50,0,0x148);
  memcpy(puVar2,param_2,0x125);
  puVar8 = (undefined2 *)((int)puVar2 + 0x1f);
  iVar3 = fn_82E779A0(param_1,*puVar2,param_3,puVar8,(int)puVar2 + 0x25,0x100);
  if (iVar3 < 0) goto LAB_82e7afb8;
  iVar3 = fn_82E76D10(param_1);
  *(int *)((int)puVar2 + 0x21) = iVar3;
  uVar6 = 0;
  if (*(ushort *)((int)param_1 + 0x146) != 0) {
    iVar3 = fn_82E78690((int)param_1 + 0x178,*(ushort *)((int)param_1 + 0x146) - 1,&uStack_4c);
    uVar6 = -(ulonglong)(iVar3 != 0) & (ulonglong)uStack_4c;
  }
  if (param_4 == 0) {
LAB_82e7af40:
    if (((uVar6 & 0xffffffff) != 0) && (*(int *)((int)param_1 + 0x154) == 0)) {
      *(undefined4 *)((int)param_1 + 0x154) = 1;
      *(undefined1 *)((int)param_1 + 0x170) = 2;
      *(undefined1 *)((int)param_1 + 0x171) = 2;
      iVar3 = fn_82E79760(param_1,0);
      if ((iVar3 < 0) || (iVar3 = fn_82E79B28(param_1), iVar3 < 0)) goto LAB_82e7afb8;
    }
  }
  else {
    iVar3 = fn_82E76E10(param_1,(void *)uVar6,puVar2);
    if (iVar3 == 0) {
      uVar5 = fn_82E76DC8(param_1,puVar2);
      if (uVar5 != '\0') {
        *(undefined4 *)(puVar2 + 0x96) = 1;
        *(undefined1 *)(puVar2 + 0x98) = 0;
        *puVar8 = 1;
      }
      goto LAB_82e7af40;
    }
    *(undefined4 *)(puVar2 + 0x96) = 1;
    cVar1 = *(char *)((int)uVar6 + 0x130);
    *puVar8 = 0;
    *(char *)(puVar2 + 0x98) = cVar1 + '\x01';
  }
  uVar4 = fn_82E798F8(param_1);
  *(uint *)((int)puVar2 + 0x13) = uVar4;
  uStack_4c = 0;
  iVar3 = fn_82E77F20((void *)((int)param_1 + 0x178),(int)puVar2,&uStack_4c);
  if (iVar3 != 0) {
    *(short *)((int)param_1 + 0x146) = *(short *)((int)param_1 + 0x146) + 1;
    iVar3 = fn_82E79760(param_1,uStack_4c);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar4 = fn_82E798F8(param_1);
    if (*(int *)((int)param_1 + 0x160) == 0) {
      if (*(uint *)((int)param_1 + 0x148) < uVar4) {
        *(undefined4 *)((int)param_1 + 0x168) = 0;
      }
      else {
        uVar7 = *(uint *)((int)param_1 + 0x148) - uVar4;
        *(uint *)((int)param_1 + 0x168) = uVar7;
        if (((param_4 != 0) && (uVar7 < 0xff)) && (*(char *)((int)param_1 + 0x152) != '\x01')) {
          *(undefined1 *)((int)param_1 + 0x152) = 1;
          iVar3 = fn_82E79B28(param_1);
          if (iVar3 < 0) {
            return iVar3;
          }
        }
      }
    }
    else {
      *(uint *)((int)param_1 + 0x160) = uVar4;
      *(uint *)((int)param_1 + 0x148) = uVar4;
    }
    if (*(int *)((int)param_1 + 0x160) == 0) {
      uVar7 = *(uint *)((int)param_1 + 0x148);
    }
    else {
      uVar7 = 64000;
    }
    if (uVar4 <= uVar7) {
      return iVar3;
    }
    return -0x3ff2c566;
  }
  iVar3 = -0x7ff8fff2;
LAB_82e7afb8:
  fn_82EEB7A8((void *)((int)param_1 + 0x1e4),puVar2);
  return iVar3;
}
