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

extern void fn_82C40BA0();
extern void fn_82C40C70();
extern void fn_82C40D20();
extern void fn_82C40DC8();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_82C40E58(void *param_1,int param_2,short *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short sVar7;
  ulonglong uVar8;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  short *psStack_38;
  uint uStack_34;
  
  if (*(short *)((int)param_1 + 0x22) != 0) {
    uVar8 = 0;
    do {
      uVar1 = *(ushort *)((int)param_1 + 0xd2);
      uVar2 = *(ushort *)((int)param_1 + 0x22);
      uStack_34 = (uint)uVar1;
      psStack_38 = (short *)((int)((uVar8 & 0xffffffff) << 1) + (int)param_3);
      iVar3 = (int)((uVar8 & 0xffffffff) << 2);
      uStack_40 = *(undefined4 *)((int)uVar8 * 0x6f0 + *(int *)((int)param_1 + 0x140) + 0x38);
      sVar7 = *psStack_38;
      uStack_3c = *(undefined4 *)(iVar3 + param_2);
      *psStack_38 = 0;
      iVar5 = (int)sVar7 + (uint)uVar1;
      iVar3 = *(int *)(iVar3 + *(int *)((int)param_1 + 0x164));
      if ((int)uStack_34 < iVar3) {
        iVar4 = iVar3;
        if (iVar5 <= iVar3) {
          iVar4 = iVar5;
        }
        if (*(int *)((int)param_1 + 0x100) < iVar3) {
          return 0xffffffff80004005;
        }
        iVar3 = *(int *)((int)param_1 + 0x60);
        uVar6 = (uint)uVar2;
        if (iVar3 == 0x3d) {
          fn_82C40DC8(param_1,&uStack_34,iVar4,&psStack_38,&uStack_3c,&uStack_40,uVar6);
        }
        else if (iVar3 == 0x4e) {
          fn_82C40D20(param_1,&uStack_34,iVar4,&psStack_38,&uStack_3c,&uStack_40,uVar6);
        }
        else if (iVar3 == 0x5e) {
          fn_82C40C70(param_1,&uStack_34,iVar4,&psStack_38,&uStack_3c,&uStack_40,uVar6);
        }
        else {
          fn_82C40BA0(param_1,&uStack_34,iVar4,&psStack_38,&uStack_3c,&uStack_40,uVar6);
        }
      }
      sVar7 = (short)uVar8 + 1;
      uVar8 = (ulonglong)sVar7;
    } while ((int)sVar7 < (int)(uint)*(ushort *)((int)param_1 + 0x22));
  }
  if (*(ushort *)((int)param_1 + 0x22) != 0) {
    sVar7 = 0;
    do {
      sVar7 = sVar7 + 1;
    } while ((int)sVar7 < (int)(uint)*(ushort *)((int)param_1 + 0x22));
  }
  *(short *)((int)param_1 + 0xd2) = *param_3 + *(short *)((int)param_1 + 0xd2);
  return 0;
}
