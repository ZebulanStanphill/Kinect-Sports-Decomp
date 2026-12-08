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

extern int fn_8267B890();
extern int fn_826824B0();
extern int fn_826957D0();
extern int fn_826959C8();
extern int fn_826964E0();
extern unsigned int fn_82697700();
extern unsigned int * fn_826C35B8();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_826AC370(int param_1)

{
  undefined1 *puVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  void *pvStack_40;
  int iStack_3c;
  byte bStack_38;
  
  puVar1 = *(undefined1 **)(param_1 + 4);
  fn_826959C8(puVar1);
  *puVar1 = 0;
  if (1 < *(int *)(param_1 + 0x1c)) {
    pvVar5 = *(void **)(param_1 + 0x18);
    pvVar2 = (void *)fn_826957D0(param_1,0);
    uVar3 = fn_82697700(pvVar2,pvVar5);
    pvVar5 = *(void **)(param_1 + 0x18);
    pvVar2 = (void *)fn_826957D0(param_1,1);
    uVar4 = fn_82697700(pvVar2,pvVar5);
    if ((uVar3 == 800) && (uVar4 == 2)) {
      pvVar5 = (void *)fn_8267B890(*(void **)(*(int *)(*(int *)(param_1 + 0x18) + 0x78) + 0x288),
                                   0x34);
      if (pvVar5 == (void *)0x0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = fn_826C35B8(pvVar5,(void *)(*(int *)(param_1 + 0x18) + 0x78),0x826a7b88);
      }
      bStack_38 = 0;
      if (pvVar5 != (void *)0x0) {
        *(uint *)((int)pvVar5 + 8) = *(int *)((int)pvVar5 + 8) + 1U & 0x8fffffff;
      }
      iStack_3c = 0;
      pvStack_40 = pvVar5;
      fn_826964E0(*(undefined4 *)(param_1 + 4),&pvStack_40);
      if (((bStack_38 & 2) == 0) && (pvStack_40 != (void *)0x0)) {
        fn_826824B0();
      }
      pvStack_40 = (void *)0x0;
      if (((bStack_38 & 1) == 0) && (iStack_3c != 0)) {
        fn_826824B0();
      }
      iStack_3c = 0;
      if (pvVar5 != (void *)0x0) {
        fn_826824B0(pvVar5);
      }
    }
  }
  return;
}
