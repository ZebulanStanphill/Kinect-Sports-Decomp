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

extern void fn_82FB9358();
extern int fn_82FB95B0();
extern void fn_8300CCD0();
extern void fn_8300CD08();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_8302D480(int param_1,int param_2,undefined8 param_3)

{
  ushort uVar1;
  int *piVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  piVar2 = *(int **)(param_1 + 0x88);
  if (*(short *)(param_1 + 0x11c) != 0) {
    puVar7 = (undefined4 *)(param_2 + 0x18);
    *(short *)(param_2 + 0x14) = *(short *)(param_2 + 0x14) + -1;
    puVar3 = (undefined2 *)fn_82FB95B0(puVar7);
    if (puVar3 == (undefined2 *)0x0) {
      *(undefined2 *)(param_2 + 0x16) = 0;
      return 2;
    }
    *puVar3 = (short)param_3;
    fn_8300CCD0(param_2,(int)param_3);
    uVar4 = (**(code **)(*piVar2 + 0x28))(piVar2,param_3);
    *(uint *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) - (uVar4 & 0xff);
    iVar5 = (**(code **)(**(int **)(param_1 + 0x88) + 0xc))();
    uVar4 = iVar5 + 0xffffU & 0xffff;
    uVar6 = (uint)*(ushort *)(param_1 + 0x11c);
    if (uVar4 <= *(ushort *)(param_1 + 0x11c)) {
      uVar6 = uVar4;
    }
    if (uVar6 < (uint)(*(int *)(param_2 + 0x1c) - (int)*puVar7 >> 1)) {
      uVar1 = *(ushort *)*puVar7;
      fn_8300CD08(param_2,(uint)uVar1);
      uVar4 = (**(code **)(*piVar2 + 0x28))(piVar2,uVar1);
      *(short *)(param_2 + 0x14) = *(short *)(param_2 + 0x14) + 1;
      *(uint *)(param_2 + 0x10) = (uVar4 & 0xff) + *(int *)(param_2 + 0x10);
      fn_82FB9358(puVar7,0);
    }
  }
  return 1;
}
