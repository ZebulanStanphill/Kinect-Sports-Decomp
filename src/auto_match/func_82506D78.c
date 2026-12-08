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

extern int fn_8255F880();
extern int fn_8255F8D0();
extern void fn_827F04B0();
extern void fn_827F0FB8();
extern int fn_827F1148();
extern void fn_827F2038();
extern void fn_827F2DD0();
extern int fn_827F2F90();
extern int fn_827F46E8();
extern void fn_827F5708();
extern int fn_827F59C0();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_82506D78(int param_1)

{
  ulonglong uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  undefined1 auStack_70 [16];
  
  uVar1 = 0x18c;
  fn_827F04B0(0x18c);
  if ((uVar1 & 0xffffffff) == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)fn_827F1148();
  }
  *(void **)(param_1 + 0xb68) = pvVar2;
  fn_827F0FB8(pvVar2,*(uint *)(param_1 + 0xb64),'\x01');
  uVar5 = *(uint *)(param_1 + 0xb64);
  if (*(int *)(param_1 + 0xcc0) != 0) {
    fn_8255F880(auStack_70,param_1 + 0xcc0);
    uVar3 = fn_8255F8D0(0,0x3ff0000000000000,auStack_70);
    *(undefined4 *)(param_1 + 0xcbc) = uVar3;
    uVar1 = fn_827F46E8(0xe8);
    if ((uVar1 & 0xffffffff) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = fn_827F59C0(0,0x3ff0000000000000,0x3fe0000000000000,uVar1,1,uVar5,
                          *(undefined4 *)(param_1 + 0xcbc),0);
    }
    *(undefined4 *)(param_1 + 0xcb8) = uVar3;
    fn_827F0FB8(*(void **)(param_1 + 0xb68),*(uint *)(param_1 + 0xcbc),'\0');
    fn_827F0FB8(*(void **)(param_1 + 0xb68),*(uint *)(param_1 + 0xcb8),'\x01');
    uVar5 = *(uint *)(param_1 + 0xcb8);
  }
  iVar6 = 0;
  puVar9 = (uint *)(param_1 + 0xcc4);
  do {
    iVar7 = 0;
    iVar8 = 0;
    do {
      iVar4 = (iVar6 + iVar8 + 0x33b) * 4;
      if (*(int *)(iVar4 + param_1) != 0) {
        fn_8255F880(auStack_70,iVar4 + param_1);
        iVar4 = fn_8255F8D0(0,0x3ff0000000000000,auStack_70);
        *(int *)((iVar6 + iVar8 + 0x335) * 4 + param_1) = iVar4;
        if (iVar4 != 0) {
          iVar7 = iVar7 + 1;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 6);
    if (iVar7 == 6) {
      uVar1 = 0x110;
      fn_827F2038(0x110);
      if ((uVar1 & 0xffffffff) == 0) {
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = (void *)fn_827F2F90();
      }
      *puVar9 = (uint)pvVar2;
      fn_827F2DD0(pvVar2);
      uVar1 = fn_827F46E8(0xe8);
      if ((uVar1 & 0xffffffff) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = fn_827F59C0(0,0x3ff0000000000000,0x3fe0000000000000,uVar1,1,uVar5,*puVar9,0);
      }
      puVar9[1] = uVar5;
      puVar9[2] = 0;
      fn_827F0FB8(*(void **)(param_1 + 0xb68),*puVar9,'\0');
      fn_827F0FB8(*(void **)(param_1 + 0xb68),puVar9[1],'\x01');
      uVar5 = puVar9[1];
    }
    iVar6 = iVar6 + 0x10;
    puVar9 = puVar9 + 0x10;
  } while (iVar6 < 0x20);
  if (*(int *)(param_1 + 0xcb0) != 0) {
    fn_8255F880(auStack_70,param_1 + 0xcb0);
    uVar3 = fn_8255F8D0(0,0x3ff0000000000000,auStack_70);
    *(undefined4 *)(param_1 + 0xcac) = uVar3;
    uVar1 = 0x110;
    fn_827F2038(0x110);
    if ((uVar1 & 0xffffffff) == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)fn_827F2F90();
    }
    *(void **)(param_1 + 0xca4) = pvVar2;
    fn_827F2DD0(pvVar2);
    *(undefined4 *)(param_1 + 0xca8) = *(undefined4 *)(param_1 + 0xcac);
    uVar1 = fn_827F46E8(0xe8);
    if ((uVar1 & 0xffffffff) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = fn_827F59C0(0,0x3ff0000000000000,0x3fe0000000000000,uVar1,0,uVar5,
                          *(undefined4 *)(param_1 + 0xca4),0);
    }
    *(undefined4 *)(param_1 + 0xc9c) = uVar3;
    *(undefined4 *)(param_1 + 0xca0) = 0x3f800000;
    fn_827F0FB8(*(void **)(param_1 + 0xb68),*(uint *)(param_1 + 0xca4),'\0');
    fn_827F0FB8(*(void **)(param_1 + 0xb68),*(uint *)(param_1 + 0xc9c),'\x01');
    fn_827F5708(*(void **)(param_1 + 0xc9c),*(float *)(param_1 + 0xca0));
  }
  return;
}
