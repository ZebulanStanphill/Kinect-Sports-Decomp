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

extern void fn_8267C498();
extern void fn_826944C8();
extern void fn_82696330();
extern int fn_8269D300();
extern int fn_826A76D0();
extern int fn_82700248();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_827187F8(int *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  char cVar6;
  uint uVar5;
  longlong lVar7;
  int aiStack_a0 [4];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined2 uStack_88;
  undefined1 uStack_86;
  undefined1 uStack_85;
  undefined1 uStack_84;
  undefined1 uStack_83;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined2 uStack_78;
  undefined1 uStack_76;
  undefined1 uStack_75;
  undefined1 uStack_74;
  undefined1 uStack_73;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined1 uStack_66;
  undefined1 uStack_65;
  undefined1 uStack_64;
  undefined1 uStack_63;
  undefined1 auStack_60 [20];
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  
  iVar3 = (**(code **)(*param_1 + 0x5c))();
  fn_826A76D0(aiStack_a0,param_2,iVar3 + 0x78);
  piVar4 = (int *)(**(code **)(*param_1 + 0x40))(param_1);
  if (*(int *)(aiStack_a0[0] + 0x10) != 0) {
    auStack_60[0] = 0;
    if ((((*param_2 == 0x40) || (*param_2 == 0x80)) &&
        (cVar6 = (**(code **)(param_1[0x1a] + 0x2c))
                           (param_1 + 0x1a,iVar3 + 0x78,aiStack_a0,auStack_60), cVar6 != '\0')) &&
       (5 < *(byte *)(iVar3 + 0x7c))) {
      uVar5 = fn_8269D300(piVar4,param_1);
      if (((uVar5 & 0xff) == 0) || (bVar2 = true, (*(ushort *)(piVar4 + 0x2c0) & 1) == 0)) {
        bVar2 = false;
      }
      if ((bVar2) && (iVar3 = fn_82700248(piVar4 + 0x28b,4), iVar3 != 0)) {
        iVar1 = *param_2;
        iStack_4c = param_2[1];
        iStack_48 = param_2[2];
        iStack_44 = param_2[3];
        *(undefined4 *)(iVar3 + 4) = 2;
        param_1[1] = param_1[1] + 1;
        if (*(void **)(iVar3 + 8) != (void *)0x0) {
          fn_8267C498(*(void **)(iVar3 + 8));
        }
        *(int **)(iVar3 + 8) = param_1;
        if (*(void **)(iVar3 + 0xc) != (void *)0x0) {
          fn_8267C498(*(void **)(iVar3 + 0xc));
        }
        *(undefined4 *)(iVar3 + 0xc) = 0;
        *(int *)(iVar3 + 0x10) = iVar1;
        *(int *)(iVar3 + 0x14) = iStack_4c;
        *(int *)(iVar3 + 0x18) = iStack_48;
        *(int *)(iVar3 + 0x1c) = iStack_44;
      }
    }
    fn_82696330(auStack_60);
  }
  if (*param_2 == 0x40) {
    if ((*param_3 & 1) == 0) {
      uStack_88 = *(undefined2 *)(param_2 + 2);
      uStack_86 = *(undefined1 *)((int)param_2 + 10);
      uStack_90 = 0x20000;
      uStack_8c = 0;
      uStack_85 = 0;
      uStack_84 = 0;
      uStack_83 = 0;
      cVar6 = (**(code **)(*param_1 + 0xe8))(param_1,&uStack_90);
      if (cVar6 != '\0') {
        *param_3 = *param_3 | 1;
      }
    }
    uVar5 = fn_8269D300(piVar4,param_1);
    if (((uVar5 & 0xff) == 0) || (bVar2 = true, (*(ushort *)(piVar4 + 0x2c0) & 1) == 0)) {
      bVar2 = false;
    }
    if (((bVar2) && ((*(short *)(param_2 + 2) == 0xd || (*(short *)(param_2 + 2) == 0x20)))) &&
       ((cVar6 = (**(code **)(*param_1 + 0xb8))(param_1), cVar6 != '\0' ||
        ((uVar5 = (uint)piVar4[0x2c0] >> 0x1a & 3, uVar5 != 3 && (uVar5 == 1)))))) {
      uStack_7c = 0;
      uStack_78 = 0;
      uStack_80 = 0x400;
      uStack_76 = 0;
      uStack_75 = 0xff;
      uStack_74 = 0;
      uStack_73 = 0;
      (**(code **)(*param_1 + 0xe8))(param_1,&uStack_80);
      param_1[1] = param_1[1] + 1;
      (**(code **)(*piVar4 + 0x8c))(0,piVar4);
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_70 = 0x800;
      uStack_66 = 0;
      uStack_65 = 0xff;
      uStack_64 = 0;
      uStack_63 = 0;
      (**(code **)(*param_1 + 0xe8))(param_1,&uStack_70);
      fn_8267C498(param_1);
    }
  }
  lVar7 = (ulonglong)*(uint *)(aiStack_a0[0] + 8) - 1;
  *(int *)(aiStack_a0[0] + 8) = (int)lVar7;
  if (lVar7 == 0) {
    fn_826944C8(aiStack_a0[0]);
  }
  return 1;
}
