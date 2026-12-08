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

extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_alloc_stdext__6B_;
extern int fn_8227CB30();
extern void fn_82359C18();
extern int fn_82392C68();
extern int fn_823D1138();
extern int fn_823F8588();
extern void fn_8265C9E0();
extern unsigned int lbl_821B7954;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_823EC208(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  code *pcStack_160;
  undefined4 uStack_15c;
  undefined *puStack_158;
  undefined4 uStack_154;
  undefined1 auStack_150 [16];
  undefined4 *puStack_140;
  undefined1 auStack_130 [16];
  undefined4 uStack_120;
  undefined1 auStack_118 [16];
  undefined4 uStack_108;
  int aiStack_100 [2];
  undefined1 auStack_f8 [24];
  undefined1 auStack_e0 [32];
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  undefined1 auStack_b0 [136];
  
  uStack_b8 = *(undefined4 *)(param_1 + 4);
  uStack_15c = 0;
  pcStack_160 = fn_823D1138;
  uStack_c0 = 0x823d113800000000;
  memcpy(auStack_b0,param_2,0x80);
  lVar3 = 0xa0;
  fn_8265C9E0(0xa0);
  if (lVar3 != 0) {
    puVar4 = (undefined4 *)lVar3;
    *puVar4 = &lbl_821B7954;
    memcpy(lVar3 + 0x10,&uStack_c0,0x90);
    iVar1 = *(int *)(param_1 + 4);
    iVar2 = *(int *)(param_2 + 0x70);
    puVar5 = *(undefined4 **)(iVar1 + 0xa7c);
    puVar6 = (undefined4 *)(*(undefined4 **)(iVar1 + 0xa7c))[1];
    while (*(char *)((int)puVar6 + 0x49) == '\0') {
      if ((int)puVar6[4] < iVar2) {
        puVar6 = (undefined4 *)puVar6[2];
      }
      else {
        puVar5 = puVar6;
        puVar6 = (undefined4 *)*puVar6;
      }
    }
    puStack_140 = puVar4;
    if ((puVar5 == *(undefined4 **)(iVar1 + 0xa7c)) || (iVar2 < (int)puVar5[4])) {
      uStack_120 = 0;
      uStack_108 = 0;
      aiStack_100[0] = iVar2;
      fn_82392C68((int)auStack_f8,auStack_130);
      fn_82392C68((int)auStack_e0,auStack_118);
      puVar5 = (undefined4 *)fn_823F8588(&pcStack_160,iVar1 + 0xa78,puVar5,aiStack_100);
      puVar5 = (undefined4 *)*puVar5;
      fn_82359C18(auStack_e0);
      fn_82359C18(auStack_f8);
      fn_82359C18(auStack_118);
      fn_82359C18(auStack_130);
    }
    fn_8227CB30(puVar5 + 0xc,auStack_150);
    fn_82359C18(auStack_150);
    return;
  }
  uStack_154 = 0;
  puStack_158 = &___7bad_alloc_stdext__6B_;
  __Raise_exception_stdext__QBAXXZ(&puStack_158);
  return;
}
