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
extern void fn_82696330();
extern void fn_82696BC8();
extern int fn_82697610();
extern int fn_826A79D8();
extern int fn_826C0B08();
extern int fn_827A1800();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82727E00(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
  ulonglong uVar6;
  double dVar7;
  undefined1 auStack_b0 [8];
  double dStack_a8;
  undefined1 auStack_a0 [8];
  double dStack_98;
  undefined1 auStack_90 [8];
  double dStack_88;
  undefined1 auStack_80 [8];
  double dStack_78;
  undefined1 auStack_70 [8];
  double dStack_68;
  undefined1 auStack_60 [8];
  double dStack_58;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  
  if ((*(int **)(param_1 + 8) != (int *)0x0) &&
     (iVar2 = (**(code **)(**(int **)(param_1 + 8) + 8))(), iVar2 == 4)) {
    uVar6 = 0;
    iVar2 = *(int *)(param_1 + 8) + -0x68;
    if (*(int *)(param_1 + 8) == 0) {
      iVar2 = 0;
    }
    if (0 < *(int *)(param_1 + 0x1c)) {
      pvVar5 = *(void **)(param_1 + 0x18);
      pvVar3 = (void *)fn_826957D0(param_1,0);
      uVar4 = fn_82697610(pvVar3,pvVar5);
      if (((int)uVar4 < 0) ||
         (uVar4 = fn_827A1800(*(void **)(iVar2 + 0xa0),uVar4,&uStack_50), (uVar4 & 0xff) == 0)) {
        puVar1 = *(undefined1 **)(param_1 + 4);
        fn_826959C8(puVar1);
        *puVar1 = 0;
      }
      else {
        iVar2 = fn_8267B890(*(void **)(*(int *)(*(int *)(param_1 + 0x18) + 0x78) + 0x288),0x30);
        if (iVar2 != 0) {
          uVar6 = fn_826C0B08(iVar2,*(undefined4 *)(param_1 + 0x18));
        }
        pvVar5 = (void *)((int)(void *)uVar6 + 0x10);
        auStack_b0[0] = 3;
        dVar7 = 0.05;
        dStack_a8 = (double)uStack_48 * 0.05;
        fn_826A79D8(pvVar5,(void *)(*(int *)(param_1 + 0x18) + 0x78),"ascent",(int)auStack_b0);
        fn_82696330(auStack_b0);
        auStack_a0[0] = 3;
        dStack_98 = (double)uStack_44 * dVar7;
        fn_826A79D8(pvVar5,(void *)(*(int *)(param_1 + 0x18) + 0x78),"descent",(int)auStack_a0);
        fn_82696330(auStack_a0);
        auStack_90[0] = 3;
        dStack_88 = (double)uStack_50 * dVar7;
        fn_826A79D8(pvVar5,(void *)(*(int *)(param_1 + 0x18) + 0x78),"width",(int)auStack_90);
        fn_82696330(auStack_90);
        auStack_80[0] = 3;
        dStack_78 = (double)uStack_4c * dVar7;
        fn_826A79D8(pvVar5,(void *)(*(int *)(param_1 + 0x18) + 0x78),"height",(int)auStack_80);
        fn_82696330(auStack_80);
        auStack_70[0] = 3;
        dStack_68 = (double)(longlong)iStack_3c * dVar7;
        fn_826A79D8(pvVar5,(void *)(*(int *)(param_1 + 0x18) + 0x78),"leading",(int)auStack_70);
        fn_82696330(auStack_70);
        auStack_60[0] = 3;
        dStack_58 = (double)(longlong)iStack_40 * dVar7;
        fn_826A79D8(pvVar5,(void *)(*(int *)(param_1 + 0x18) + 0x78),"x",(int)auStack_60);
        fn_82696330(auStack_60);
        fn_82696BC8(*(void **)(param_1 + 4),(void *)uVar6);
        if ((uVar6 & 0xffffffff) != 0) {
          fn_826824B0(uVar6);
        }
      }
    }
  }
  return;
}
