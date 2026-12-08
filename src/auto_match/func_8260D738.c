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

extern unsigned int DAT_832823a8;
extern int __u64tod();
extern int fn_8259A230();
extern void fn_8260D8C0();
extern void fn_8260D928();
extern int fn_82A1BB18();
extern unsigned int lbl_82196582;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8260D738(void)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  double dVar6;
  undefined8 auStack_1880 [4];
  longlong lStack_1860;
  byte *apbStack_1850 [2];
  longlong lStack_1848;
  undefined4 auStack_1840 [2];
  undefined8 auStack_1838 [377];
  undefined8 auStack_c70 [6];
  byte *apbStack_c40 [2];
  longlong alStack_c38 [385];
  
  iVar1 = fn_82A1BB18();
  iVar1 = fn_8259A230(iVar1);
  apbStack_1850[0] = &lbl_82196582;
  puVar3 = auStack_1880;
  lVar4 = 0x20;
  do {
    puVar3[7] = 0;
    *(undefined4 *)(puVar3 + 8) = 0;
    puVar3[9] = 0xffffffffffffffff;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    *(undefined4 *)((int)puVar3 + 0x94) = 0;
    puVar3 = puVar3 + 0xc;
    *puVar3 = 0;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  apbStack_c40[0] = &lbl_82196582;
  puVar3 = auStack_c70;
  lVar4 = 0x20;
  do {
    puVar3[7] = 0;
    *(undefined4 *)(puVar3 + 8) = 0;
    puVar3[9] = 0xffffffffffffffff;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    *(undefined4 *)((int)puVar3 + 0x94) = 0;
    puVar3 = puVar3 + 0xc;
    *puVar3 = 0;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  fn_8260D8C0(apbStack_1850);
  fn_8260D928(apbStack_1850);
  lVar5 = (&lStack_1848)[iVar1 * 0xc];
  lStack_1860 = (longlong)(float)lVar5;
  iVar2 = fn_82A1BB18();
  iVar2 = fn_8259A230(iVar2);
  auStack_1840[iVar2 * 0x18] = 0;
  auStack_1838[iVar2 * 0xc] = 0xffffffffffffffff;
  auStack_1838[iVar2 * 0xc + 1] = 0;
  (&lStack_1848)[iVar2 * 0xc] = 0;
  fn_8260D8C0(apbStack_1850);
  lVar4 = 1000;
  do {
    fn_8260D8C0(apbStack_c40);
    fn_8260D928(apbStack_c40);
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  fn_8260D928(apbStack_1850);
  lStack_1860 = (longlong)(float)(&lStack_1848)[iVar1 * 0xc];
  dVar6 = (double)__u64tod((lStack_1860 - (longlong)(float)alStack_c38[iVar1 * 0xc]) -
                           (longlong)(float)lVar5);
  DAT_832823a8 = (longlong)(dVar6 * 0.001);
  return;
}
