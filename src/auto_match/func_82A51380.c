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

extern int fn_82A3FF60();
extern void fn_82A403E8();
extern void fn_82A403F0();
extern int fn_82A43408();
extern void fn_82A4F4E0();
extern void fn_82A4FAC0();
extern void fn_82A4FCF0();
extern void fn_82A4FD48();
extern int fn_82A4FDC8();
extern int fn_82A50828();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82A51380(int *param_1,ulonglong param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  int iVar7;
  undefined4 *puVar8;
  void *pvVar9;
  undefined4 *puVar10;
  undefined4 auStack_50 [4];
  
  (**(code **)(*(int *)(param_1[0xc] + 0x2c) + 8))(param_1[0xc] + 0x2c);
  pvVar1 = (void *)param_1[0xd];
  if ((param_2 & 0xffffffff) == 0) {
    if (pvVar1 != (void *)0x0) {
      fn_82A4FAC0((int)pvVar1,0x1337f001);
      param_1[0xd] = 0;
    }
  }
  else {
    uVar6 = fn_82A3FF60(0xffffffff83219d50,0x3c,0x20970004,0);
    if ((uVar6 & 0xffffffff) == 0) {
      uVar6 = 0;
    }
    else {
      fn_82A4FCF0((void *)uVar6,(int)param_1);
    }
    if ((uVar6 & 0xffffffff) == 0) {
      iVar7 = -0x7ff8fff2;
      goto LAB_82a51600;
    }
    iVar7 = fn_82A4FDC8(uVar6,param_2);
    pvVar9 = (void *)uVar6;
    if (iVar7 < 0) {
      fn_82A4FD48(pvVar9);
      fn_82A4F4E0(pvVar9);
      goto LAB_82a51600;
    }
    iVar2 = param_1[0xd];
    if (iVar2 == 0) {
      iVar3 = param_1[0x1e];
    }
    else {
      iVar3 = *(int *)(iVar2 + 8);
      fn_82A4FAC0(iVar2,0x1337f001);
    }
    param_1[0xd] = (int)pvVar9;
    if (iVar3 != *(int *)((int)pvVar9 + 8)) {
      if (param_1[0x20] == 0) {
        puVar8 = (undefined4 *)param_1[8];
        while (puVar8 != (undefined4 *)0x0) {
          if (iVar7 < 0) goto LAB_82a51600;
          if (puVar8 == (undefined4 *)0x0) {
            puVar10 = (undefined4 *)0x0;
          }
          else {
            puVar10 = (undefined4 *)*puVar8;
            puVar8 = (undefined4 *)puVar8[1];
          }
          iVar7 = param_1[0xd];
          uVar4 = *(undefined4 *)(*(int *)(puVar10[1] + 0x78) + 4);
          if (iVar7 == 0) {
            iVar2 = param_1[0x1e];
          }
          else {
            iVar2 = *(int *)(iVar7 + 8);
          }
          uVar6 = (ulonglong)(uint)param_1[0x20];
          uVar5 = *(undefined4 *)(iVar2 + 4);
          if (uVar6 == 0) {
            if (iVar7 == 0) {
              uVar6 = (ulonglong)(uint)param_1[0x21];
              if (uVar6 == 0) {
                uVar6 = (**(code **)(*param_1 + 0x68))(param_1);
              }
            }
            else {
              uVar6 = (ulonglong)*(uint *)(iVar7 + 0xc);
            }
          }
          iVar7 = fn_82A50828(param_1,1,0,*puVar10,uVar6,uVar5,uVar4,auStack_50);
          if (-1 < iVar7) {
            fn_82A403E8(param_1[0xc]);
            *(undefined4 *)puVar10[2] = auStack_50[0];
            iVar7 = fn_82A43408((void *)puVar10[2],(void *)0x1337f001);
            if ((-1 < iVar7) && (param_1[1] != 1)) {
              iVar7 = (**(code **)**(undefined4 **)puVar10[2])
                                (*(undefined4 **)puVar10[2],0x1337f001);
            }
          }
        }
      }
      else {
        iVar7 = (**(code **)(*param_1 + 100))(param_1,param_1[0x11]);
      }
    }
    if (iVar7 < 0) goto LAB_82a51600;
  }
  iVar7 = (**(code **)(**(int **)(param_1[0xc] + 0xb0) + 0x48))
                    (*(int **)(param_1[0xc] + 0xb0),0x1337f001);
LAB_82a51600:
  (**(code **)(*(int *)(param_1[0xc] + 0x2c) + 0x14))(param_1[0xc] + 0x2c);
  if (pvVar1 != (void *)0x0) {
    fn_82A4FD48(pvVar1);
    fn_82A4F4E0(pvVar1);
  }
  fn_82A403F0((void *)param_1[0xc]);
  return iVar7;
}
