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

extern int __0hkRenamedClassNameRegistry__QAA_PBUhkVersionRegistryClassRename__PBVhkClassNameRegistry___Z();
extern unsigned int ___7ValidatedClassNameRegistry__6B_;
extern unsigned int ___7hkBaseObject__6B_;
extern unsigned int ___7hkDynamicClassNameRegistry__6B_;
extern unsigned int ___7hkRenamedClassNameRegistry__6B_;
extern void fn_82CE4118();
extern void fn_82CE5410();
extern int fn_82CEB868();
extern int fn_82D00388();
extern int fn_82D003F0();
extern int fn_82D00450();
extern int fn_82E09B50();
extern int fn_82E12520();
extern int fn_82E132A0();
extern int fn_82E13B70();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_82E13F28(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  int *piVar3;
  int *piVar4;
  undefined8 uVar2;
  int iVar5;
  int *piVar6;
  int *piStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined **ppuStack_80;
  undefined2 uStack_7a;
  undefined4 uStack_78;
  undefined1 auStack_74 [20];
  undefined **appuStack_60 [2];
  undefined1 auStack_58 [16];
  int *piStack_48;
  
  piStack_b8 = (int *)0x0;
  uStack_b4 = 0;
  uStack_b0 = 0x80000000;
  fn_82E132A0(param_1,param_3,param_4,&piStack_b8);
  fn_82D00388(auStack_90,0);
  fn_82D00388(auStack_a0,0);
  piVar3 = (int *)fn_82E13B70(param_1,param_3);
  piVar4 = (int *)fn_82E13B70(param_1,param_4);
  __0hkRenamedClassNameRegistry__QAA_PBUhkVersionRegistryClassRename__PBVhkClassNameRegistry___Z
            (appuStack_60,0,piVar4);
  uStack_78 = 0;
  uStack_7a = 1;
  ppuStack_80 = (undefined **)&___7hkDynamicClassNameRegistry__6B_;
  fn_82D00388(auStack_74,0);
  ppuStack_80 = (undefined **)&___7ValidatedClassNameRegistry__6B_;
  for (puVar1 = param_2; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[3]) {
    if (puVar1[2] != 0) {
      fn_82E09B50(&ppuStack_80);
    }
    fn_82E12520(appuStack_60,*puVar1);
  }
  (**(code **)(*piVar3 + 0x30))(piVar3,auStack_58);
  (**(code **)(*piVar4 + 0x24))(piVar4,&ppuStack_80);
  for (puVar1 = param_2; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[3]) {
    piVar4 = (int *)puVar1[1];
    if (piVar4 != (int *)0x0) {
      piVar6 = piVar4 + 3;
      iVar5 = *piVar6;
      while (iVar5 != 0) {
        if (*piVar4 == -1) {
          uVar2 = (**(code **)(*piVar3 + 0x10))(piVar3,*piVar6);
          iVar5 = fn_82CEB868(uVar2,0);
          *piVar4 = iVar5;
        }
        if (piVar4[1] == -1) {
          uVar2 = fn_82D00450(auStack_58,*piVar6,*piVar6);
          if (piStack_48 == (int *)0x0) {
            uVar2 = 0;
          }
          else {
            uVar2 = (**(code **)(*piStack_48 + 0x10))(piStack_48,uVar2);
          }
          iVar5 = fn_82CEB868(uVar2,0);
          piVar4[1] = iVar5;
        }
        piVar6 = piVar4 + 8;
        iVar5 = piVar4[8];
        piVar4 = piVar4 + 5;
      }
    }
  }
  piVar3 = (int *)(*(int *)(*piStack_b8 + 8) + 0xc);
  iVar5 = *piVar3;
  while (iVar5 != 0) {
    piVar3 = (int *)(*piVar3 + 0xc);
    iVar5 = *piVar3;
  }
  *piVar3 = (int)param_2;
  fn_82D003F0(auStack_74);
  ppuStack_80 = &___7hkBaseObject__6B_;
  appuStack_60[0] = (undefined **)&___7hkRenamedClassNameRegistry__6B_;
  if (piStack_48 != (int *)0x0) {
    fn_82CE4118(piStack_48);
  }
  fn_82D003F0(auStack_58);
  appuStack_60[0] = &___7hkBaseObject__6B_;
  fn_82D003F0(auStack_a0);
  iVar5 = fn_82D003F0(auStack_90);
  fn_82CE5410();
  uStack_b4 = 0;
  if ((uStack_b0 & 0x80000000) == 0) {
    (**(code **)(**(int **)(iVar5 + 0xc) + 0x10))
              (*(int **)(iVar5 + 0xc),piStack_b8,uStack_b0 & 0x3fffffff,4);
  }
  return 0;
}
