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

extern int fn_82524770();
extern int fn_825260E0();
extern void fn_8265C940();
extern unsigned int fn_82A1C098();
extern int fn_82A1F198();
extern int fn_82A81CC0();
extern int fn_82A82160();
extern unsigned int fn_82A821B0();
extern unsigned int lbl_832767EC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

int fn_82524388(void *param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  char cVar5;
  uint uVar4;
  uint uVar6;
  uint uStack_30;
  int iStack_2c;
  
  if (*(int *)((int)param_1 + 0x9c8) == 0) {
    pvVar2 = (void *)((int)param_1 + 0x1e0);
    if (*(int *)((int)param_1 + 0x9b4) != 1) {
      pvVar2 = (void *)((int)param_1 + 0x5c8);
    }
    iVar3 = fn_825260E0(pvVar2,(void *)((int)param_1 + 0xa18),(void *)((int)param_1 + 0xa1c));
    if (iVar3 != 0) {
      *(undefined4 *)((int)param_1 + 0xa20) = 1;
      fn_82524770(param_1);
      return 0;
    }
  }
  if (((*(int *)((int)param_1 + 0x9b4) == 1) && (*(int *)((int)param_1 + 0x9cc) != 0)) &&
     (*(int *)((int)param_1 + 0x9f0) != 0)) {
    cVar5 = fn_82A81CC0((int)param_1 + 0x1e0);
    if (cVar5 == '\x01') {
      uVar1 = *(uint *)((int)param_1 + 0x9e8);
      uVar6 = *(uint *)((int)param_1 + 0x9ec);
    }
    else {
      uVar1 = *(uint *)((int)param_1 + 0xa0c);
      uVar6 = *(uint *)((int)param_1 + 0xa10);
    }
    uVar6 = ~uVar1 & 0x93f | uVar6;
  }
  else {
    uVar6 = 0xfff;
  }
  iVar3 = fn_82A82160(uVar6 & 0xffff,&uStack_30,&iStack_2c);
  if (-1 < iVar3) {
    uVar1 = iStack_2c + 0xfffU & 0xfffff000;
    uVar4 = uStack_30;
    fn_8265C940(uStack_30,0x21006000);
    *(uint *)((int)param_1 + 0xa18) = uVar4;
    iVar3 = fn_82A1F198(uVar1,0xffffffffffffffff,0x1000,4);
    *(int *)((int)param_1 + 0xa1c) = iVar3;
    if (((lbl_832767EC == 0) || (*(int *)((int)param_1 + 0xa18) == 0)) || (iVar3 == 0)) {
      iVar3 = -0x7ff8fff2;
    }
    else {
      memset(*(int *)((int)param_1 + 0xa18),0,uStack_30);
      memset(*(undefined4 *)((int)param_1 + 0xa1c),0,uVar1);
      pvVar2 = (void *)((int)param_1 + 0x1e0);
      if (*(int *)((int)param_1 + 0x9b4) != 1) {
        pvVar2 = (void *)((int)param_1 + 0x5c8);
      }
      uVar6 = fn_82A821B0(pvVar2,uVar6 & 0xffff,0,uStack_30,*(void **)((int)param_1 + 0xa18),uVar1,
                          *(void **)((int)param_1 + 0xa1c),(void *)((int)param_1 + 0x1c4));
      if (uVar6 != 0x3e5) {
        fn_82A1C098((void *)((int)param_1 + 0x1c4));
      }
      iVar3 = 0;
      *(undefined4 *)((int)param_1 + 0x1c0) = 2;
    }
  }
  return iVar3;
}
