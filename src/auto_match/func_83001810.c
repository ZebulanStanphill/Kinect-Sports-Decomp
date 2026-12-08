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

extern unsigned int fn_82FA5060();
extern int fn_82FA5190();
extern int fn_8300FA30();
extern int fn_8300FCF0();
extern unsigned __int64 fn_8302BD60();
extern unsigned char fn_8302C6A8();
extern float fn_8302CA88();
extern int fn_8302DD08();
extern void fn_83032B08();
extern void fn_83032BE0();
extern void fn_83032D88();
extern int fn_83032FB8();
extern void fn_83032FC8();
extern void fn_83032FD0();
extern void fn_83032FF0();
extern void fn_83033018();
extern int fn_83033070();
extern int fn_83033110();
extern int fn_83033360();
extern void fn_830337B0();
extern int fn_83033C70();
extern unsigned int lbl_831BC768;
extern unsigned int lbl_832642E4;

/* WARNING: Inlined function: __savegprlr_23 */

int fn_83001810(undefined8 param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  dword dVar4;
  int *piVar6;
  uchar uVar9;
  ulonglong uVar5;
  int iVar8;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  bool bVar15;
  double dVar16;
  float fVar17;
  undefined2 auStack_70 [4];
  longlong alStack_68 [3];
  void *pvVar7;
  
  puVar13 = (uint *)(param_2 + 0x28);
  iVar10 = 2;
  if (*(int *)(param_2 + 0x28) != 0) {
    do {
      uVar12 = *puVar13;
      uVar11 = uVar12 - 1;
      if (uVar11 < 0x20) {
        bVar15 = (1 << (uVar11 & 0x3f) & *(uint *)(param_2 + 0x6c)) != 0;
      }
      else {
        bVar15 = false;
      }
    } while ((!bVar15) && (*puVar13 = uVar11, uVar12 != 1));
  }
  auStack_70[0] = 0;
  iVar8 = *(int *)(*(int *)(param_2 + 0x78) + 0x10);
  if (*(int *)(iVar8 + 8) != *(int *)(iVar8 + 4)) {
    do {
      iVar1 = *(int *)(iVar8 + 8);
      piVar14 = (int *)(iVar1 + -0x14);
      if (*(int *)(iVar1 + -8) == 0) {
        piVar6 = (int *)fn_8302DD08(*piVar14,*(undefined4 *)(param_2 + 8),auStack_70,alStack_68,
                                    iVar1 + -0x10,iVar1 + -0xc);
        uVar12 = *puVar13;
        if (piVar6 != (int *)0x0) {
          *(undefined2 *)((uVar12 + 0x15) * 2 + param_2) = auStack_70[0];
          iVar8 = piVar6[3];
          (**(code **)(*piVar6 + 8))();
          uVar9 = fn_8302C6A8(*piVar14);
          fVar17 = fn_8302CA88((void *)*piVar14,*(uint *)(param_2 + 8));
          dVar16 = (double)fVar17;
          if ((iVar8 != 0) &&
             (piVar14 = (int *)fn_83033360(0x5011,0,(ulonglong)*(uint *)(param_2 + 0x78) + 0x10),
             piVar14 != (int *)0x0)) {
            piVar14[0x27] = *(int *)(*(int *)(param_2 + 0x78) + 0x14);
            fn_83032FB8(piVar14,puVar13);
            (**(code **)(*piVar14 + 0x14))(piVar14,iVar8);
            fn_83032FD0((int)piVar14,*(void **)(param_2 + 4));
            pvVar7 = (void *)fn_82FA5060(lbl_831BC768,0x38);
            uVar5 = (ulonglong)(int)pvVar7;
            if ((pvVar7 != (void *)0x0) &&
               (fn_8300FA30(pvVar7,*(void **)(param_2 + 8)), (uVar5 & 0xffffffff) != 0)) {
              fn_83033018((int)piVar14,*(uint *)(param_2 + 0x7c));
              fn_83032FF0((int)piVar14,*(uchar *)(param_2 + 0x81));
              fn_83032FC8((int)piVar14,*(uint *)(param_2 + 0x70));
              iVar8 = fn_83033070(piVar14,**(undefined4 **)(param_2 + 0x78),
                                  *(undefined1 *)(*(undefined4 **)(param_2 + 0x78) + 3),uVar5);
              puVar3 = (undefined4 *)uVar5;
              if ((iVar8 == 1) &&
                 (iVar8 = fn_83033110(piVar14,*(undefined4 *)(*(int *)(param_2 + 0x78) + 4),
                                      *(undefined1 *)(*(int *)(param_2 + 0x78) + 0xd),uVar5),
                 iVar8 == 1)) {
                fn_830337B0(piVar14,*(void **)(*(int *)(param_2 + 0x78) + 8));
                if (uVar9 == '\x03') {
                  iVar10 = (int)(dVar16 * 48.0);
                  alStack_68[0] = (longlong)iVar10;
                }
                else {
                  iVar10 = 0x2800;
                }
                fn_8302BD60((int)piVar14,iVar10,0,0);
                puVar3[2] = piVar14;
                *(undefined8 *)(puVar3 + 6) = *(undefined8 *)(param_2 + 0x10);
                *(undefined8 *)(puVar3 + 8) = *(undefined8 *)(param_2 + 0x18);
                *(undefined8 *)(puVar3 + 10) = *(undefined8 *)(param_2 + 0x20);
                fn_8300FCF0(lbl_832642E4,uVar5);
                iVar10 = 1;
              }
              else {
                dVar4 = lbl_831BC768;
                (**(code **)*puVar3)(uVar5,0);
                fn_82FA5190(dVar4,puVar3);
              }
            }
            (**(code **)(*piVar14 + 8))(piVar14);
          }
          break;
        }
        *puVar13 = uVar12 - 1;
        uVar12 = uVar12 - 1;
        if (uVar12 != 0) {
          do {
            if (uVar12 - 1 < 0x20) {
              bVar15 = (1 << (uVar12 - 1 & 0x3f) & *(uint *)(param_2 + 0x6c)) != 0;
            }
            else {
              bVar15 = false;
            }
            if (bVar15) break;
            uVar11 = *puVar13;
            uVar12 = uVar11 - 1;
            *puVar13 = uVar12;
          } while (uVar11 != 1);
        }
        iVar8 = *(int *)(*(int *)(param_2 + 0x78) + 0x10);
        fn_83032BE0((void *)(*(int *)(iVar8 + 8) + -0x14));
        *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + -0x14;
      }
      else {
        fn_83032BE0((void *)(*(int *)(iVar8 + 8) + -0x14));
        *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + -0x14;
        pvVar7 = (void *)fn_83033C70(*(undefined4 *)(iVar1 + -8),*(undefined4 *)(iVar1 + -4));
        iVar8 = *(int *)(param_2 + 0x78);
        if (pvVar7 != (void *)0x0) {
          fn_83032B08(pvVar7);
        }
        pvVar2 = *(void **)(iVar8 + 0x10);
        *(void **)(iVar8 + 0x10) = pvVar7;
        if (pvVar2 != (void *)0x0) {
          fn_83032D88(pvVar2);
        }
        if (*(int *)(*(int *)(param_2 + 0x78) + 0x10) == 0) {
          iVar10 = 3;
          break;
        }
      }
      iVar8 = *(int *)(*(int *)(param_2 + 0x78) + 0x10);
    } while (*(int *)(iVar8 + 8) != *(int *)(iVar8 + 4));
  }
  pvVar7 = *(void **)(*(int *)(param_2 + 0x78) + 0x10);
  if ((((pvVar7 != (void *)0x0) && (iVar10 != 1)) && (iVar10 != 3)) &&
     (*(undefined4 *)(*(int *)(param_2 + 0x78) + 0x10) = 0, pvVar7 != (void *)0x0)) {
    fn_83032D88(pvVar7);
  }
  return iVar10;
}
