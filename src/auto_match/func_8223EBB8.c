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
extern int fn_8223F468();
extern void fn_8223F508();
extern int fn_8223F5A0();
extern int fn_8223F670();
extern int fn_8223F7A8();
extern unsigned int * fn_822402F8();

/* WARNING: Inlined function: __savegprlr_24 */

undefined8
fn_8223EBB8(undefined8 param_1,int *param_2,undefined8 param_3,int param_4,undefined8 param_5,
           char param_6)

{
  int iVar1;
  ulonglong uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  int aiStack_c0 [4];
  undefined4 ***apppuStack_b0 [4];
  uint uStack_a0;
  uint uStack_9c;
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [40];
  
  if ((*(uint *)(param_4 + 0x14) & 0x4000) == 0) {
    (**(code **)(*param_2 + 0x1c))();
  }
  else {
    iVar1 = **(int **)(param_4 + 0x30);
    aiStack_c0[0] = iVar1;
    fn_8223F508(iVar1);
    piVar3 = (int *)fn_8223F468(aiStack_c0);
    if (iVar1 != 0) {
      puVar4 = (undefined4 *)fn_8223F5A0(iVar1);
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)(puVar4,1);
      }
    }
    fn_82230300(apppuStack_b0,0,0);
    if (param_6 == '\0') {
      (**(code **)(*piVar3 + 0x10))(auStack_70,piVar3);
      fn_822402F8(apppuStack_b0,auStack_70);
      puVar5 = auStack_70;
    }
    else {
      (**(code **)(*piVar3 + 0x14))(auStack_90);
      fn_822402F8(apppuStack_b0,auStack_90);
      puVar5 = auStack_90;
    }
    fn_82230300(puVar5,1,0);
    uVar8 = (ulonglong)uStack_a0;
    if (((longlong)*(ulonglong *)(param_4 + 0x20) < 1) ||
       (uVar2 = *(ulonglong *)(param_4 + 0x20) & 0xffffffff, lVar9 = uVar2 - uVar8, uVar2 <= uVar8))
    {
      lVar9 = 0;
    }
    if ((*(uint *)(param_4 + 0x14) & 0x1c0) != 0x40) {
      puVar6 = (undefined8 *)fn_8223F7A8(aiStack_c0,param_2,param_3,param_5,lVar9);
      param_3 = *puVar6;
      uVar8 = (ulonglong)uStack_a0;
      lVar9 = 0;
    }
    if (uStack_9c < 0x10) {
      apppuStack_b0[0] = apppuStack_b0;
    }
    puVar6 = (undefined8 *)fn_8223F670(aiStack_c0,param_2,param_3,apppuStack_b0[0],uVar8);
    uVar7 = *puVar6;
    *(undefined8 *)(param_4 + 0x20) = 0;
    fn_8223F7A8(param_1,param_2,uVar7,param_5,lVar9);
    fn_82230300(apppuStack_b0,1,0);
  }
  return param_1;
}
