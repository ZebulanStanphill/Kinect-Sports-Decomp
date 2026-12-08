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

extern void fn_824550A8();
extern void fn_824556F0();
extern int fn_82508078();
extern void fn_8252CAF8();
extern int fn_82555A88();
extern void fn_827F6210();
extern void fn_827F62A8();
extern void fn_827F6318();
extern void fn_827F6430();
extern unsigned int lbl_831D37E8;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82363388(int param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  uint iVar4;
  uchar uVar5;
  undefined **ppuVar6;
  double dVar7;
  
  fn_824556F0(param_1 + 0x45c,(void *)(param_1 + 0x45c));
  *(undefined4 *)(*(int *)(param_1 + 0x6ac) + 0x1d0) = 0;
  fn_8252CAF8(*(int *)(param_1 + 0x6ac),1,'\x01');
  fn_824550A8((void *)(param_1 + 0x6a8));
  fn_82508078(*(void **)(param_1 + 0x3f4),-0x7de45ab8,0);
  ppuVar6 = &lbl_831D37E8;
  uVar1 = *(uint *)(*(int *)(*(int *)(param_1 + 0x210) + 0x3e4) + 0x8c0);
  dVar7 = 0.0;
  do {
    uVar5 = (uchar)*ppuVar6;
    iVar4 = fn_82555A88((ulonglong)uVar1 + 0x98);
    if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x144), iVar4 != 0)) {
      iVar2 = **(int **)(iVar4 + 400);
      if (*(void **)(iVar2 + 0x110) != (void *)0x0) {
        fn_827F62A8(*(void **)(iVar2 + 0x110),(float)dVar7,uVar5);
        fn_827F6318((ulonglong)*(uint *)(iVar2 + 0x110));
        fn_827F6430((ulonglong)*(uint *)(iVar2 + 0x110));
      }
      pvVar3 = *(void **)(**(int **)(iVar4 + 400) + 0x110);
      if (pvVar3 != (void *)0x0) {
        fn_827F6210(pvVar3,(float)dVar7);
      }
    }
    ppuVar6 = ppuVar6 + 1;
  } while (ppuVar6 != (undefined **)0x831d3820);
  return;
}
