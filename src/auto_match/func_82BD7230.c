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

extern int XamUserReadProfileSettings();
extern void fn_8265C940();
extern int fn_82A1EFC0();
extern int fn_82BD6260();
extern void fn_82BD7080();
extern int fn_82BD7E10();
extern int fn_82BD81E0();
extern int fn_82BDC810();

/* WARNING: Inlined function: __savegprlr_19 */

int fn_82BD7230(undefined8 param_1,undefined4 *param_2,uint param_3,undefined4 param_4,
               undefined4 *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  longlong lVar9;
  uint uVar10;
  undefined4 *puVar12;
  uint uVar13;
  longlong lVar11;
  longlong lVar14;
  int iStack_b0;
  undefined4 uStack_ac;
  ulonglong uStack_a8;
  int aiStack_a0 [4];
  undefined4 auStack_90 [8];
  
  lVar3 = 0x1e0;
  fn_8265C940(0x1e0,0x618a800b);
  puVar2 = (undefined4 *)lVar3;
  if (lVar3 == 0) {
LAB_82bd726c:
    iVar4 = -0x7ff8fff2;
  }
  else {
    puVar2[0x27] = (void *)param_1;
    puVar2[0x14] = 0;
    puVar2[0x34] = 0x26404;
    uStack_a8 = (ulonglong)*(byte *)((int)puVar2 + 0xd2);
    puVar2[0x31] = (float)uStack_a8 * 0.01;
    iVar4 = XamUserReadProfileSettings
                      (0xfffffffffffe07d1,0xff,0,0,3,0xffffffff83171df4,lVar3 + 0xc0,0);
    if (iVar4 == 0x7a) {
      iVar4 = *(int *)(lVar3 + 0xc0);
      fn_8265C940(iVar4,0x608a2002);
      puVar2[0x2f] = iVar4;
      if (iVar4 == 0) goto LAB_82bd726c;
      iVar4 = fn_82BD81E0(0x100,0x20,5,0,puVar2 + 0xf);
      if (-1 < iVar4) {
        iVar5 = 0;
        lVar14 = 5;
        do {
          iVar6 = puVar2[0xf];
          iVar6 = *(int *)(iVar6 + 8) * iVar5 + *(int *)(iVar6 + 4);
          iVar7 = iVar6 + 0x18;
          *(int *)(iVar6 + 0x18) = iVar6;
          *(undefined4 *)(iVar6 + 0x1c) = 0;
          if (puVar2[0x11] == 0) {
            puVar2[0x10] = iVar7;
          }
          else {
            *(int *)(puVar2[0x11] + 4) = iVar7;
          }
          puVar2[0x11] = iVar7;
          iVar5 = iVar5 + 1;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
        fn_82A1EFC0(auStack_90,0,0x18);
        fn_82A1EFC0(aiStack_a0,0,0xc);
        uVar10 = 0;
        if (param_3 != 0) {
          lVar14 = lVar3 + 0x10;
          uVar10 = 0;
          do {
            if (1 < uVar10) break;
            iVar4 = (*(code *)*param_2)(param_1,lVar3,0,lVar14);
            if (iVar4 < 0) break;
            puVar12 = (undefined4 *)lVar14;
            piVar8 = (int *)*puVar12;
            (**(code **)(*piVar8 + 0x14))(piVar8,&iStack_b0);
            param_2 = param_2 + 1;
            iVar5 = *(int *)(iStack_b0 + 0xc) * 2 + uVar10;
            uVar10 = uVar10 + 1;
            aiStack_a0[*(int *)(iStack_b0 + 0xc)] = iStack_b0;
            lVar14 = lVar14 + 4;
            auStack_90[iVar5] = *puVar12;
          } while (uVar10 < param_3);
        }
        lVar14 = lVar3 + 0x2c;
        puVar2[0xb] = uVar10;
        if (-1 < iVar4) {
          lVar9 = 0;
          uVar10 = 0;
          piVar8 = aiStack_a0;
          do {
            iVar5 = 0;
            fn_82A1EFC0(&uStack_a8,0,8);
            uVar13 = 0;
            puVar12 = &uStack_ac;
            do {
              piVar1 = (int *)auStack_90[uVar10 + uVar13];
              if (piVar1 != (int *)0x0) {
                (**(code **)(*piVar1 + 0x14))(piVar1,&iStack_b0);
                iVar5 = iVar5 + 1;
                puVar12 = puVar12 + 1;
                *puVar12 = uStack_ac;
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < 2);
            if (iVar5 != 0) {
              iVar4 = fn_82BD7E10(param_1,*piVar8,10,&uStack_a8,lVar14 + 4);
              if (iVar4 < 0) break;
              lVar9 = lVar9 + 1;
              lVar14 = lVar14 + 4;
              lVar11 = 0;
              uVar13 = 0;
              do {
                puVar12 = (undefined4 *)auStack_90[uVar10 + uVar13];
                if (puVar12 != (undefined4 *)0x0) {
                  iVar4 = (**(code **)*puVar12)(puVar12,param_1,*(undefined4 *)lVar14,lVar11);
                  if (iVar4 < 0) goto LAB_82bd7558;
                  lVar11 = lVar11 + 1;
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 < 2);
            }
            uVar10 = uVar10 + 2;
            piVar8 = piVar8 + 1;
          } while (uVar10 < 6);
LAB_82bd7558:
          puVar2[0xe] = (int)lVar9;
          if (-1 < iVar4) {
            iVar4 = fn_82BDC810(param_1,lVar3,10,lVar3 + 0x30,lVar9,lVar3 + 8);
            *puVar2 = param_4;
            puVar2[1] = 1;
            fn_82BD6260((void *)param_1);
            puVar2[0x26] = 1;
            if (-1 < iVar4) goto LAB_82bd75b0;
          }
        }
      }
    }
    else {
      iVar4 = -0x7fffbffb;
    }
  }
  fn_82BD7080(puVar2);
  lVar3 = 0;
LAB_82bd75b0:
  *param_5 = (int)lVar3;
  return iVar4;
}
