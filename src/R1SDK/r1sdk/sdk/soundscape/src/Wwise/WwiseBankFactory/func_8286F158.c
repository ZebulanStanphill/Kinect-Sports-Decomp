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

extern int __0BankEntry_c_Soundscape_R1__QAA_XZ();
extern int fn_82230300();
extern unsigned __int64 fn_8223B688();
extern int fn_8223DFF0();
extern unsigned __int64 fn_82240378();
extern void fn_8257A9F0();
extern void fn_82811080();
extern int fn_82811400();
extern unsigned char fn_828647C0();
extern unsigned __int64 fn_828648B8();
extern int fn_82865170();
extern unsigned int fn_828663F0();
extern unsigned char fn_82866418();
extern int fn_82868378();
extern int fn_8286A3D8();
extern unsigned __int64 fn_8286DA10();
extern __int64 fn_8287A7A8();
extern void fn_82FE93B8();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_8286F158(int param_1,longlong param_2)

{
  unsigned int stack0x00000000 = 0;

  ulonglong uVar1;
  longlong lVar2;
  uchar uVar9;
  ulonglong uVar3;
  undefined4 ******ppppppuVar6;
  ulonglong uVar4;
  undefined8 uVar5;
  int iVar7;
  int *piVar8;
  uint *puVar10;
  int iStack_150;
  undefined1 auStack_14c [12];
  undefined4 *****apppppuStack_140 [5];
  uint uStack_12c;
  
  uVar1 = ZEXT48(&stack0x00000000);
  puVar10 = *(uint **)(param_1 + 0x14);
  if (puVar10 != *(uint **)(param_1 + 0x18)) {
    do {
      lVar2 = fn_8287A7A8((ulonglong)*puVar10);
      uVar9 = fn_828647C0((int)lVar2,(int)param_2);
      if (uVar9 == '\0') {
        uVar3 = fn_82811400(uVar1 - 0x80,4);
        uVar4 = 0xffffffff832116f8;
        fn_82811080(-0x7cdee908,0x30,uVar3);
        if ((uVar4 & 0xffffffff) == 0) {
          iStack_150 = 0;
        }
        else {
          iStack_150 = __0BankEntry_c_Soundscape_R1__QAA_XZ();
        }
        fn_8257A9F0((void *)(param_1 + 0x14),&iStack_150);
        fn_828648B8(uVar1 - 0x120,param_2);
        fn_8223B688(uVar1 - 0x140,uVar1 - 0x120);
        fn_82230300(uVar1 - 0x120,1,0);
        ppppppuVar6 = (undefined4 ******)apppppuStack_140[0];
        if (uStack_12c < 0x10) {
          ppppppuVar6 = apppppuStack_140;
        }
        fn_82FE93B8(ppppppuVar6,-0x7d791650,iStack_150,-1,auStack_14c);
        if (ppppppuVar6 != (undefined4 ******)0x1) {
          fn_828648B8(uVar1 - 0xc0,param_2);
          uVar4 = fn_8223B688(uVar1 - 0xa0,uVar1 - 0xc0);
          uVar5 = fn_8286A3D8(uVar4,0,0xffffffff82021aa0,0x1b);
          uVar4 = fn_8223DFF0(uVar5,0xffffffff82021a98,4);
          fn_82240378(uVar1 - 0xe0,uVar4);
          fn_82230300(uVar1 - 0xa0,1,0);
          fn_82230300(uVar1 - 0xc0,1,0);
          uVar4 = fn_8223B688(uVar1 - 0x80,uVar1 - 0xe0);
          uVar3 = fn_82868378();
          fn_8286DA10(uVar3,uVar4);
          iVar7 = fn_82865170();
          fn_82866418(iVar7);
          fn_828648B8(uVar1 - 0x100,param_2);
          iVar7 = fn_82865170();
          piVar8 = (int *)fn_828663F0(iVar7);
          uVar4 = fn_8223B688(uVar1 - 0x60,uVar1 - 0x100);
          if (0xf < ((uint *)uVar4)[5]) {
            uVar4 = (ulonglong)*(uint *)uVar4;
          }
          (**(code **)(*piVar8 + 0xc))(piVar8,0xffffffff82021ae8,0x393,0xffffffff82021abc,uVar4);
          fn_82230300(uVar1 - 0x60,1,0);
          fn_82230300(uVar1 - 0x100,1,0);
          fn_82230300(uVar1 - 0xe0,1,0);
          fn_82230300(uVar1 - 0x140,1,0);
          return 0xffffffffa0100000;
        }
        fn_82230300(uVar1 - 0x140,1,0);
      }
      puVar10 = puVar10 + 1;
    } while (puVar10 != *(uint **)(param_1 + 0x18));
  }
  return 0x20100000;
}
