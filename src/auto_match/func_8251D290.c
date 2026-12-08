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

extern unsigned int DAT_8326b468;
extern unsigned int DAT_8326b46c;
extern unsigned int DAT_83296188;
extern int (*DAT_83296198)();
extern void fn_822314E8();
extern unsigned int * fn_82365BD8();
extern void fn_82488FB8();
extern void fn_82530620();
extern int fn_82546CC0();
extern int fn_82547650();
extern void fn_8255BA48();
extern int fn_825611A8();
extern int fn_825640F0();
extern int fn_82596960();
extern void fn_82645688();
extern void fn_8265CA20();
extern unsigned int lbl_8320A898;
extern unsigned int lbl_832960A0;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8251D290(undefined4 *param_1,int param_2)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  undefined4 auStack_40 [4];
  
  auStack_40[0] = *param_1;
  lbl_832960A0 = 0;
  bVar1 = DAT_8326b468 != 0;
  if (bVar1) {
    fn_82547650();
    fn_82645688(lbl_8320A898);
    fn_82546CC0(0xffffffff8326b42c);
    fn_825640F0(0xffffffff8326b42c);
    DAT_8326b468 = 0;
    fn_82530620();
    fn_825611A8();
  }
  DAT_8326b46c = (uint)bVar1;
  iVar4 = fn_82596960(auStack_40,*(undefined4 *)(param_2 + 0x1c));
  *(int *)(param_2 + 4) = iVar4;
  if (*(int *)(param_2 + 0x20) != *(int *)(param_2 + 0x24)) {
    puVar2 = *(undefined1 **)(iVar4 + 0xd48);
    *puVar2 = 1;
    for (pvVar6 = *(void **)(param_2 + 0x20); pvVar6 != *(void **)(param_2 + 0x24);
        pvVar6 = (void *)((int)pvVar6 + 8)) {
      pvVar5 = fn_82365BD8(auStack_40,pvVar6);
      fn_8255BA48(puVar2,pvVar5);
    }
  }
  fn_82488FB8((undefined4 *)(param_2 + 0x20));
  iVar4 = DAT_83296188;
  DAT_83296188 = 0;
  if (iVar4 != 0) {
    fn_822314E8((void *)(iVar4 + 0x20));
    fn_8265CA20(iVar4);
  }
  if (DAT_83296198 != (code *)0x0) {
    (*DAT_83296198)(*(undefined4 *)(param_2 + 4));
  }
  iVar4 = *(int *)(param_2 + 4);
  iVar3 = *(int *)(iVar4 + 0x24);
  if ((iVar3 < 1) || (*(int *)((iVar3 + 4) * 4 + iVar4) != 2)) {
    *(undefined4 *)((iVar3 + 5) * 4 + iVar4) = 2;
    *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + 1;
  }
  return;
}
