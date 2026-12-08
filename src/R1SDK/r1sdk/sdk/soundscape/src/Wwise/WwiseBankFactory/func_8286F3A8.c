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

extern int fn_82230300();
extern unsigned __int64 fn_8223B688();
extern int fn_8223DFF0();
extern unsigned __int64 fn_82240378();
extern unsigned char fn_828647C0();
extern unsigned __int64 fn_828648B8();
extern int fn_82865170();
extern unsigned int fn_828663F0();
extern unsigned char fn_82866418();
extern int fn_82868378();
extern int fn_8286A3D8();
extern unsigned __int64 fn_8286DA10();
extern __int64 fn_8287A7A8();
extern void fn_82FE9528();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_8286F3A8(int param_1,longlong param_2)

{
  unsigned int stack0x00000000 = 0;

  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  uchar uVar9;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  int iVar7;
  int *piVar8;
  uint *puVar10;
  undefined4 *****apppppuStack_130 [5];
  uint uStack_11c;
  
  uVar2 = ZEXT48(&stack0x00000000);
  puVar10 = *(uint **)(param_1 + 0x14);
  while( true ) {
    if (puVar10 == *(uint **)(param_1 + 0x18)) {
      return 0xffffffffa0100000;
    }
    lVar3 = fn_8287A7A8((ulonglong)*puVar10);
    uVar9 = fn_828647C0((int)lVar3,(int)param_2);
    if (uVar9 != '\0') break;
    puVar10 = puVar10 + 1;
  }
  uVar1 = *puVar10;
  fn_828648B8(uVar2 - 0xd0,param_2);
  fn_8223B688(uVar2 - 0x130,uVar2 - 0xd0);
  fn_82230300(uVar2 - 0xd0,1,0);
  if (uStack_11c < 0x10) {
    apppppuStack_130[0] = apppppuStack_130;
  }
  fn_82FE9528(apppppuStack_130[0],-0x7d791310,uVar1);
  if ((undefined4 ******)apppppuStack_130[0] == (undefined4 ******)0x1) {
    uVar5 = 0x20100000;
  }
  else {
    fn_828648B8(uVar2 - 0xb0,param_2);
    uVar4 = fn_8223B688(uVar2 - 0x90,uVar2 - 0xb0);
    uVar5 = fn_8286A3D8(uVar4,0,0xffffffff82021b44,0x1d);
    uVar4 = fn_8223DFF0(uVar5,0xffffffff82021b3c,4);
    fn_82240378(uVar2 - 0xf0,uVar4);
    fn_82230300(uVar2 - 0x90,1,0);
    fn_82230300(uVar2 - 0xb0,1,0);
    uVar4 = fn_8223B688(uVar2 - 0x50,uVar2 - 0xf0);
    uVar6 = fn_82868378();
    fn_8286DA10(uVar6,uVar4);
    iVar7 = fn_82865170();
    fn_82866418(iVar7);
    fn_828648B8(uVar2 - 0x110,param_2);
    iVar7 = fn_82865170();
    piVar8 = (int *)fn_828663F0(iVar7);
    uVar4 = fn_8223B688(uVar2 - 0x70,uVar2 - 0x110);
    if (0xf < ((uint *)uVar4)[5]) {
      uVar4 = (ulonglong)*(uint *)uVar4;
    }
    (**(code **)(*piVar8 + 0xc))(piVar8,0xffffffff82021bb0,0x3bd,0xffffffff82021b64,uVar4);
    fn_82230300(uVar2 - 0x70,1,0);
    fn_82230300(uVar2 - 0x110,1,0);
    fn_82230300(uVar2 - 0xf0,1,0);
    uVar5 = 0xffffffffa0100000;
  }
  fn_82230300(uVar2 - 0x130,1,0);
  return uVar5;
}
