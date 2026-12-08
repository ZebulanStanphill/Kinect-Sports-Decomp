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

extern int fn_82230110();
extern int fn_82230300();
extern int fn_82230360();
extern int fn_822EC248();
extern void fn_82536690();
extern int fn_8255FD70();
extern void fn_8265CA20();
extern unsigned int lbl_82196582;
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_822EBEE0(int param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  longlong alStack_70 [2];
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined1 auStack_40 [32];
  
  fn_8255FD70(&puStack_50,*(void **)(*(int *)(*(int *)(param_1 + 0xc) + 0x118) + 0x24));
  iStack_60 = 0;
  iStack_5c = 0;
  uStack_58 = 0;
  for (puVar6 = puStack_50; iVar3 = iStack_60, puVar6 != puStack_4c; puVar6 = puVar6 + 1) {
    alStack_70[0] = CONCAT44(*puVar6,(*((unsigned int *)(&(alStack_70[0])) + 1)));
    fn_82230110(auStack_40);
    iVar3 = fn_822EC248(param_1,auStack_40);
    if (iVar3 == 0) {
      fn_82536690(&iStack_60,alStack_70);
    }
    fn_82230300(auStack_40,1,0);
  }
  if (iStack_60 == iStack_5c) {
    pbVar5 = (byte *)0x0;
    pbVar4 = &lbl_82196582;
  }
  else {
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    iVar1 = (int)((float)(longlong)(iStack_5c - iStack_60 >> 2) *
                 ((float)(lbl_83265A28 & 0x7fffff | 0x3f800000) - 1.0));
    alStack_70[0] = (longlong)iVar1;
    pbVar4 = *(byte **)(iVar1 * 4 + iStack_60);
    pbVar5 = pbVar4;
    do {
      bVar2 = *pbVar5;
      pbVar5 = pbVar5 + 1;
    } while (bVar2 != 0);
    pbVar5 = pbVar5 + (-1 - (int)pbVar4);
  }
  fn_82230360(param_1 + 0x28,pbVar4,pbVar5);
  if (iVar3 != 0) {
    fn_8265CA20(iVar3);
  }
  if (puStack_50 != (undefined4 *)0x0) {
    fn_8265CA20((int)puStack_50);
  }
  return;
}
