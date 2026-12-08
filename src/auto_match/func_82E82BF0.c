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

extern int LZCOUNT();
extern int fn_82E829D0();
extern void fn_82F02390();
extern void fn_82F023B0();
extern int fn_82F02410();
extern int fn_82F025F0();
extern unsigned int lbl_8215F668;

/* WARNING: Inlined function: __savegprlr_23 */

void fn_82E82BF0(void *param_1,uint param_2,int *param_3,int param_4,ulonglong param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int in_stack_0000005c;
  undefined4 in_stack_00000064;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000074;
  int in_stack_0000007c;
  undefined1 in_stack_0000008f;
  undefined1 in_stack_00000097;
  undefined1 in_stack_0000009f;
  
  iVar9 = 0;
  if (*(int *)((int)param_1 + 0x76c8) != 0) {
    *(undefined4 *)((int)param_1 + 0x6f4c) = 0;
    param_5 = 0;
    *(undefined4 *)((int)param_1 + 0x5a4) = 0;
    *(undefined4 *)((int)param_1 + 0x6f58) = 0;
    *(undefined4 *)((int)param_1 + 0x6f7c) = 0;
    *(undefined4 *)((int)param_1 + 0x4f0) = 0;
  }
  if (param_4 != 0) {
    fn_82F02390(*(void **)((int)param_1 + 0x1ebc),param_2,0,
                (uint)LZCOUNT(*(int *)((int)param_1 + 4) + -8) >> 5);
  }
  fn_82E829D0(param_1);
  *(undefined4 *)((int)param_1 + 0xa40) =
       *(undefined4 *)(&lbl_8215F668 + *(int *)((int)param_1 + 0x88c) * 4);
  if (*(double *)((int)param_1 + 0x1e08) < 31.0) {
    iVar6 = (int)*(double *)((int)param_1 + 0x1e08);
  }
  else {
    iVar6 = 0x1f;
  }
  if (*(double *)((int)param_1 + 0x1ed0) < 2047.0) {
    iVar7 = (int)*(double *)((int)param_1 + 0x1ed0);
  }
  else {
    iVar7 = 0x7ff;
  }
  *(undefined4 *)((int)param_1 + 0x888) = 3;
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),3,2);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x88c),3);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x6f5c),2);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),iVar6 >> 2,3);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),iVar7 >> 6,5);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x880),1);
  uVar1 = *(uint *)((int)param_1 + 0x31c);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),
              (longlong)((int)uVar1 >> 1) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 1) != 0) + -1,0xc
             );
  uVar1 = *(uint *)((int)param_1 + 800);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),
              (longlong)((int)uVar1 >> 1) + (ulonglong)((int)uVar1 < 0 && (uVar1 & 1) != 0) + -1,0xc
             );
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x6f48),1);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x6f4c),1);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x6f58),1);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x5a4),1);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),1,1);
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x6f7c),1);
  param_5 = -(ulonglong)(*(int *)((int)param_1 + 0xb08) == 0) & param_5;
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),param_5,1);
  if ((int)param_5 != 0) {
    fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),
                (ulonglong)*(uint *)((int)param_1 + 0x328) - 1,0xe);
    fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),
                (ulonglong)*(uint *)((int)param_1 + 0x32c) - 1,0xe);
    fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),param_7,1);
    if ((int)param_7 != 0) {
      *(int *)((int)param_1 + 0x6f64) = (int)param_8;
      fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),param_8,4);
      if (*(int *)((int)param_1 + 0x6f64) == 0xf) {
        fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x6f68),8)
        ;
        fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x6f6c),8)
        ;
      }
    }
    fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),in_stack_0000005c,1);
    if (in_stack_0000005c != 0) {
      *(undefined4 *)((int)param_1 + 0x6f70) = in_stack_00000064;
      fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),in_stack_00000064,1);
      if (*(int *)((int)param_1 + 0x6f70) == 0) {
        *(undefined4 *)((int)param_1 + 0x6f74) = in_stack_0000006c;
        *(undefined4 *)((int)param_1 + 0x6f78) = in_stack_00000074;
        fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),in_stack_0000006c,8);
        uVar4 = (ulonglong)*(uint *)((int)param_1 + 0x6f78);
        uVar5 = 4;
      }
      else {
        uVar1 = (uint)(*(double *)((int)param_1 + 0x1e08) * 31.746031746031747 + 0.5);
        uVar4 = (ulonglong)uVar1;
        if (0x10000 < (int)uVar1) {
          uVar4 = 0x10000;
        }
        uVar5 = 0x10;
        uVar4 = uVar4 - 1;
      }
      fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),uVar4,uVar5);
    }
    fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),in_stack_0000007c,1);
    if (in_stack_0000007c != 0) {
      fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),in_stack_0000008f,8);
      fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),in_stack_00000097,8);
      fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),in_stack_0000009f,8);
    }
  }
  fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x4f0),1);
  if (*(int *)((int)param_1 + 0x4f0) != 0) {
    fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),*(undefined4 *)((int)param_1 + 0x4ec),5);
    fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),
                (ulonglong)*(uint *)((int)param_1 + 0x364) - 6,4);
    fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),
                (ulonglong)*(uint *)((int)param_1 + 0x368) - 4,4);
    uVar1 = *(uint *)((int)param_1 + 0x364);
    uVar2 = *(uint *)((int)param_1 + 0x368);
    if (0 < *(int *)((int)param_1 + 0x4ec)) {
      piVar8 = (int *)((int)param_1 + 1000);
      do {
        iVar6 = piVar8[0x21];
        piVar8 = piVar8 + 1;
        uVar3 = *(uint *)((int)param_1 + 0x368);
        fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),
                    *piVar8 + (1 << (uVar1 & 0x3f)) + -1 >> (*(uint *)((int)param_1 + 0x364) & 0x3f)
                    ,0x10);
        fn_82F02410(*(undefined4 *)((int)param_1 + 0x1ebc),
                    iVar6 + (1 << (uVar2 & 0x3f)) + -1 >> (uVar3 & 0x3f),0x10);
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)((int)param_1 + 0x4ec));
    }
  }
  if (param_4 != 0) {
    fn_82F025F0(*(undefined4 *)((int)param_1 + 0x1ebc));
    *param_3 = (0x27U - *(int *)(*(int *)((int)param_1 + 0x1ebc) + 0x10) >> 3) +
               *(int *)(*(int *)((int)param_1 + 0x1ebc) + 4);
    fn_82F023B0(*(void **)((int)param_1 + 0x1ebc));
  }
  return;
}
