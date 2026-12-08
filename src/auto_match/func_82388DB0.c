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

extern unsigned int DAT_821954d8;
extern unsigned int DAT_831d2710;
extern int NAN();
extern void fn_82359698();
extern int fn_82374BB8();
extern void fn_823807F0();
extern int fn_82389A60();
extern int fn_8238A4F0();
extern void fn_8238A5C0();
extern int fn_824BD9D8();
extern int fn_824C97F0();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82388DB0(double param_1,void *param_2)

{
  bool bVar1;
  float fVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  *(int *)((int)param_2 + 0x30) = *(int *)((int)param_2 + 0x30) + 1;
  dVar11 = 0.0;
  iVar6 = *(int *)(*(int *)(*(int *)(*(int *)((int)param_2 + 8) + 0xd4) + 0x14) + 0x14);
  if (*(int *)((int)param_2 + 0x48) != 0) {
    dVar8 = (double)(float)((double)*(float *)((int)param_2 + 0x48) - param_1);
    dVar10 = -dVar8;
    dVar9 = dVar11;
    if (*(float *)(&DAT_821954d8 + ((uint)(byte)((dVar10 < 0.0) << 2) | (uint)NAN(dVar10) << 2)) <
        0.0) {
      dVar9 = dVar8;
    }
    *(float *)((int)param_2 + 0x48) = (float)dVar9;
  }
  if (*(float *)((int)param_2 + 0x48) <= 0.0) {
    iVar5 = fn_8238A4F0(param_2);
    bVar1 = *(int *)((int)param_2 + 0x44) == 0;
    if (iVar5 == 0) {
      if (!bVar1) {
        fn_823807F0(*(void **)(*(int *)((int)param_2 + 8) + 0x664),0xb);
        *(undefined4 *)((int)param_2 + 0x44) = 0;
        *(undefined4 *)((int)param_2 + 0x48) = DAT_831d2710;
        fn_8238A5C0(param_2,-0x7de4f3bc);
      }
    }
    else if (bVar1) {
      fn_823807F0(*(void **)(*(int *)((int)param_2 + 8) + 0x664),0xc);
      *(undefined4 *)((int)param_2 + 0x44) = 1;
      *(undefined4 *)((int)param_2 + 0x48) = DAT_831d2710;
      fn_8238A5C0(param_2,-0x7de4bbd4);
      puVar3 = *(undefined4 **)(*(int *)((int)param_2 + 8) + 0xa8);
      piVar4 = (int *)puVar3[1];
      for (piVar7 = (int *)*puVar3; piVar7 != piVar4; piVar7 = piVar7 + 2) {
        fn_824C97F0(*(void **)(*piVar7 + 0x28),"HeroMoment");
      }
    }
  }
  fVar2 = (float)((double)*(float *)((int)param_2 + 0xc) - param_1);
  *(float *)((int)param_2 + 0xc) = fVar2;
  if (((((double)fVar2 <= dVar11) && (iVar6 == 0)) &&
      ((*(int *)((int)param_2 + 0x24) == 0 ||
       ((*(int *)((int)param_2 + 0x28) == 0 || (iVar5 = fn_82389A60(param_2), iVar5 != 0)))))) &&
     (*(int *)(*(int *)((int)*(void **)((int)param_2 + 8) + 0x90) + 0x508) == 0)) {
    fn_82359698(*(void **)((int)param_2 + 8),0xc);
  }
  if ((*(int *)((int)param_2 + 0x18) == 0) &&
     (fVar2 = (float)((double)*(float *)((int)param_2 + 0x10) - param_1),
     *(float *)((int)param_2 + 0x10) = fVar2, (double)fVar2 <= dVar11)) {
    *(undefined4 *)((int)param_2 + 0x18) = 1;
    fn_82374BB8(*(undefined4 *)((int)param_2 + 8));
  }
  if (iVar6 != 0) {
    *(undefined4 *)((int)param_2 + 0x20) = 1;
  }
  if ((((*(int *)((int)param_2 + 0x18) != 0) && (*(int *)((int)param_2 + 0x20) != 0)) &&
      (iVar6 == 0)) && (*(int *)((int)param_2 + 0x1c) != 0)) {
    fn_824BD9D8(*(undefined4 *)(*(int *)((int)param_2 + 8) + 0x90));
    *(undefined4 *)((int)param_2 + 0x1c) = 0;
  }
  iVar6 = fn_82389A60(param_2);
  return iVar6;
}
