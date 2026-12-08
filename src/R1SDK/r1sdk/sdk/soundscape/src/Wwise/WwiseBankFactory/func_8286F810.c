typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern unsigned int *auStack_110;
extern unsigned int *auStack_50;
extern unsigned int *auStack_70;
extern unsigned int *auStack_90;
extern unsigned int *auStack_b0;
extern unsigned int *auStack_d0;
extern unsigned int *auStack_f0;
extern int fn_82230300();
extern unsigned *fn_8223B688(void *,void *);
extern int fn_8223DFF0();
extern int fn_82240378();
extern int fn_828648B8();
extern int fn_82865170();
extern int fn_828663F0();
extern int fn_82866418();
extern int fn_82868378();
extern int fn_8286A3D8();
extern int fn_8286DA10();
extern int fn_8287A7A8();
extern int fn_82FE9528();
extern void fn_8286ECF0(void);
extern unsigned int uStack_11c;


int fn_8286F810(int param_1,int param_2)

{
  const char *ss = "D:\\Work\\R1SDK\\Olympus_testing\\r1sdk\\sdk\\soundscape\\src\\Wwise\\WwiseBankFactory.cpp";
  int uVar1;
  int uVar2;
  int uVar3;
  int *piVar4;
  undefined4 *puVar5, *q;
  struct { unsigned data[5]; unsigned cap; } str;
  unsigned *appppuStack_130 = str.data;
  undefined1 auStack_110 [32];
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [32];
  
  uVar1 = fn_8287A7A8(param_2);
  fn_828648B8(auStack_d0,uVar1);
  fn_8223B688(appppuStack_130,auStack_d0);
  fn_82230300(auStack_d0,1,0);
  piVar4 = (int *)appppuStack_130[0];
  if (str.cap < 0x10) {
    piVar4 = (int *)appppuStack_130;
  }
  uVar1 = fn_82FE9528(piVar4,fn_8286ECF0,param_2);
  if ((int)uVar1 != 1) {
    uVar2 = fn_8287A7A8(param_2);
    fn_828648B8(auStack_b0,uVar2);
    uVar2 = (int)fn_8223B688(auStack_90,auStack_b0);
    uVar2 = fn_8223DFF0(fn_8286A3D8(uVar2,0,ss - 0x54,0x1d),ss - 0x5c,4);
    fn_82240378(auStack_f0,uVar2);
    fn_82230300(auStack_90,1,0);
    fn_82230300(auStack_b0,1,0);
    uVar2 = (int)fn_8223B688(auStack_50,auStack_f0);
    fn_8286DA10(fn_82868378(),uVar2,uVar1);
    fn_82866418(fn_82865170());
    uVar1 = fn_8287A7A8(param_2);
    fn_828648B8(auStack_110,uVar1);
    piVar4 = (int *)fn_828663F0(fn_82865170());
    puVar5 = (undefined4 *)fn_8223B688(auStack_70,auStack_110);
    if (puVar5[5] >= 0x10) q = (undefined4 *)*puVar5; else q = puVar5;
    (*(code *)(*piVar4 + 0xc))(piVar4,ss,0x45d,ss - 0x34,q);
    fn_82230300(auStack_70,1,0);
    fn_82230300(auStack_110,1,0);
    fn_82230300(auStack_f0,1,0);
    fn_82230300(appppuStack_130,1,0);
    return 0xa0100000;
  }
  fn_82230300(appppuStack_130,1,0);
  return 0x20100000;
}

