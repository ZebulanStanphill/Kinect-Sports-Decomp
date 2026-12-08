#include "xdk/vectorintrinsics.h"

typedef unsigned char bool;
#define NAN(x) ((x) != (x))
extern unsigned int *auStack_80;
extern unsigned int fStack_90;
extern int fn_82270B70();
extern int fn_82284B08();
extern int fn_82292780();
extern int fn_82292BC0();
extern int fn_82292C30();
extern int fn_824602A0();
extern int fn_82460610();
extern int fn_824651F0();
extern int fn_82465328();
extern int fn_824655B8();
extern void fn_82465960(int self, float dt);
extern int fn_82465B68();
extern int fn_82469038();
extern void fn_82469458(int self, float dt);
extern int fn_82469958();
extern void fn_8246BE18(int self, float dt);
extern int fn_8246DC40();
extern int fn_8246E720(int self, float dt, int extend, float value);
extern int fn_8246EC90();
extern int fn_8246EE38();
extern int fn_8246F0F8();
extern int fn_8246F9F0();
extern int fn_8246FB28(param_2);
extern void fn_82470140(int self, float dt);
extern void fn_824708B8(int self, float dt);
extern int fn_82470CD0();
extern int fn_824BDAC8();
extern int fn_824BDE68();
extern int fn_8265C9E0();
extern int fn_82672C20();
extern int fn_82864898();
extern int fn_82864988();
extern unsigned int lbl_821916FC;
extern unsigned int lbl_821BC738;
extern const float ltcg_pool_0_0f;
extern unsigned int lbl_83265988;
extern unsigned int lbl_832659CD;
extern unsigned int lbl_83265A28;
extern unsigned int *lbl_8327F848;
extern void *memcpy(void *, const void *, unsigned int);

extern float lbl_831C6B70[0x13c / 4];

void fn_8246D1B8(int param_2, float param_1)

{
    bool bVar1;
    float fVar2;
    unsigned int uVar4;
    int *piVar5;
    int iVar6;
    unsigned int uVar7;
    float fVar8;
    unsigned int *puVar9;
    int iVar10;
    unsigned int uVar11;
    unsigned int uVar12;
    unsigned int uVar14;
    __int64 lVar13;
    int iVar15;
    float dVar16;
    float dVar17;
    float dVar18;
    float dVar19;
    float fStack_90;
    unsigned char auStack_80[128];

    if (*(int *)(param_2 + 0x44c) != 0) {
        fn_8246FB28(param_2);
        *(unsigned int *)(param_2 + 0x44c) = 0;
    }
    dVar18 = 0.0f;
    if (*(int *)(param_2 + 0x448) != 0) {
        dVar16 = (float)(float)((float)*(float *)(param_2 + 0x448) - param_1);
        dVar17 = -dVar16;
        dVar19 = dVar17 >= 0.0f ? 0.0f : dVar16;
        *(float *)(param_2 + 0x448) = (float)dVar19;
    }
    fn_8246BE18(*(unsigned int *)(param_2 + 0x8c), param_1);
    fn_82465960(*(unsigned int *)(param_2 + 0x94), param_1);
    fn_82469458(*(unsigned int *)(param_2 + 0x3fc), param_1);
    dVar19 = 1.0f;
    iVar10 = *(int *)(param_2 + 0x684);
    if ((iVar10 != 0) && (fVar2 = (float)((float)*(float *)(iVar10 + 0x2c) + param_1),
                          *(float *)(iVar10 + 0x2c) = fVar2, dVar19 < (float)fVar2)) {
        *(float *)(iVar10 + 0x2c) = 0.9990000128746033f;
    }
    uVar14 = *(unsigned int *)(param_2 + 0xc);
    switch (uVar14) {
    case 0:
        fVar2 = (float)(param_1 + (float)*(float *)(param_2 + 0x78));
        dVar18 = (float)fVar2;
        *(float *)(param_2 + 0x78) = fVar2;
        if (fVar2 >= 2.0f && fVar2 - param_1 < 2.0f) {
            unsigned char *parent = *(unsigned char **)(*(int *)(param_2 + 8) + 0x50);
            unsigned char *first;
            unsigned char *second;
            __vector4 zero = __lvlx(&ltcg_pool_0_0f, 0);
            __vector4 start0 = __lvlx(lbl_831C6B70, 0x54);
            __vector4 start1 = __lvlx(lbl_831C6B70, 0x64);
            __vector4 tail0 = __lvlx(lbl_831C6B70, 0x5c);
            __vector4 tail1 = __lvlx(lbl_831C6B70, 0x6c);
            float firstScalar = lbl_831C6B70[0x60 / 4];
            float secondScalar = lbl_831C6B70[0x70 / 4];

            start0 = __vrlimi(start0, __lvlx(lbl_831C6B70, 0x58), 4, 3);
            start1 = __vrlimi(start1, __lvlx(lbl_831C6B70, 0x68), 4, 3);
            tail0 = __vrlimi(tail0, zero, 4, 3);
            tail1 = __vrlimi(tail1, zero, 4, 3);
            first = *(unsigned char **)(parent + 0x34);
            *(float *)(parent + 0x70) = secondScalar;
            *(float *)(parent + 0x30) = firstScalar;
            start0 = __vrlimi(start0, tail0, 3, 2);
            start1 = __vrlimi(start1, tail1, 3, 2);
            *(__vector4 *)(parent + 0x20) = start0;
            *(__vector4 *)(parent + 0x60) = start1;
            if (first != 0) {
                *(float *)(first + 0x20) = firstScalar;
                *(int *)(first + 0x30) = 0;
                *(__vector4 *)(first + 0x10) = start0;
            }
            second = *(unsigned char **)(parent + 0x74);
            if (second != 0) {
                *(float *)(second + 0x20) = secondScalar;
                *(int *)(second + 0x30) = 0;
                *(__vector4 *)(second + 0x10) = start1;
            }
        }
        break;
    case 1:
        *(float *)(param_2 + 0x78) = (float)(param_1 + (float)*(float *)(param_2 + 0x78));
        if (((*(int *)(param_2 + 0x678) != 0) || (iVar10 = fn_82270B70(), *(int *)(iVar10 + 0xa0) == 0)) &&
            (iVar10 = fn_8246E720(param_2, param_1, 1, lbl_831C6B70[0xac / 4]), iVar10 != 0)) {
            fn_82460610(*(unsigned int *)(param_2 + 8), 3);
        }
        break;
    case 3:
        fn_824708B8(param_2, param_1);
        break;
    case 6:
        fn_82470140(param_2, param_1);
        break;
    case 7:
        if (*(int *)(param_2 + 0x18) != 0) {
            dVar16 = (float)(float)((float)*(float *)(param_2 + 0x18) - param_1);
            dVar17 = -dVar16;
            dVar19 = dVar17 >= 0.0f ? 0.0f : dVar16;
            *(float *)(param_2 + 0x18) = (float)dVar19;
            if (dVar19 == dVar18) {
                iVar10 = *(int *)(param_2 + 8);
                if (*(int *)(iVar10 + 0x54) == 7) {
                    uVar11 = 9;
                    if (*(int *)(iVar10 + 0x2c) == 0) {
                        uVar11 = 4;
                    }
                    fn_82460610(iVar10, uVar11);
                }
            }
        }
        fn_82470CD0(param_2);
        break;
    case 8:
        fVar2 = (float)(param_1 + (float)*(float *)(param_2 + 0x78));
        dVar18 = (float)fVar2;
        *(float *)(param_2 + 0x78) = fVar2;
        if (((float)lbl_831C6B70[0x104 / 4] <= dVar18) &&
            ((float)(float)(dVar18 - param_1) < (float)lbl_831C6B70[0x104 / 4])) {
            fn_824651F0(*(unsigned int *)(param_2 + 0x440), param_2 + 0x14c);
        }
        if (((float)lbl_831C6B70[0x108 / 4] <= (float)*(float *)(param_2 + 0x78)) &&
            ((float)(float)((float)*(float *)(param_2 + 0x78) - param_1) < (float)lbl_831C6B70[0x108 / 4])) {
            fn_8246F9F0(param_2, param_2 + 0x16c);
            fn_8246EC90(param_2, param_2 + 0x340, 1, 1, 0xffffffff821bc410, 0xffffffff821bc3f8);
            piVar5 = *(int **)(param_2 + 0x444);
            if (*piVar5 != 2) {
                *piVar5 = 2;
                fn_82672C20(piVar5[1], 0xffffffff821bc38c, 0, 0);
            }
            fn_82469038(*(unsigned int *)(param_2 + 0x418), 3);
        }
        iVar10 = fn_8246E720(param_2, param_1, 1, lbl_831C6B70[0x94 / 4]);
        if (iVar10 == 0)
            break;
        uVar11 = 9;
        goto LAB_8246d594;
    case 9:
        fVar2 = (float)(param_1 + (float)*(float *)(param_2 + 0x78));
        dVar19 = (float)fVar2;
        *(float *)(param_2 + 0x78) = fVar2;
        if (((float)lbl_831C6B70[0x110 / 4] <= dVar19) &&
            ((float)(float)(dVar19 - param_1) < (float)lbl_831C6B70[0x110 / 4])) {
            fn_82292BC0(0, 0, 0);
            uVar4 = *(unsigned int *)(param_2 + 0x440);
            if (*(int *)(param_2 + 0x88) == 0) {
                fn_824651F0(uVar4, param_2 + 0x150);
                piVar5 = *(int **)(param_2 + 0x444);
                if (*piVar5 != 3) {
                    *piVar5 = 3;
                    fn_82672C20(piVar5[1], 0xffffffff821bc39c, 0, 0);
                }
                iVar10 = *(int *)(param_2 + 0x418);
                *(unsigned int *)(iVar10 + 0x134) = 0;
                fn_82469038(iVar10, 4);
                uVar11 = 9;
            } else if (*(int *)(param_2 + 0x88) == 1) {
                fn_824651F0(uVar4, param_2 + 0x154);
                piVar5 = *(int **)(param_2 + 0x444);
                if (*piVar5 != 4) {
                    *piVar5 = 4;
                    fn_82672C20(piVar5[1], 0xffffffff821bc3ac, 0, 0);
                }
                iVar10 = *(int *)(param_2 + 0x418);
                *(unsigned int *)(iVar10 + 0x134) = 1;
                fn_82469038(iVar10, 4);
                uVar11 = 10;
            } else {
                fn_824651F0(uVar4, param_2 + 0x148);
                piVar5 = *(int **)(param_2 + 0x444);
                if (*piVar5 != 5) {
                    *piVar5 = 5;
                    fn_82672C20(piVar5[1], 0xffffffff821bc3bc, 0, 0);
                }
                iVar10 = *(int *)(param_2 + 0x418);
                *(unsigned int *)(iVar10 + 0x134) = 2;
                fn_82469038(iVar10, 4);
                uVar11 = 0xb;
            }
            fn_82292C30(uVar11);
            piVar5 = *(int **)(param_2 + 0x684);
            if (piVar5 != (int *)0x0) {
                (**(int (***)())(*piVar5 + 4))(piVar5, 1);
            }
            puVar9 = (unsigned int *)fn_8265C9E0(0x34);
            bVar1 = puVar9 == (unsigned int *)0x0;
            if (bVar1) {
                puVar9 = (unsigned int *)0x0;
            } else {
                uVar11 = fn_82864988(auStack_80, 0xffffffff821aa470);
                *puVar9 = &lbl_821BC738;
                fn_82292780(puVar9 + 1, uVar11);
                puVar9[0xb] = (float)dVar18;
                puVar9[10] = 0;
                puVar9[0xc] = 0;
            }
            *(unsigned int **)(param_2 + 0x684) = puVar9;
            if (!bVar1) {
                fn_82864898(auStack_80);
            }
            (**(int (***)())(*lbl_8327F848 + 0x50))(lbl_8327F848, *(unsigned int *)(param_2 + 0x684));
            fn_8246F9F0(param_2, param_2 + 0x17c);
            fn_824602A0(*(unsigned int *)(param_2 + 8));
        }
        dVar19 = (float)lbl_831C6B70[0x114 / 4];
        if ((dVar19 <= (float)*(float *)(param_2 + 0x78)) &&
            ((float)(float)((float)*(float *)(param_2 + 0x78) - param_1) < dVar19)) {
            fn_824655B8(*(unsigned int *)(param_2 + 0x98), 2);
            iVar10 = *(int *)(param_2 + 0x94);
            *(unsigned int *)(iVar10 + 0xd8) = *(unsigned int *)(param_2 + 0x88);
            fn_82465B68(iVar10, 1);
            dVar19 = (float)lbl_831C6B70[0x114 / 4];
        }
        if (dVar19 <= (float)*(float *)(param_2 + 0x78)) {
            iVar10 = fn_82465328(*(unsigned int *)(param_2 + 0x440));
            if (iVar10 == 0) {
                if (*(int *)(param_2 + 0x46c) != 0) {
                    dVar16 = (float)(float)((float)*(float *)(param_2 + 0x46c) - param_1);
                    dVar17 = -dVar16;
                    dVar19 = dVar17 >= 0.0f ? 0.0f : dVar16;
                    *(float *)(param_2 + 0x46c) = (float)dVar19;
                    if (dVar19 == dVar18) {
                        fn_8246DC40(param_2, 10);
                    }
                }
            } else {
                *(float *)(param_2 + 0x46c) = lbl_831C6B70[0x118 / 4];
            }
        }
        *(unsigned int *)(*(int *)(param_2 + 4) + 0xd58) = 1;
        break;
    case 10:
        fVar2 = (float)(param_1 + (float)*(float *)(param_2 + 0x78));
        dVar18 = (float)fVar2;
        *(float *)(param_2 + 0x78) = fVar2;
        if (((float)lbl_831C6B70[0x11c / 4] <= dVar18) &&
            ((float)(float)(dVar18 - param_1) < (float)lbl_831C6B70[0x11c / 4])) {
            if (*(int *)(param_2 + 0x88) == 0) {
                uVar11 = 6;
            } else {
                uVar11 = 7;
                if (*(int *)(param_2 + 0x88) != 1) {
                    uVar11 = 8;
                }
            }
            fn_82469958(*(unsigned int *)(param_2 + 0x3fc), uVar11);
            fn_8246F9F0(param_2, param_2 + 0xc4);
        }
        if (((float)lbl_831C6B70[0x120 / 4] <= (float)*(float *)(param_2 + 0x78)) &&
            ((float)(float)((float)*(float *)(param_2 + 0x78) - param_1) < (float)lbl_831C6B70[0x120 / 4])) {
            fn_8246F9F0(param_2, param_2 + 0xcc);
        }
        if (((float)lbl_831C6B70[0x124 / 4] <= (float)*(float *)(param_2 + 0x78)) &&
            ((float)(float)((float)*(float *)(param_2 + 0x78) - param_1) < (float)lbl_831C6B70[0x124 / 4])) {
            fn_82469958(*(unsigned int *)(param_2 + 0x3fc), 0);
            fn_8246F9F0(param_2, param_2 + 200);
        }
        if (((float)lbl_831C6B70[0x128 / 4] <= (float)*(float *)(param_2 + 0x78)) &&
            ((float)(float)((float)*(float *)(param_2 + 0x78) - param_1) < (float)lbl_831C6B70[0x128 / 4])) {
            fn_82469958(*(unsigned int *)(param_2 + 0x3fc), 1);
        }
        if (((*(float *)(param_2 + 0x78) < lbl_831C6B70[0x12c / 4]) &&
             (iVar10 = *(int *)(param_2 + 0x684), *(int *)(iVar10 + 0x28) == 0)) &&
            ((float)*(unsigned int *)(iVar10 + 0x30) + *(float *)(iVar10 + 0x2c) <= lbl_831C6B70[0x130 / 4]))
            break;
        uVar11 = 0xb;
    LAB_8246d594:
        fn_8246DC40(param_2, uVar11);
        break;
    case 0xb:
        fVar2 = (float)(param_1 + (float)*(float *)(param_2 + 0x78));
        dVar16 = (float)fVar2;
        *(float *)(param_2 + 0x78) = fVar2;
        if (((float)lbl_831C6B70[0x134 / 4] <= dVar16) &&
            ((float)(float)(dVar16 - param_1) < (float)lbl_831C6B70[0x134 / 4])) {
            fn_82469958(*(unsigned int *)(param_2 + 0x3fc), 1);
        }
        if ((lbl_832659CD == '\0') || (lbl_83265988 == 0)) {
            uVar14 = 1;
        } else {
            uVar14 = (unsigned int)LZCOUNT(
                         *(unsigned char *)(*(int *)(*(int *)(lbl_83265988 + 0xf0) + 8) + 8) >> 3 & 1) >>
                     5;
        }
        if (*(unsigned int *)(param_2 + 0x43c) != uVar14) {
            if ((lbl_832659CD == '\0') || (lbl_83265988 == 0)) {
                uVar14 = 1;
            } else {
                uVar14 = (unsigned int)LZCOUNT(
                             *(unsigned char *)(*(int *)(*(int *)(lbl_83265988 + 0xf0) + 8) + 8) >> 3 & 1) >>
                         5;
            }
            *(unsigned int *)(param_2 + 0x43c) = uVar14;
            fVar8 = lbl_831C6B70[0x100 / 4];
            fVar2 = lbl_831C6B70[0xfc / 4];
            uVar4 = lbl_831C6B70[0xf8 / 4];
            if (uVar14 == 0) {
                *(float *)(*(int *)(param_2 + 0x440) + 0x2c) = (float)dVar18;
            } else {
                iVar10 = *(int *)(param_2 + 0x440);
                *(unsigned int *)(iVar10 + 0x28) = *(unsigned int *)(param_2 + 0x118);
                *(float *)(iVar10 + 0x34) = fVar8;
                *(unsigned int *)(iVar10 + 0x38) = uVar4;
                *(float *)(iVar10 + 0x30) = fVar2;
                lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
                {
                    union {
                        unsigned int bits;
                        float number;
                    } seed;

                    seed.bits = lbl_83265A28 & 0x7fffff | 0x3f800000;
                    fStack_90 = seed.number;
                }
                *(float *)(iVar10 + 0x2c) = (fVar8 - fVar2) * (float)((float)fStack_90 - dVar19) + fVar2;
            }
        }
        fn_82470CD0(param_2);
        if (*(int *)(param_2 + 0x18) != 0) {
            dVar16 = (float)(float)((float)*(float *)(param_2 + 0x18) - param_1);
            dVar17 = -dVar16;
            dVar19 = dVar17 >= 0.0f ? 0.0f : dVar16;
            *(float *)(param_2 + 0x18) = (float)dVar19;
            if (dVar19 == dVar18) {
                iVar6 = *(int *)(param_2 + 8);
                iVar10 = (*(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c)) / 0x11c;
                lVar13 = (__int64)iVar10;
                if (iVar10 != 0) {
                    iVar10 = 0;
                    do {
                        iVar15 = *(int *)(iVar6 + 0x3c) + iVar10;
                        iVar10 = iVar10 + 0x11c;
                        *(float *)(iVar15 + 4) = (float)dVar18;
                        *(float *)(iVar15 + 0x110) = (float)dVar18;
                        *(float *)(iVar15 + 0x114) = (float)dVar18;
                        lVar13 = lVar13 + -1;
                    } while (lVar13 != 0);
                }
                *(unsigned int *)(iVar6 + 100) = 1;
                fn_82460610(iVar6, 1);
                fn_82292BC0(0, 0, 0);
                fn_82292C30(1);
            }
        }
    }
    if (*(int *)(param_2 + 0x67c) != 0) {
        *(unsigned int *)(param_2 + 0x67c) = 0;
        if (*(int *)(param_2 + 0xc) == 7) {
            uVar12 = 0xffffffff821bc424;
            uVar11 = 0xffffffff821bc440;
            iVar10 = param_2 + 0x364;
        } else {
            uVar12 = 0xffffffff821bc454;
            uVar11 = 0xffffffff821bc46c;
            iVar10 = param_2 + 0x368;
        }
        fn_8246EE38(param_2, iVar10, param_2 + 0x36c, uVar11, uVar12,
                    *(unsigned int *)(*(int *)(param_2 + 0x428) + 0x184),
                    *(unsigned int *)(*(int *)(param_2 + 0x428) + 0x18c));
        if (*(int *)(param_2 + 0x438) != 0) {
            fn_824BDE68(*(int *)(param_2 + 0x438), 0);
            fn_824BDAC8(*(unsigned int *)(param_2 + 0x438), 0, 0, 1);
        }
    }
    fn_8246F0F8(param_2);
    if (*(int *)(param_2 + 0x370) != 0) {
        fn_82284B08(param_1);
    }
    return;
}
