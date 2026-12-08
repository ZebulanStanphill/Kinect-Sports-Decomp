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

extern void fn_82CE5410();
extern int fn_82CE7EE0();
extern int fn_82CEAC20();
extern int fn_82CEAF18();
extern int fn_82CEAF20();
extern int fn_82CEB070();
extern int fn_82CEB498();
extern int fn_82D04AB8();
extern int fn_82D04C78();
extern int fn_82D04CD0();
extern int fn_82D056B8();
extern void fn_82E0E5A8();
extern void fn_82E0E830();
extern unsigned int lbl_82196FAC;

/* WARNING: Inlined function: __savegprlr_19 */

void fn_82E10D38(undefined8 param_1,int *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  longlong lVar11;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  uint uStack_1a8;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  uint uStack_178;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  uint uStack_148;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  uint uStack_118;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  uint uStack_e8;
  undefined4 auStack_c0 [20];
  
  fn_82D04AB8(param_3,0xffffffff8214aa98);
  iVar9 = 0;
  fn_82CE7EE0(&uStack_f0);
  iVar7 = 0;
  if (0 < param_2[1]) {
    iVar8 = 0;
    do {
      puVar5 = (undefined4 *)fn_82CEAF20(param_1,*(undefined4 *)(iVar8 + *param_2));
      fn_82CE7EE0(&uStack_120);
      fn_82E0E5A8((uint)*(byte *)(puVar5 + 3),(uint)*(byte *)((int)puVar5 + 0xd),&uStack_120);
      iVar6 = fn_82D056B8(&uStack_f0,0xffffffff8214ac10,uStack_120,*puVar5);
      fn_82CE5410();
      uStack_11c = 0;
      if ((uStack_118 & 0x80000000) == 0) {
        (**(code **)(**(int **)(iVar6 + 0xc) + 0x10))
                  (*(int **)(iVar6 + 0xc),uStack_120,uStack_118 & 0x3fffffff,1);
      }
      iVar7 = iVar7 + 1;
      uStack_120 = 0;
      iVar8 = iVar8 + 4;
      uStack_118 = 0x80000000;
    } while (iVar7 < param_2[1]);
  }
  uVar1 = uStack_f0;
  uVar3 = fn_82CEAF18(param_1);
  uVar4 = fn_82CEAC20(param_1);
  fn_82D056B8(param_3,0xffffffff8214aab0,uVar4,uVar3,uVar1);
  fn_82CE7EE0(&uStack_1b0);
  fn_82CE7EE0(&uStack_150);
  lVar11 = 0;
  iVar7 = fn_82CEAF18(param_1);
  if (0 < iVar7) {
    iVar7 = 0;
    do {
      if ((iVar9 < param_2[1]) && (*(int *)(iVar7 + *param_2) == (int)lVar11)) {
        puVar5 = (undefined4 *)fn_82CEAF20(param_1,lVar11);
        uVar1 = *puVar5;
        uVar3 = fn_82CEAC20(param_1);
        fn_82D056B8(&uStack_1b0,0xffffffff8214ac64,uVar3,uVar1);
        fn_82D04C78((int)&uStack_1b0,&lbl_82196FAC);
        auStack_c0[0] = 0;
        iVar8 = fn_82CEB070((void *)param_1,(void *)*puVar5);
        fn_82CEB498((void *)param_1,iVar8,auStack_c0);
        fn_82CE7EE0(&uStack_180);
        fn_82E0E830(auStack_c0,(uint)*(byte *)(puVar5 + 3),(uint)*(byte *)((int)puVar5 + 0xd),
                    &uStack_180);
        iVar8 = fn_82D04CD0(&uStack_150,uStack_180,0xffffffff82196fac,0,0,0,0);
        iVar9 = iVar9 + 1;
        iVar7 = iVar7 + 4;
        fn_82CE5410();
        uStack_17c = 0;
        if ((uStack_178 & 0x80000000) == 0) {
          (**(code **)(**(int **)(iVar8 + 0xc) + 0x10))
                    (*(int **)(iVar8 + 0xc),uStack_180,uStack_178 & 0x3fffffff,1);
        }
        uStack_180 = 0;
        uStack_178 = 0x80000000;
      }
      else {
        fn_82D04C78((int)&uStack_1b0,"-1,");
      }
      lVar11 = lVar11 + 1;
      iVar8 = fn_82CEAF18(param_1);
    } while ((int)lVar11 < iVar8);
  }
  uVar2 = uStack_150;
  uVar1 = uStack_1b0;
  uVar3 = fn_82CEAC20(param_1);
  uVar4 = fn_82CEAC20(param_1);
  fn_82D056B8(param_3,0xffffffff8214ac20,uVar4,uVar3,uVar1,uVar2);
  iVar9 = fn_82D04C78((int)param_3,"\t}\r\n");
  fn_82CE5410();
  piVar10 = *(int **)(iVar9 + 0xc);
  uStack_14c = 0;
  if ((uStack_148 & 0x80000000) == 0) {
    piVar10 = (int *)(**(code **)(*piVar10 + 0x10))(piVar10,uStack_150,uStack_148 & 0x3fffffff,1);
  }
  uStack_150 = 0;
  uStack_148 = 0x80000000;
  fn_82CE5410();
  piVar10 = (int *)piVar10[3];
  uStack_1ac = 0;
  if ((uStack_1a8 & 0x80000000) == 0) {
    piVar10 = (int *)(**(code **)(*piVar10 + 0x10))(piVar10,uStack_1b0,uStack_1a8 & 0x3fffffff,1);
  }
  uStack_1b0 = 0;
  uStack_1a8 = 0x80000000;
  fn_82CE5410();
  uStack_ec = 0;
  if ((uStack_e8 & 0x80000000) == 0) {
    (**(code **)(*(int *)piVar10[3] + 0x10))((int *)piVar10[3],uStack_f0,uStack_e8 & 0x3fffffff,1);
  }
  return;
}
