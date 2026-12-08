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

extern void fn_82696330();
extern int fn_826A79D8();
extern void fn_826B1688();
extern unsigned int * fn_826C35B8();
extern void fn_8270EDA8();
extern void fn_82720700();
extern unsigned int lbl_82013D2C;
extern unsigned int lbl_82013DF8;
extern unsigned int lbl_82013E08;
extern unsigned int lbl_82013E60;
extern unsigned int lbl_82015C38;

/* WARNING: Inlined function: __savegprlr_26 */

longlong fn_827522E0(longlong param_1,ulonglong param_2,int param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  undefined1 auStack_160 [8];
  undefined4 uStack_158;
  undefined1 auStack_150 [8];
  undefined4 uStack_148;
  undefined1 auStack_140 [8];
  undefined4 uStack_138;
  undefined1 auStack_130 [8];
  undefined4 uStack_128;
  undefined1 auStack_120 [8];
  undefined4 uStack_118;
  undefined1 auStack_110 [8];
  undefined4 uStack_108;
  undefined1 auStack_100 [8];
  undefined4 uStack_f8;
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  undefined1 auStack_e0 [8];
  undefined4 uStack_d8;
  undefined1 auStack_d0 [8];
  undefined4 uStack_c8;
  undefined1 auStack_c0 [8];
  undefined4 uStack_b8;
  undefined1 auStack_b0 [8];
  undefined4 uStack_a8;
  undefined1 auStack_a0 [8];
  undefined4 uStack_98;
  undefined1 auStack_90 [8];
  undefined4 uStack_88;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  
  puVar1 = (undefined4 *)param_1;
  pvVar3 = (void *)param_2;
  fn_826C35B8(puVar1,pvVar3,0x827521e8);
  puVar1[0xd] = &lbl_82015C38;
  puVar1[0xe] = 0;
  *puVar1 = &lbl_82013E60;
  puVar1[4] = &lbl_82013E08;
  puVar1[0xd] = &lbl_82013DF8;
  *(undefined1 *)(puVar1 + 0xf) = 0;
  puVar1[0x10] = 0;
  puVar1[0x11] = param_3;
  fn_82720700(param_2,param_1 + 0x10U);
  uStack_58 = 8;
  auStack_60[0] = 4;
  pvVar2 = (void *)(param_1 + 0x10U);
  fn_826A79D8(pvVar2,pvVar3,"BACKSPACE",(int)auStack_60);
  fn_82696330(auStack_60);
  auStack_140[0] = 4;
  uStack_138 = 0x14;
  fn_826A79D8(pvVar2,pvVar3,"CAPSLOCK",(int)auStack_140);
  fn_82696330(auStack_140);
  auStack_c0[0] = 4;
  uStack_b8 = 0x11;
  fn_826A79D8(pvVar2,pvVar3,"CONTROL",(int)auStack_c0);
  fn_82696330(auStack_c0);
  auStack_120[0] = 4;
  uStack_118 = 0x2e;
  fn_826A79D8(pvVar2,pvVar3,"DELETEKEY",(int)auStack_120);
  fn_82696330(auStack_120);
  auStack_80[0] = 4;
  uStack_78 = 0x28;
  fn_826A79D8(pvVar2,pvVar3,"DOWN",(int)auStack_80);
  fn_82696330(auStack_80);
  auStack_100[0] = 4;
  uStack_f8 = 0x23;
  fn_826A79D8(pvVar2,pvVar3,"END",(int)auStack_100);
  fn_82696330(auStack_100);
  auStack_a0[0] = 4;
  uStack_98 = 0xd;
  fn_826A79D8(pvVar2,pvVar3,"ENTER",(int)auStack_a0);
  fn_82696330(auStack_a0);
  auStack_e0[0] = 4;
  uStack_d8 = 0x1b;
  fn_826A79D8(pvVar2,pvVar3,"ESCAPE",(int)auStack_e0);
  fn_82696330(auStack_e0);
  auStack_160[0] = 4;
  uStack_158 = 0x24;
  fn_826A79D8(pvVar2,pvVar3,"HOME",(int)auStack_160);
  fn_82696330(auStack_160);
  auStack_150[0] = 4;
  uStack_148 = 0x2d;
  fn_826A79D8(pvVar2,pvVar3,"INSERT",(int)auStack_150);
  fn_82696330(auStack_150);
  auStack_130[0] = 4;
  uStack_128 = 0x25;
  fn_826A79D8(pvVar2,pvVar3,"LEFT",(int)auStack_130);
  fn_82696330(auStack_130);
  auStack_110[0] = 4;
  uStack_108 = 0x22;
  fn_826A79D8(pvVar2,pvVar3,"PGDN",(int)auStack_110);
  fn_82696330(auStack_110);
  auStack_f0[0] = 4;
  uStack_e8 = 0x21;
  fn_826A79D8(pvVar2,pvVar3,"PGUP",(int)auStack_f0);
  fn_82696330(auStack_f0);
  auStack_d0[0] = 4;
  uStack_c8 = 0x27;
  fn_826A79D8(pvVar2,pvVar3,"RIGHT",(int)auStack_d0);
  fn_82696330(auStack_d0);
  auStack_b0[0] = 4;
  uStack_a8 = 0x10;
  fn_826A79D8(pvVar2,pvVar3,"SHIFT",(int)auStack_b0);
  fn_82696330(auStack_b0);
  auStack_90[0] = 4;
  uStack_88 = 0x20;
  fn_826A79D8(pvVar2,pvVar3,"SPACE",(int)auStack_90);
  fn_82696330(auStack_90);
  auStack_70[0] = 4;
  uStack_68 = 9;
  fn_826A79D8(pvVar2,pvVar3,"TAB",(int)auStack_70);
  fn_82696330(auStack_70);
  auStack_50[0] = 4;
  uStack_48 = 0x26;
  fn_826A79D8(pvVar2,pvVar3,"UP",(int)auStack_50);
  fn_82696330(auStack_50);
  fn_826B1688((int)pvVar2,pvVar3,&lbl_82013D2C,'\0');
  fn_8270EDA8(*(int *)(param_3 + 0x9e0),(uint)(puVar1 + 0xd));
  return param_1;
}
