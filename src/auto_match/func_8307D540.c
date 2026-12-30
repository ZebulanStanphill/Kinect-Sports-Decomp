#include "xdk/vectorintrinsics.h"

typedef struct Matrix_8307D540 {
    __vector4 r[4];
} Matrix_8307D540;

Matrix_8307D540 fn_8307D540(Matrix_8307D540 M)
{
    Matrix_8307D540 MT, R, Result;
    Matrix_8307D540 CA, CB;
    __vector4 P0, P1, P2, P3;
    __vector4 V00, V01, V02, V10, V11, V12;
    __vector4 D0, D1, D2;
    __vector4 Zero, NegZero, SignPN, SignNP, One;
    __vector4 Det, R0, R1, R2, InvDet;

    NegZero = __vspltisw(-1);
    NegZero = __vslw(NegZero, NegZero);
    Zero = __vspltisw(0);
    SignPN = __vmrghw(Zero, NegZero);
    One = __vupkd3d(Zero, 1);
    SignNP = __vmrghw(NegZero, Zero);

    P0 = __vmrghw(M.r[0], M.r[2]);
    P1 = __vmrglw(M.r[0], M.r[2]);
    P2 = __vmrghw(M.r[1], M.r[3]);
    P3 = __vmrglw(M.r[1], M.r[3]);

    MT.r[0] = __vmrghw(P0, P2);
    MT.r[1] = __vmrglw(P0, P2);
    MT.r[2] = __vmrghw(P1, P3);
    MT.r[3] = __vmrglw(P1, P3);

    V00 = __vpermwi(MT.r[0], 5);
    V10 = __vpermwi(MT.r[1], 187);
    V01 = __vpermwi(MT.r[2], 5);
    V11 = __vpermwi(MT.r[3], 187);
    V02 = __vrlimi(P1, P0, 0x3, 2);
    V12 = __vrlimi(P2, P3, 0xc, 2);

    D0 = __vmulfp(V00, V10);
    D1 = __vmulfp(V01, V11);
    D2 = __vmulfp(V02, V12);

    V00 = __vpermwi(MT.r[0], 187);
    V10 = __vpermwi(MT.r[1], 5);
    V01 = __vpermwi(MT.r[2], 187);
    V11 = __vpermwi(MT.r[3], 5);
    V02 = __vrlimi(P3, P2, 0x3, 2);
    V12 = __vrlimi(P0, P1, 0xc, 2);

    D0 = __vnmsubfp(V00, V10, D0);
    D2 = __vnmsubfp(V02, V12, D2);
    D1 = __vnmsubfp(V01, V11, D1);

    V00 = __vpermwi(D0, 198);
    V01 = __vpermwi(D0, 156);
    V10 = __vpermwi(D1, 156);
    V11 = __vpermwi(D1, 198);

    CB.r[2] = __vrlimi(V00, D2, 0x4, 2);
    CB.r[0] = __vrlimi(V01, D2, 0x8, 3);
    CA.r[0] = __vrlimi(V10, D2, 0x8, 1);
    CA.r[2] = __vrlimi(V11, D2, 0x4, 0);

    R.r[3] = __vmulfp(__vpermwi(MT.r[2], 132), CB.r[2]);
    R.r[2] = __vmulfp(__vpermwi(MT.r[3], 97), CB.r[0]);
    R.r[0] = __vmulfp(__vpermwi(MT.r[1], 97), CA.r[0]);
    R.r[1] = __vmulfp(__vpermwi(MT.r[0], 132), CA.r[2]);

    CA.r[1] = __vrlimi(V11, D2, 0x1, 1);
    CA.r[3] = __vrlimi(V10, D2, 0x2, 2);
    CB.r[1] = __vrlimi(V00, D2, 0x1, 3);
    CB.r[3] = __vrlimi(V01, D2, 0x2, 0);

    R.r[0] = __vnmsubfp(__vpermwi(MT.r[1], 182), CA.r[1], R.r[0]);
    R.r[1] = __vnmsubfp(__vpermwi(MT.r[0], 237), CA.r[3], R.r[1]);
    R.r[2] = __vnmsubfp(__vpermwi(MT.r[3], 182), CB.r[1], R.r[2]);
    R.r[3] = __vnmsubfp(__vpermwi(MT.r[2], 237), CB.r[3], R.r[3]);

    CA.r[0] = __vpermwi(__vsldoi(D1, D2, 8), 56);
    CA.r[2] = __vrlimi(__vpermwi(D1, 78), D2, 0x9, 1);
    CB.r[0] = __vpermwi(__vmrglw(D0, D2), 52);
    CB.r[2] = __vrlimi(__vpermwi(D0, 78), D2, 0x9, 3);

    R.r[0] = __vmaddfp(__vxor(__vpermwi(MT.r[1], 204), SignPN), CA.r[0], R.r[0]);
    R.r[1] = __vmaddfp(__vxor(__vpermwi(MT.r[0], 114), SignNP), CA.r[2], R.r[1]);
    R.r[2] = __vmaddfp(__vxor(__vpermwi(MT.r[3], 204), SignPN), CB.r[0], R.r[2]);
    R.r[3] = __vmaddfp(__vxor(__vpermwi(MT.r[2], 114), SignNP), CB.r[2], R.r[3]);

    Det = __vmsum4fp(R.r[0], MT.r[0]);
    One = __vspltw(One, 3);
    R0 = __vrefp(Det);
    R1 = __vmaddfp(R0, __vnmsubfp(Det, R0, One), R0);
    R2 = __vmaddfp(R1, __vnmsubfp(Det, R1, One), R1);
    InvDet = __vsel(R0, R2, __vcmpeqfp(R1, R1));

    Result.r[0] = __vmulfp(R.r[0], InvDet);
    Result.r[1] = __vmulfp(R.r[1], InvDet);
    Result.r[2] = __vmulfp(R.r[2], InvDet);
    Result.r[3] = __vmulfp(R.r[3], InvDet);
    return Result;
}
