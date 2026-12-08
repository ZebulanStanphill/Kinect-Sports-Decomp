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

extern void fn_8229F910();
extern void fn_8229FDA0();
extern void fn_822A02D8();
extern int fn_82358FD8();
extern int fn_82535298();
extern void fn_82536288();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8238D478(int *param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  longlong lVar7;
  double dVar8;
  ulonglong uStack_840;
  int iStack_838;
  int iStack_834;
  undefined1 auStack_830 [2064];
  
  dVar8 = (double)(**(code **)(*param_1 + 0x84))();
  uVar5 = (**(code **)(*param_1 + 0x88))(param_1);
  if ((uVar5 & 0xffffffff) != 0) {
    uVar1 = param_1[5];
    param_1[5] = (int)(uVar1 + uVar5);
    lVar7 = (uVar1 + uVar5) - (ulonglong)(uint)param_1[3];
    uVar1 = (uint)lVar7;
    pvVar2 = *(void **)(*(int *)(param_1[2] + 0xd4) + 0xc);
    uVar5 = ZEXT48(pvVar2);
    fn_8229FDA0(pvVar2,-((int)uVar1 >> 0x1f) - (uint)(lVar7 != 0) & uVar1);
  }
  if (0.0 < dVar8) {
    param_1[6] = (int)(float)(dVar8 + (double)(float)param_1[6]);
    uStack_840 = uStack_840 & 0xffffffff;
    iVar3 = *(int *)(param_1[2] + 0xd4);
    iStack_834 = 0;
    iStack_838 = 0;
    fn_822A02D8((float)dVar8,(void *)uVar5,&uStack_840,&iStack_834);
    fn_82358FD8(*(void **)(iVar3 + 0x1c),(int)auStack_830,0x400,-0x7de551cc);
    uStack_840 = (ulonglong)iStack_838;
    fn_8229F910(*(void **)(iVar3 + 0xc),(int)auStack_830,(double)(longlong)iStack_834,
                (double)(longlong)uStack_840);
    iVar4 = param_1[2];
    iVar3 = param_1[6];
    *(int *)(iVar4 + 200) = iVar3;
    *(undefined4 *)(iVar4 + 0xbc) = 1;
    *(int *)(iVar4 + 0xc4) = iVar3;
    *(undefined4 *)(iVar4 + 0xc0) = 0xffffffff;
  }
  uStack_840 = CONCAT44(*(undefined4 *)(param_1[2] + 0x2fc),(*((unsigned int *)(&(uStack_840)) + 1)));
  uVar6 = fn_82535298(&uStack_840,**(undefined4 **)(param_1[2] + 0x9b8),0xffffffff83296bc0,
                      0xffffffff83296bd0);
  uStack_840 = CONCAT44(uVar6,(*((unsigned int *)(&(uStack_840)) + 1)));
  fn_82536288(&uStack_840);
  return;
}
