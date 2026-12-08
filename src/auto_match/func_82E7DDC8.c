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

extern void fn_82E44260();
extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82E66D68();
extern int fn_82EF3B58();
extern int fn_82EF4418();
extern int fn_82EF4420();
extern int fn_82EF4428();

/* WARNING: Inlined function: __savegprlr_23 */

int fn_82E7DDC8(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  void *pvStack_70;
  int *piStack_6c;
  uint auStack_68 [2];
  uint auStack_60 [4];
  
  uVar1 = auStack_60[0];
  auStack_60[0] = auStack_60[0] & 0x81ffffff | 0x4000000;
  piStack_6c = (int *)0x0;
  iVar3 = 0;
  auStack_68[0] = 0;
  uVar6 = 0;
  auStack_60[2] = 0;
  uVar5 = 0;
  auStack_60[3] = 0;
  uVar7 = 0;
  auStack_60[1] = 0;
  uVar4 = 0;
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x10))
                    (*(int **)(param_1 + 4),0xffffffff820ed068,0,&piStack_6c);
  if (-1 < iVar2) {
    pvStack_70 = (void *)0x0;
    iVar3 = fn_82EF4418(piStack_6c,(void *)0x0,(void *)0x0,&pvStack_70);
    if ((-1 < iVar3) || (iVar3 == -0x3ff2c94f)) {
      uVar6 = ZEXT48(pvStack_70);
      fn_82E50BE8((int)pvStack_70,0);
      if (uVar6 != 0) {
        iVar3 = fn_82EF4418(piStack_6c,pvStack_70,(void *)uVar6,&pvStack_70);
        if (iVar3 < 0) goto LAB_82e7e154;
        pvStack_70 = (void *)0x0;
        iVar3 = fn_82EF4420(piStack_6c,(void *)0x0,(void *)0x0,&pvStack_70);
        if ((iVar3 < 0) && (iVar3 != -0x3ff2c94f)) goto LAB_82e7e154;
        uVar5 = ZEXT48(pvStack_70);
        fn_82E50BE8((int)pvStack_70,0);
        if (uVar5 != 0) {
          iVar3 = fn_82EF4420(piStack_6c,pvStack_70,(void *)uVar5,&pvStack_70);
          if (iVar3 < 0) goto LAB_82e7e154;
          auStack_68[0] = 0;
          iVar3 = fn_82EF3B58(piStack_6c,0,(void *)0x0,auStack_68);
          if ((iVar3 < 0) && (iVar3 != -0x3ff2c94f)) goto LAB_82e7e154;
          uVar7 = (ulonglong)auStack_68[0];
          fn_82E50BE8(auStack_68[0],0);
          if (uVar7 != 0) {
            iVar3 = fn_82EF3B58(piStack_6c,auStack_68[0],(void *)uVar7,auStack_68);
            if (iVar3 < 0) goto LAB_82e7e154;
            pvStack_70 = (void *)0x0;
            iVar3 = fn_82EF4428(piStack_6c,(void *)0x0,(void *)0x0,&pvStack_70);
            if ((iVar3 < 0) && (iVar3 != -0x3ff2c94f)) goto LAB_82e7e154;
            uVar4 = ZEXT48(pvStack_70);
            fn_82E50BE8((int)pvStack_70,0);
            if (uVar4 != 0) {
              iVar3 = fn_82EF4428(piStack_6c,pvStack_70,(void *)uVar4,&pvStack_70);
              if (-1 < iVar3) {
                auStack_60[0] = uVar1 & 0x81ffffff | 0x4000000;
                auStack_60[1] = 0;
                iVar3 = fn_82E66D68(auStack_60,0,(void *)uVar6,-1);
                uVar1 = auStack_60[0];
                if ((-1 < iVar3) &&
                   (iVar3 = (**(code **)(*param_2 + 100))
                                      (param_2,0xffffffff8214c0e0,
                                       -(uint)((auStack_60[0] & 0x8000000) == 0) & auStack_60[3]),
                   -1 < iVar3)) {
                  auStack_60[0] = uVar1 & 0xf7ffffff;
                  auStack_60[1] = 0;
                  iVar3 = fn_82E66D68(auStack_60,0,(void *)uVar5,-1);
                  uVar1 = auStack_60[0];
                  if (((-1 < iVar3) &&
                      (iVar3 = (**(code **)(*param_2 + 100))
                                         (param_2,0xffffffff8214c0f0,
                                          -(uint)((auStack_60[0] & 0x8000000) == 0) & auStack_60[3])
                      , -1 < iVar3)) &&
                     ((auStack_68[0] == 0 ||
                      (iVar3 = (**(code **)(*param_2 + 0x68))(param_2,0xffffffff8214c100,uVar7),
                      -1 < iVar3)))) {
                    auStack_60[0] = uVar1 & 0xf7ffffff;
                    auStack_60[1] = 0;
                    iVar3 = fn_82E66D68(auStack_60,0,(void *)uVar4,-1);
                    if (-1 < iVar3) {
                      iVar3 = (**(code **)(*param_2 + 100))
                                        (param_2,0xffffffff8214c110,
                                         -(uint)((auStack_60[0] & 0x8000000) == 0) & auStack_60[3]);
                    }
                  }
                }
              }
              goto LAB_82e7e154;
            }
          }
        }
      }
      iVar3 = -0x7ff8fff2;
    }
  }
LAB_82e7e154:
  if (piStack_6c != (int *)0x0) {
    (**(code **)(*piStack_6c + 8))();
    piStack_6c = (int *)0x0;
  }
  if ((uVar7 & 0xffffffff) != 0) {
    fn_82E4FE40((void *)uVar7);
  }
  if ((uVar6 & 0xffffffff) != 0) {
    fn_82E4FE40((void *)uVar6);
  }
  if ((uVar5 & 0xffffffff) != 0) {
    fn_82E4FE40((void *)uVar5);
  }
  if ((uVar4 & 0xffffffff) != 0) {
    fn_82E4FE40((void *)uVar4);
  }
  if (auStack_60[3] != 0) {
    fn_82E44260(auStack_60);
  }
  return iVar3;
}
