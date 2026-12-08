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

extern int fn_82681728();
extern void fn_826944C8();
extern unsigned char fn_82695608();
extern void fn_82696330();
extern int fn_826A79D8();
extern int fn_826C1BA0();
extern int fn_826C1FF8();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8
fn_826A8448(int *param_1,void *param_2,int *param_3,undefined8 param_4,undefined8 param_5)

{
  uchar uVar3;
  undefined8 uVar1;
  int iVar2;
  longlong lVar4;
  uint uVar5;
  void *pvVar6;
  int iStack_70;
  int aiStack_6c [3];
  undefined1 auStack_60 [4];
  int iStack_5c;
  undefined1 auStack_50 [16];
  
  pvVar6 = (void *)((int)param_2 + 0x78);
  if (*param_3 == *(int *)(*(int *)((int)param_2 + 0x78) + 0x11c)) {
    uVar3 = fn_82695608((void *)param_4,param_2);
    *(char *)(param_1[8] + 0x2a4) = (uVar3 == '\0') + '\x01';
    iVar2 = param_1[8] + 0x254;
    if (*(char *)(param_1[8] + 0x2a4) == '\x01') {
      fn_82681728(aiStack_6c,iVar2,0xffffffff8200725c);
      auStack_60[0] = 5;
      iStack_5c = aiStack_6c[0];
      *(int *)(aiStack_6c[0] + 8) = *(int *)(aiStack_6c[0] + 8) + 1;
      fn_826A79D8(param_1,pvVar6,"gfxVersion",(int)auStack_60);
      fn_82696330(auStack_60);
      lVar4 = (ulonglong)*(uint *)(aiStack_6c[0] + 8) - 1;
      *(int *)(aiStack_6c[0] + 8) = (int)lVar4;
      iStack_70 = aiStack_6c[0];
    }
    else {
      fn_82681728(&iStack_70,iVar2,0xffffffff82007250);
      (**(code **)(*param_1 + 0x18))(param_1,pvVar6,&iStack_70);
      lVar4 = (ulonglong)*(uint *)(iStack_70 + 8) - 1;
      *(int *)(iStack_70 + 8) = (int)lVar4;
    }
    if (lVar4 == 0) {
      fn_826944C8(iStack_70);
    }
    auStack_50[0] = 10;
    uVar1 = fn_826C1BA0(param_1,param_2,param_3,auStack_50,param_5);
    fn_82696330(auStack_50);
  }
  else {
    if (((*(char *)(param_1[8] + 0x2a4) == '\x01') &&
        (*param_3 == *(int *)(*(int *)((int)param_2 + 0x78) + 0x120))) &&
       (iVar2 = (**(code **)(**(int **)((int)param_2 + 0x74) + 0x40))(), iVar2 != 0)) {
      uVar3 = fn_82695608((void *)param_4,param_2);
      if (uVar3 == '\0') {
        uVar5 = *(uint *)(iVar2 + 0xb00) & 0xfffff7ff;
      }
      else {
        uVar5 = *(uint *)(iVar2 + 0xb00) | 0x800;
      }
      *(uint *)(iVar2 + 0xb00) = uVar5;
    }
    uVar1 = fn_826C1FF8(param_1,pvVar6,param_3,param_4,param_5);
  }
  return uVar1;
}
