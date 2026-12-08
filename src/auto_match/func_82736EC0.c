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

extern int fn_8267B890();
extern int fn_82681728();
extern int fn_826824B0();
extern void fn_826944C8();
extern int fn_826957D0();
extern void fn_82696BC8();
extern int fn_82735960();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82736EC0(int param_1)

{
  int iVar1;
  int iVar3;
  char cVar5;
  void *pvVar4;
  int uVar2;
  int lVar6;
  int *piVar7;
  undefined1 uStack_80;
  undefined1 uStack_7f;
  undefined1 uStack_7e;
  undefined1 uStack_7d;
  undefined1 uStack_7c;
  undefined1 uStack_7b;
  undefined1 uStack_7a;
  undefined1 uStack_79;
  undefined1 uStack_78;
  undefined1 uStack_77;
  undefined1 uStack_76;
  undefined1 uStack_75;
  undefined1 auStack_74 [4];
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int aiStack_40 [2];
  
  if (((*(int **)(param_1 + 8) == (int *)0x0) ||
      (iVar3 = (**(code **)(**(int **)(param_1 + 8) + 8))(), iVar3 != 0x1e)) ||
     (cVar5 = (**(code **)(**(int **)(param_1 + 8) + 0x40))(), cVar5 != '\0')) {
    iVar3 = fn_8267B890(*(void **)(*(int *)(*(int *)(param_1 + 0x18) + 0x78) + 0x288),0x74);
    if (iVar3 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)fn_82735960(iVar3,*(undefined4 *)(param_1 + 0x18));
    }
  }
  else {
    pvVar4 = (void *)(*(int *)(param_1 + 8) + -0x10);
    if (*(int *)(param_1 + 8) == 0) {
      pvVar4 = (void *)0x0;
    }
    if (pvVar4 != (void *)0x0) {
      *(uint *)((int)pvVar4 + 8) = *(int *)((int)pvVar4 + 8) + 1U & 0x8fffffff;
    }
  }
  if (*(int *)(param_1 + 0x1c) >= 1) {
    uStack_80 = 0;
    iVar3 = *(int *)(param_1 + 0x18);
    piVar7 = (int *)((int)pvVar4 + 0x10);
    fn_82681728(&iStack_70,(ulonglong)*(uint *)(iVar3 + 0x78) + 0x254,0xffffffff82001394);
    iVar1 = *(int *)((int)pvVar4 + 0x10);
    uVar2 = fn_826957D0(param_1,0);
    (**(code **)(iVar1 + 0xc))(piVar7,*(undefined4 *)(param_1 + 0x18),&iStack_70,uVar2,&uStack_80);
    lVar6 = (ulonglong)*(uint *)(iStack_70 + 8) - 1;
    *(int *)(iStack_70 + 8) = (int)lVar6;
    if (lVar6 == 0) {
      fn_826944C8(iStack_70);
    }
    if (*(int *)(param_1 + 0x1c) >= 2) {
      uStack_7f = 0;
      fn_82681728(&iStack_6c,(ulonglong)*(uint *)(iVar3 + 0x78) + 0x254,0xffffffff82011754);
      iVar1 = *piVar7;
      uVar2 = fn_826957D0(param_1,1);
      (**(code **)(iVar1 + 0xc))(piVar7,*(undefined4 *)(param_1 + 0x18),&iStack_6c,uVar2,&uStack_7f)
      ;
      lVar6 = (ulonglong)*(uint *)(iStack_6c + 8) - 1;
      *(int *)(iStack_6c + 8) = (int)lVar6;
      if (lVar6 == 0) {
        fn_826944C8(iStack_6c);
      }
      if (*(int *)(param_1 + 0x1c) >= 3) {
        uStack_7e = 0;
        fn_82681728(&iStack_68,(ulonglong)*(uint *)(iVar3 + 0x78) + 0x254,0xffffffff821cdae4);
        iVar1 = *piVar7;
        uVar2 = fn_826957D0(param_1,2);
        (**(code **)(iVar1 + 0xc))
                  (piVar7,*(undefined4 *)(param_1 + 0x18),&iStack_68,uVar2,&uStack_7e);
        lVar6 = (ulonglong)*(uint *)(iStack_68 + 8) - 1;
        *(int *)(iStack_68 + 8) = (int)lVar6;
        if (lVar6 == 0) {
          fn_826944C8(iStack_68);
        }
        if (*(int *)(param_1 + 0x1c) >= 4) {
          uStack_7d = 0;
          fn_82681728(&iStack_64,(ulonglong)*(uint *)(iVar3 + 0x78) + 0x254,0xffffffff8201178c);
          iVar1 = *piVar7;
          uVar2 = fn_826957D0(param_1,3);
          (**(code **)(iVar1 + 0xc))
                    (piVar7,*(undefined4 *)(param_1 + 0x18),&iStack_64,uVar2,&uStack_7d);
          lVar6 = (ulonglong)*(uint *)(iStack_64 + 8) - 1;
          *(int *)(iStack_64 + 8) = (int)lVar6;
          if (lVar6 == 0) {
            fn_826944C8(iStack_64);
          }
          if (*(int *)(param_1 + 0x1c) >= 5) {
            uStack_7c = 0;
            fn_82681728(&iStack_60,(ulonglong)*(uint *)(iVar3 + 0x78) + 0x254,0xffffffff82011774);
            iVar1 = *piVar7;
            uVar2 = fn_826957D0(param_1,4);
            (**(code **)(iVar1 + 0xc))
                      (piVar7,*(undefined4 *)(param_1 + 0x18),&iStack_60,uVar2,&uStack_7c);
            lVar6 = (ulonglong)*(uint *)(iStack_60 + 8) - 1;
            *(int *)(iStack_60 + 8) = (int)lVar6;
            if (lVar6 == 0) {
              fn_826944C8(iStack_60);
            }
            if (*(int *)(param_1 + 0x1c) >= 6) {
              uStack_7b = 0;
              fn_82681728(&iStack_5c,(ulonglong)*(uint *)(iVar3 + 0x78) + 0x254,0xffffffff8201173c);
              iVar1 = *piVar7;
              uVar2 = fn_826957D0(param_1,5);
              (**(code **)(iVar1 + 0xc))
                        (piVar7,*(undefined4 *)(param_1 + 0x18),&iStack_5c,uVar2,&uStack_7b);
              lVar6 = (ulonglong)*(uint *)(iStack_5c + 8) - 1;
              *(int *)(iStack_5c + 8) = (int)lVar6;
              if (lVar6 == 0) {
                fn_826944C8(iStack_5c);
              }
              if (*(int *)(param_1 + 0x1c) >= 7) {
                uStack_7a = 0;
                fn_82681728(&iStack_58,(ulonglong)*(uint *)(iVar3 + 0x78) + 0x254,0xffffffff82011738
                           );
                iVar1 = *piVar7;
                uVar2 = fn_826957D0(param_1,6);
                (**(code **)(iVar1 + 0xc))
                          (piVar7,*(undefined4 *)(param_1 + 0x18),&iStack_58,uVar2,&uStack_7a);
                lVar6 = (ulonglong)*(uint *)(iStack_58 + 8) - 1;
                *(int *)(iStack_58 + 8) = (int)lVar6;
                if (lVar6 == 0) {
                  fn_826944C8(iStack_58);
                }
                if (*(int *)(param_1 + 0x1c) >= 8) {
                  uStack_79 = 0;
                  fn_82681728(&iStack_54,(ulonglong)*(uint *)(iVar3 + 0x78) + 0x254,
                              0xffffffff82011880);
                  iVar1 = *piVar7;
                  uVar2 = fn_826957D0(param_1,7);
                  (**(code **)(iVar1 + 0xc))
                            (piVar7,*(undefined4 *)(param_1 + 0x18),&iStack_54,uVar2,&uStack_79);
                  lVar6 = (ulonglong)*(uint *)(iStack_54 + 8) - 1;
                  *(int *)(iStack_54 + 8) = (int)lVar6;
                  if (lVar6 == 0) {
                    fn_826944C8(iStack_54);
                  }
                  if (*(int *)(param_1 + 0x1c) >= 9) {
                    uStack_78 = 0;
                    fn_82681728(&iStack_50,(ulonglong)*(uint *)(iVar3 + 0x78) + 0x254,
                                0xffffffff8200feb0);
                    iVar1 = *piVar7;
                    uVar2 = fn_826957D0(param_1,8);
                    (**(code **)(iVar1 + 0xc))
                              (piVar7,*(undefined4 *)(param_1 + 0x18),&iStack_50,uVar2,&uStack_78);
                    lVar6 = (ulonglong)*(uint *)(iStack_50 + 8) - 1;
                    *(int *)(iStack_50 + 8) = (int)lVar6;
                    if (lVar6 == 0) {
                      fn_826944C8(iStack_50);
                    }
                    if (*(int *)(param_1 + 0x1c) >= 10) {
                      uStack_77 = 0;
                      fn_82681728(&iStack_4c,(ulonglong)*(uint *)(iVar3 + 0x78) + 0x254,
                                  0xffffffff82011768);
                      iVar1 = *piVar7;
                      uVar2 = fn_826957D0(param_1,9);
                      (**(code **)(iVar1 + 0xc))
                                (piVar7,*(undefined4 *)(param_1 + 0x18),&iStack_4c,uVar2,&uStack_77)
                      ;
                      lVar6 = (ulonglong)*(uint *)(iStack_4c + 8) - 1;
                      *(int *)(iStack_4c + 8) = (int)lVar6;
                      if (lVar6 == 0) {
                        fn_826944C8(iStack_4c);
                      }
                      if (*(int *)(param_1 + 0x1c) >= 11) {
                        uStack_76 = 0;
                        fn_82681728(&iStack_48,(ulonglong)*(uint *)(iVar3 + 0x78) + 0x254,
                                    0xffffffff8201175c);
                        iVar1 = *piVar7;
                        uVar2 = fn_826957D0(param_1,10);
                        (**(code **)(iVar1 + 0xc))
                                  (piVar7,*(undefined4 *)(param_1 + 0x18),&iStack_48,uVar2,
                                   &uStack_76);
                        lVar6 = (ulonglong)*(uint *)(iStack_48 + 8) - 1;
                        *(int *)(iStack_48 + 8) = (int)lVar6;
                        if (lVar6 == 0) {
                          fn_826944C8(iStack_48);
                        }
                        if (*(int *)(param_1 + 0x1c) >= 0xc) {
                          uStack_75 = 0;
                          fn_82681728(&iStack_44,(ulonglong)*(uint *)(iVar3 + 0x78) + 0x254,
                                      0xffffffff8201177c);
                          iVar1 = *piVar7;
                          uVar2 = fn_826957D0(param_1,0xb);
                          (**(code **)(iVar1 + 0xc))
                                    (piVar7,*(undefined4 *)(param_1 + 0x18),&iStack_44,uVar2,
                                     &uStack_75);
                          lVar6 = (ulonglong)*(uint *)(iStack_44 + 8) - 1;
                          *(int *)(iStack_44 + 8) = (int)lVar6;
                          if (lVar6 == 0) {
                            fn_826944C8(iStack_44);
                          }
                          if (*(int *)(param_1 + 0x1c) >= 0xd) {
                            auStack_74[0] = 0;
                            fn_82681728(aiStack_40,(ulonglong)*(uint *)(iVar3 + 0x78) + 0x254,
                                        0xffffffff820110e8);
                            iVar3 = *piVar7;
                            uVar2 = fn_826957D0(param_1,0xc);
                            (**(code **)(iVar3 + 0xc))
                                      (piVar7,*(undefined4 *)(param_1 + 0x18),aiStack_40,uVar2,
                                       auStack_74);
                            lVar6 = (ulonglong)*(uint *)(aiStack_40[0] + 8) - 1;
                            *(int *)(aiStack_40[0] + 8) = (int)lVar6;
                            if (lVar6 == 0) {
                              fn_826944C8(aiStack_40[0]);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  fn_82696BC8(*(void **)(param_1 + 4),pvVar4);
  if (pvVar4 != (void *)0x0) {
    fn_826824B0(pvVar4);
  }
  return;
}
