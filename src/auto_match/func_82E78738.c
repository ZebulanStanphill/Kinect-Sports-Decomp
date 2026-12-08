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

extern int fn_82E2E920();
extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82E59440();
extern unsigned __int64 fn_82E5A018();
extern unsigned __int64 fn_82E5A4E0();
extern int fn_82E5B290();
extern int fn_82E764B0();
extern int fn_82E772F0();
extern void fn_82E77398();
extern void fn_82E783C0();

/* WARNING: Inlined function: __savegprlr_24 */
/* WARNING: Type propagation algorithm not settling */

ulonglong fn_82E78738(int param_1,void *param_2)

{
  int *piVar1;
  ulonglong uVar2;
  int iVar4;
  ulonglong uVar3;
  void *pvVar5;
  int *piVar6;
  ulonglong uVar7;
  uint uVar8;
  ushort auStack_80 [2];
  int *piStack_7c;
  int *piStack_78;
  uint uStack_74;
  int *piStack_70;
  void *apvStack_6c [3];
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined2 auStack_50 [4];
  
  if (param_2 == (void *)0x0) {
    uVar2 = 0xffffffff80070057;
  }
  else {
    piStack_70 = (int *)0x0;
    piStack_78 = (int *)0x0;
    piStack_7c = (int *)0x0;
    pvVar5 = (void *)0x0;
    iVar4 = fn_82E59440(param_2,-0x7df12fe8,-0x7deab3a8,(int)&piStack_70);
    uVar2 = (ulonglong)iVar4;
    piVar6 = piStack_7c;
    if ((-1 < (longlong)uVar2) &&
       (uVar2 = (**(code **)*piStack_70)(piStack_70,0xffffffff82154c18,&piStack_78),
       piVar6 = piStack_7c, -1 < (longlong)uVar2)) {
      uStack_74 = 0;
      uVar2 = (**(code **)(*piStack_78 + 0xc))(piStack_78,0xffffffff820f8f08,&uStack_74);
      piVar6 = piStack_7c;
      if (-1 < (longlong)uVar2) {
        fn_82E783C0((void *)(param_1 + 0x18),uStack_74);
        uVar2 = 0;
        uVar7 = 0;
        piVar6 = piStack_7c;
        if (uStack_74 != 0) {
          do {
            pvVar5 = (void *)0x0;
            uVar2 = (**(code **)(*piStack_78 + 0x10))
                              (piStack_78,0xffffffff820f8f08,uVar7,&piStack_7c);
            piVar1 = piStack_7c;
            piVar6 = piStack_7c;
            if ((longlong)uVar2 < 0) break;
            if (piStack_7c == (int *)0x0) {
              uVar2 = 0xffffffff8000ffff;
              piVar6 = (int *)0x0;
              break;
            }
            auStack_80[1] = 0;
            uVar2 = fn_82E5A018((int)piStack_7c,auStack_80 + 1);
            apvStack_6c[0] = (void *)uVar2;
            piVar6 = piStack_7c;
            if ((longlong)uVar2 < 0) break;
            auStack_80[0] = 0;
            fn_82E5A4E0((int)piVar1,auStack_80);
            uVar3 = 8;
            fn_82E50BE8(8,0);
            if ((uVar3 & 0xffffffff) == 0) {
              pvVar5 = (void *)0x0;
            }
            else {
              pvVar5 = (void *)fn_82E772F0();
              uVar2 = ZEXT48(apvStack_6c[0]);
            }
            piVar6 = piStack_7c;
            apvStack_6c[0] = pvVar5;
            if ((int)uVar2 < 0) break;
            if (pvVar5 == (void *)0x0) {
              uVar2 = 0xffffffff8007000e;
              break;
            }
            uVar8 = 0;
            if (auStack_80[0] != 0) {
              do {
                uStack_5c = 0;
                uStack_58 = 0;
                uStack_54 = 0;
                auStack_50[0] = 0;
                iVar4 = fn_82E5B290((int)piVar1,uVar8,auStack_60,auStack_50,(void *)0x0,0);
                uVar2 = (ulonglong)iVar4;
                piVar6 = piStack_7c;
                if ((longlong)uVar2 < 0) goto LAB_82e789a4;
                iVar4 = fn_82E764B0(pvVar5,(ushort)uVar8,auStack_60);
                uVar2 = (ulonglong)iVar4;
                piVar6 = piStack_7c;
                if ((longlong)uVar2 < 0) goto LAB_82e789a4;
                uVar8 = uVar8 + 1 & 0xffff;
              } while (uVar8 < auStack_80[0]);
            }
            iVar4 = fn_82E2E920((void *)(param_1 + 8),auStack_80 + 1,apvStack_6c);
            if (iVar4 == 0) {
              uVar2 = 0xffffffff8007000e;
              piVar6 = piStack_7c;
              break;
            }
            if (piStack_7c != (int *)0x0) {
              (**(code **)(*piStack_7c + 8))();
              piStack_7c = (int *)0x0;
            }
            uVar7 = uVar7 + 1;
            pvVar5 = (void *)0x0;
            piVar6 = piStack_7c;
          } while ((uVar7 & 0xffffffff) < (ulonglong)uStack_74);
        }
      }
    }
LAB_82e789a4:
    if (piStack_70 != (int *)0x0) {
      (**(code **)(*piStack_70 + 8))(piStack_70);
      piStack_70 = (int *)0x0;
      piVar6 = piStack_7c;
    }
    if (piStack_78 != (int *)0x0) {
      (**(code **)(*piStack_78 + 8))(piStack_78);
      piStack_78 = (int *)0x0;
      piVar6 = piStack_7c;
    }
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))();
      piStack_7c = (int *)0x0;
    }
    if (pvVar5 != (void *)0x0) {
      fn_82E77398(pvVar5);
      fn_82E4FE40(pvVar5);
    }
  }
  return uVar2;
}
