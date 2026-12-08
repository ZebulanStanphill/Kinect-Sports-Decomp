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
extern void fn_8267C498();
extern int fn_826824B0();
extern int fn_82695468();
extern void fn_826954C0();
extern void fn_82696330();
extern void fn_82696BC8();
extern int fn_8269CEE0();
extern int fn_826A79D8();
extern int fn_826C0B08();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82714CD8(void *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  ulonglong uVar4;
  void *pvVar5;
  double dVar6;
  void *apvStack_f0 [4];
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  undefined1 auStack_c0 [8];
  double dStack_b8;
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
  undefined1 auStack_50 [8];
  double dStack_48;
  
  uVar1 = fn_82695468(param_1,0x15);
  if ((uVar1 & 0xff) == 0) {
    fn_826954C0(param_1,"Color");
  }
  else {
    uVar4 = (ulonglong)*(uint *)((int)param_1 + 8) - 0x10;
    if ((ulonglong)*(uint *)((int)param_1 + 8) == 0) {
      uVar4 = 0;
    }
    if ((uVar4 & 0xffffffff) != 0) {
      fn_8269CEE0(apvStack_f0,uVar4 + 0x30);
      if (apvStack_f0[0] != (void *)0x0) {
        *(int *)((int)apvStack_f0[0] + 4) = *(int *)((int)apvStack_f0[0] + 4) + 1;
        fn_8267C498(apvStack_f0[0]);
        memcpy(&fStack_e0,(int)apvStack_f0[0] + 0x24,0x20);
        iVar2 = fn_8267B890(*(void **)(*(int *)(*(int *)((int)param_1 + 0x18) + 0x78) + 0x288),0x30)
        ;
        if (iVar2 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = fn_826C0B08(iVar2,*(undefined4 *)((int)param_1 + 0x18));
        }
        pvVar3 = (void *)((int)(void *)uVar4 + 0x10);
        auStack_60[0] = 3;
        pvVar5 = (void *)(*(int *)((int)param_1 + 0x18) + 0x78);
        dVar6 = 100.0;
        dStack_58 = (double)(fStack_d0 * 100.0);
        fn_826A79D8(pvVar3,pvVar5,"ba",(int)auStack_60);
        fn_82696330(auStack_60);
        dStack_48 = (double)(float)((double)fStack_d8 * dVar6);
        auStack_50[0] = 3;
        fn_826A79D8(pvVar3,pvVar5,"ga",(int)auStack_50);
        fn_82696330(auStack_50);
        dStack_98 = (double)(float)((double)fStack_e0 * dVar6);
        auStack_a0[0] = 3;
        fn_826A79D8(pvVar3,pvVar5,"ra",(int)auStack_a0);
        fn_82696330(auStack_a0);
        dStack_b8 = (double)(float)((double)fStack_c8 * dVar6);
        auStack_c0[0] = 3;
        fn_826A79D8(pvVar3,pvVar5,"aa",(int)auStack_c0);
        fn_82696330(auStack_c0);
        dStack_78 = (double)fStack_cc;
        auStack_80[0] = 3;
        fn_826A79D8(pvVar3,pvVar5,"bb",(int)auStack_80);
        fn_82696330(auStack_80);
        dStack_a8 = (double)fStack_d4;
        auStack_b0[0] = 3;
        fn_826A79D8(pvVar3,pvVar5,"gb",(int)auStack_b0);
        fn_82696330(auStack_b0);
        dStack_88 = (double)fStack_dc;
        auStack_90[0] = 3;
        fn_826A79D8(pvVar3,pvVar5,"rb",(int)auStack_90);
        fn_82696330(auStack_90);
        dStack_68 = (double)fStack_c4;
        auStack_70[0] = 3;
        fn_826A79D8(pvVar3,pvVar5,"ab",(int)auStack_70);
        fn_82696330(auStack_70);
        fn_82696BC8(*(void **)((int)param_1 + 4),(void *)uVar4);
        if ((uVar4 & 0xffffffff) != 0) {
          fn_826824B0(uVar4);
        }
        fn_8267C498(apvStack_f0[0]);
      }
    }
  }
  return;
}
