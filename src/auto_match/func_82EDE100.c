extern double lbl_8202EE40;
extern double lbl_820FC3B8;
extern double lbl_820FC3C0;
extern double lbl_820FC3C8;
extern double lbl_820FC3D0;
extern double lbl_820FC3F0;
extern double lbl_82111070;
extern double lbl_82111078;
extern double lbl_82111080;
extern double lbl_82111088;
extern double lbl_82111090;
extern double lbl_82111098;
extern double lbl_821110A0;
extern double lbl_821110A8;
extern double lbl_821110B0;
extern double lbl_821110B8;
extern double lbl_821110C0;
extern double lbl_821110C8;

void fn_82EDE100(char *ctx)
{
    int k;
    int *p = (int *)(0x2078 + ctx);
    int i = 0;
    double d;

    if (*(int *)(ctx + 0x3880) != 0) {
        double e8 = lbl_82111098;
        double e0 = lbl_821110A0;
        double s0 = lbl_8202EE40;
        double e9 = lbl_82111090;
        double e5 = lbl_82111088;
        double e4 = lbl_82111080;
        double e2 = lbl_82111070;
        double e3 = lbl_82111078;
        double c0 = lbl_821110C0;
        double a8 = lbl_821110A8;
        for (k = 0; k < 0x100; k++) {
            d = (double)i;
            i += 0x10000;
            p[-0x3ff] = (int)(d * e8);
            p[-0x7ff] = (int)(d * e2);
            p[-0x1ff] = (int)(d * e4 + a8);
            p[-0x5ff] = (int)(d * s0);
            p[-0xff] = (int)(d * s0 + c0);
            p[-0x6ff] = (int)(d * e5);
            p[-0x4ff] = (int)(d * e3);
            p[-0x2ff] = (int)(d * e0);
            p++;
            *p = (int)-(d * e9 - c0);
        }
    } else {
        double c0 = lbl_821110C0;
        double c8 = lbl_821110C8;
        double a1 = lbl_820FC3C0;
        double a2 = lbl_820FC3C8;
        double b8 = lbl_821110B8;
        double b0 = lbl_821110B0;
        double a8 = lbl_821110A8;
        double f0 = lbl_820FC3F0;
        double d0 = lbl_820FC3D0;
        double b3 = lbl_820FC3B8;
        for (k = 0; 0x100 > k; k++) {
            d = (double)i;
            i += 0x10000;
            p[-0x3ff] = (int)(d * b8);
            p[-0x6ff] = (int)(b0 * d);
            p[-0x1ff] = (int)(d * f0 + a8);
            p[-0xff] = (int)(d * a1 + c0);
            p[-0x5ff] = (int)(a1 * d);
            p[-0x2ff] = (int)(d * c8);
            p[-0x7ff] = (int)(b3 * d);
            p[-0x4ff] = (int)(d * d0);
            p++;
            *p = (int)-(d * a2 - c0);
        }
    }
}
