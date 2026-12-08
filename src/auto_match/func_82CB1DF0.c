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

extern int fn_82C97A60();
extern int fn_82CAF338();
extern int fn_82CAF7F8();
extern void fn_82CBD918();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82CB1DF0(void *param_1,uint *param_2,longlong param_3,undefined8 param_4,undefined8 param_5,
                short *param_6,int param_7,int param_8)

{
  bool bVar1;
  short *psVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  uint uVar8;
  uint uVar9;
  short sVar11;
  ulonglong uVar10;
  void *pvVar12;
  void *pvVar13;
  short *psVar14;
  int iVar15;
  uint uVar16;
  int in_stack_00000054;
  int in_stack_0000005c;
  int iStack_c0;
  uint auStack_bc [3];
  int aiStack_b0 [6];
  
  if (*(int *)((int)param_1 + 0x5118) != 0) {
    **(uint **)((int)param_1 + 0x164) = **(uint **)((int)param_1 + 0x164) | 4;
    fn_82C97A60();
    return;
  }
  aiStack_b0[0] = in_stack_0000005c;
  aiStack_b0[1] = in_stack_00000054;
  aiStack_b0[3] = in_stack_0000005c;
  if (*(int *)((int)param_1 + 0x18c) == 0) {
    pvVar12 = (void *)((int)param_1 + 0xb64);
    pvVar13 = (void *)((int)param_1 + 0xb70);
  }
  else {
    uVar16 = *param_2 >> 0x16 & 3;
    pvVar13 = (void *)((uVar16 + 0x2e2) * 4 + (int)param_1);
    pvVar12 = (void *)((uVar16 + 0x2df) * 4 + (int)param_1);
  }
  uVar16 = 0;
  iVar5 = iStack_c0;
  aiStack_b0[2] = param_8;
  while( true ) {
    iStack_c0 = iVar5;
    psVar14 = param_6;
    iVar15 = param_7;
    fn_82CBD918(param_1,&iStack_c0,*(void **)((int)param_1 + 0x830),0x77,
                *(int *)((int)param_1 + 300));
    if (iStack_c0 != 0) {
      return;
    }
    iVar3 = (in_stack_00000054 + 2) * 4;
    psVar7 = *(short **)(param_8 * 4 + iVar15);
    psVar2 = *(short **)(iVar3 + iVar15);
    sVar11 = **(short **)((aiStack_b0[uVar16] + 4) * 4 + iVar15);
    uVar8 = (int)sVar11 - (int)*psVar7;
    uVar6 = (int)sVar11 - (int)*psVar2;
    uVar4 = (int)uVar8 >> 0x1f;
    uVar9 = (int)uVar6 >> 0x1f;
    if ((int)((uVar6 ^ uVar9) - uVar9) <
        (int)(((uVar8 ^ uVar4) - uVar4) + *(int *)((int)param_1 + 0x794))) {
      psVar2 = psVar7;
    }
    sVar11 = *psVar2 + (short)**(undefined4 **)((int)param_1 + 0x6e4);
    *psVar14 = sVar11;
    **(int **)((int)param_1 + 0x6e4) = (int)sVar11 * *(int *)((int)param_1 + 300);
    iStack_c0 = fn_82CAF338(param_1,pvVar13,param_2,param_3,*(undefined4 *)((int)param_1 + 0xcc),
                            uVar16,psVar14);
    if (iStack_c0 != 0) break;
    uVar10 = 8;
    if (uVar16 == 1) {
      uVar10 = (ulonglong)*(uint *)((int)param_1 + 0xec);
    }
    uVar16 = uVar16 + 1;
    param_3 = uVar10 + param_3;
    param_6 = psVar14 + 0x10;
    param_7 = iVar15 + 0x18;
    iVar5 = 0;
    if (3 < uVar16) {
      fn_82CBD918(param_1,&iStack_c0,*(void **)((int)param_1 + 0x834),0x77,
                  *(int *)((int)param_1 + 0x130));
      if (iStack_c0 == 0) {
        psVar7 = *(short **)(param_8 * 4 + param_7);
        psVar2 = *(short **)(iVar3 + param_7);
        sVar11 = **(short **)((in_stack_0000005c + 4) * 4 + param_7);
        uVar6 = (int)sVar11 - (int)*psVar7;
        uVar9 = (int)sVar11 - (int)*psVar2;
        uVar16 = (int)uVar6 >> 0x1f;
        uVar4 = (int)uVar9 >> 0x1f;
        bVar1 = (int)(((uVar6 ^ uVar16) - uVar16) + *(int *)((int)param_1 + 0x794)) <=
                (int)((uVar9 ^ uVar4) - uVar4);
        if (!bVar1) {
          psVar2 = psVar7;
        }
        auStack_bc[0] = (uint)bVar1;
        sVar11 = *psVar2 + (short)**(undefined4 **)((int)param_1 + 0x6e4);
        *param_6 = sVar11;
        **(int **)((int)param_1 + 0x6e4) = (int)sVar11 * *(int *)((int)param_1 + 0x130);
        iStack_c0 = fn_82CAF338(param_1,pvVar12,param_2,param_4,*(undefined4 *)((int)param_1 + 0xd0)
                                ,4,param_6);
        if (iStack_c0 == 0) {
          fn_82CBD918(param_1,&iStack_c0,*(void **)((int)param_1 + 0x834),0x77,
                      *(int *)((int)param_1 + 0x130));
          if (iStack_c0 == 0) {
            psVar7 = (short *)fn_82CAF7F8(param_1,iVar15 + 0x30,param_8,in_stack_00000054,
                                          in_stack_0000005c,auStack_bc);
            sVar11 = *psVar7 + (short)**(undefined4 **)((int)param_1 + 0x6e4);
            psVar14[0x20] = sVar11;
            **(int **)((int)param_1 + 0x6e4) = (int)sVar11 * *(int *)((int)param_1 + 0x130);
            fn_82CAF338(param_1,pvVar12,param_2,param_5,*(undefined4 *)((int)param_1 + 0xd0),5,
                        psVar14 + 0x20,psVar7);
          }
        }
      }
      return;
    }
  }
  return;
}
