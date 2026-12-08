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

extern int fn_822A1630();
extern int fn_822A1968();
extern void fn_82359698();
extern int fn_82372A58();
extern int fn_8238A840();
extern int fn_8238AD00();
extern int fn_82535298();
extern void fn_82536288();
extern int fn_825521F0();
extern void fn_825604A0();
extern int fn_82566E58();
extern int fn_82567CC0();
extern unsigned int lbl_821B44EC;
extern unsigned int lbl_83276568;

/* WARNING: Inlined function: __savegprlr_28 */
/* WARNING: Removing unreachable block (ram,0x8238ab38) */
/* WARNING: Removing unreachable block (ram,0x8238ac74) */

void fn_8238AAC8(void *param_1)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  double dVar5;
  undefined4 auStack_a0 [4];
  undefined *puStack_90;
  code *pcStack_8c;
  undefined **ppuStack_80;
  undefined *puStack_70;
  code *pcStack_6c;
  undefined **ppuStack_60;
  undefined4 uStack_40;
  
  iVar3 = *(int *)((int)param_1 + 0xc);
  pvVar1 = *(void **)((int)param_1 + 8);
  if (iVar3 == 1) {
    iVar3 = fn_822A1968(*(void **)((int)pvVar1 + 0xd4));
    if (iVar3 != 0) {
      return;
    }
    uVar4 = 2;
  }
  else if (iVar3 == 2) {
    iVar3 = lbl_83276568;
    if (*(int *)((int)param_1 + 0x198) == 0) {
      pcStack_6c = fn_8238AD00;
      ppuStack_60 = &puStack_70;
      puStack_70 = &lbl_821B44EC;
      fn_825521F0(1.0,0.5,param_1);
      lbl_83276568 = 0;
      *(undefined4 *)((int)param_1 + 0x198) = 1;
      iVar3 = 0;
    }
    if (iVar3 == 0) {
      return;
    }
    uVar4 = 3;
    *(undefined4 *)((int)param_1 + 0x198) = 0;
  }
  else {
    if (iVar3 == 3) {
      fn_822A1630(*(undefined4 *)((int)pvVar1 + 0xd4),4);
      fn_8238A840(param_1,4);
      auStack_a0[0] = *(undefined4 *)((int)pvVar1 + 0x314);
      auStack_a0[0] =
           fn_82535298(auStack_a0,**(undefined4 **)((int)pvVar1 + 0x9b8),0xffffffff83296bc0,
                       0xffffffff83296bd0);
      fn_82536288(auStack_a0);
      return;
    }
    if (iVar3 != 4) {
      if (iVar3 != 5) {
        return;
      }
      dVar5 = 0.5;
      iVar3 = lbl_83276568;
      pvVar2 = param_1;
      if (*(int *)((int)param_1 + 0x198) == 0) {
        pcStack_8c = fn_8238AD00;
        ppuStack_80 = &puStack_90;
        puStack_90 = &lbl_821B44EC;
        pvVar2 = (void *)fn_825521F0(1.0,0.5,param_1);
        lbl_83276568 = 0;
        *(undefined4 *)((int)param_1 + 0x198) = 1;
        iVar3 = 0;
      }
      if (iVar3 == 0) {
        return;
      }
      uStack_40 = 0;
      fn_825521F0(0.0,(float)dVar5,pvVar2);
      *(undefined4 *)((int)param_1 + 0x198) = 0;
      fn_82566E58(*(undefined4 *)((int)param_1 + 400),
                  *(undefined4 *)(*(int *)((int)param_1 + 8) + 0x9b4));
      *(undefined4 *)((int)param_1 + 400) = 0;
      fn_825604A0((void *)((int)param_1 + 0x10));
      iVar3 = fn_82372A58(*(void **)((int)param_1 + 8));
      fn_82359698(pvVar1,iVar3);
      *(undefined4 *)((int)param_1 + 0xc) = 0;
      return;
    }
    iVar3 = fn_82567CC0(*(undefined4 *)((int)param_1 + 400),(int)param_1 + 0x10);
    if (iVar3 == 0) {
      return;
    }
    uVar4 = 5;
  }
  *(undefined4 *)((int)param_1 + 0xc) = uVar4;
  return;
}
