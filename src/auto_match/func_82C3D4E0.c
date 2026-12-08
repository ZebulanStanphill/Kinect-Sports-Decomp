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

extern int fn_82C10630();
extern long fn_82C10AD0();
extern int fn_82C3CD98();
extern int fn_82C498F8();
extern int fn_82C49C68();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82C3D4E0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined8 param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar3;
  undefined4 *apuStack_60 [2];
  ulonglong uStack_58;
  void *pvVar2;
  
  apuStack_60[0] = (undefined4 *)0x0;
  pvVar2 = (void *)param_6;
  iVar1 = fn_82C10AD0(pvVar2,(void *)0x19,0x1090,apuStack_60);
  if (-1 < iVar1) {
    memset(apuStack_60[0],0,0x1090);
    *apuStack_60[0] = param_4;
    apuStack_60[0][1] = param_5;
    apuStack_60[0][2] = 0;
    apuStack_60[0][3] = 0;
    apuStack_60[0][4] = 0;
    apuStack_60[0][5] = 0;
    apuStack_60[0][0x11] = 0;
    apuStack_60[0][0x1c] = 0;
    apuStack_60[0][0x420] = 0;
    apuStack_60[0][6] = **(undefined4 **)(param_2 + 8);
    apuStack_60[0][7] = *(undefined4 *)(*(int *)(param_2 + 8) + 4);
    apuStack_60[0][8] = *(undefined4 *)(*(int *)(param_2 + 8) + 8);
    apuStack_60[0][9] = *(undefined4 *)(*(int *)(param_2 + 8) + 0xc);
    *(undefined2 *)(apuStack_60[0] + 10) = *(undefined2 *)(*(int *)(param_2 + 8) + 0x10);
    *(undefined2 *)((int)apuStack_60[0] + 0x2a) = *(undefined2 *)(*(int *)(param_2 + 8) + 0x12);
    apuStack_60[0][0xb] = *(undefined4 *)(*(int *)(param_2 + 8) + 0x14);
    apuStack_60[0][0xc] = *(undefined4 *)(*(int *)(param_2 + 8) + 0x18);
    apuStack_60[0][0xd] = *(undefined4 *)(*(int *)(param_2 + 8) + 0x1c);
    apuStack_60[0][0xe] = *(undefined4 *)(*(int *)(param_2 + 8) + 0x20);
    apuStack_60[0][0xf] = *(undefined4 *)(*(int *)(param_2 + 8) + 0x24);
    apuStack_60[0][0x10] = *(undefined4 *)(*(int *)(param_2 + 8) + 0x28);
    apuStack_60[0][0x17] = *(undefined4 *)(*(int *)(param_2 + 8) + 0x2c);
    apuStack_60[0][0x18] = param_3;
    apuStack_60[0][0x14] = 0;
    if (*(short *)(*(int *)(param_2 + 8) + 0x30) != 0) {
      iVar1 = fn_82C10AD0(pvVar2,(void *)0x19,(uint)*(ushort *)(*(int *)(param_2 + 8) + 0x30),
                          apuStack_60[0] + 0x15);
      if (iVar1 < 0) {
        return;
      }
      memcpy(apuStack_60[0][0x15],*(undefined4 *)(*(int *)(param_2 + 8) + 0x34),
             *(undefined2 *)(*(int *)(param_2 + 8) + 0x30));
      *(undefined2 *)(apuStack_60[0] + 0x16) = *(undefined2 *)(*(int *)(param_2 + 8) + 0x30);
    }
    iVar1 = apuStack_60[0][0xb];
    if (((((iVar1 == 0x57564331) || (iVar1 == 0x574d5641)) || (iVar1 == 0x574d5633)) ||
        ((iVar1 == 0x574d5632 || (iVar1 == 0x57565032)))) ||
       ((iVar1 == 0x574d5650 || ((iVar1 == 0x574d5652 || (iVar1 == 0x4d503453)))))) {
      apuStack_60[0][0x14] = 1;
    }
    *(undefined4 **)(param_1 + 0x20) = apuStack_60[0];
    uStack_58 = (ulonglong)(uint)apuStack_60[0][0x17];
    iVar3 = fn_82C498F8(0,(double)uStack_58,apuStack_60[0] + 0x11,param_1 + 0x24,apuStack_60[0][0xb]
                        ,uStack_58,*(undefined2 *)(*(int *)(param_2 + 8) + 0x30),apuStack_60[0][8],
                        apuStack_60[0][9],apuStack_60[0][0x18]);
    iVar1 = fn_82C3CD98(iVar3);
    if (-1 < iVar1) {
      if (apuStack_60[0][0x14] != 0) {
        iVar3 = fn_82C49C68(apuStack_60[0] + 0x11);
      }
      apuStack_60[0][0x14] = 0;
      iVar1 = fn_82C3CD98(iVar3);
      if (-1 < iVar1) {
        apuStack_60[0][0x421] = pvVar2;
        iVar1 = fn_82C10630(param_6,0xffffffff82c3d490,apuStack_60[0],apuStack_60[0] + 0x422);
        if (-1 < iVar1) {
          *param_7 = apuStack_60[0][0x422];
        }
      }
    }
  }
  return;
}
