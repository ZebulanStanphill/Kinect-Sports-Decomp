typedef struct Context_82C81EB8 {
    unsigned char pad000[0x100];
    unsigned char *clampTable; /* 0x100 */
} Context_82C81EB8;

extern int fn_82CAB2D8(int v1, int v2, int v3, int v4, int v5, int v6, int v7, int v8, int thr);

static __forceinline int AbsInt(int x)
{
    return x < 0 ? -x : x;
}

static __forceinline int CalcEqCnt(int v0, int v1, int v2, int v3, int v4, int v5, int v6, int v7, int v8,
                                   int v9)
{
    int eq;
    eq = (AbsInt(v8 - v9) <= 2);
    eq += (AbsInt(v7 - v8) <= 2);
    eq += (AbsInt(v6 - v7) <= 2);
    eq += (AbsInt(v5 - v6) <= 2);
    eq += (AbsInt(v4 - v5) <= 2);
    eq += (AbsInt(v3 - v4) <= 2);
    eq += (AbsInt(v2 - v3) <= 2);
    eq += (AbsInt(v1 - v2) <= 2);
    eq += (AbsInt(v0 - v1) <= 2);
    return eq;
}

void fn_82C81EB8(Context_82C81EB8 *ctx, unsigned char *p, int unused2, int unused3, int doLeft, int doRight,
                 int unused6, int unused7, int doMid, int qp, int stride)
{
    (void)unused2;
    (void)unused3;
    (void)unused6;
    (void)unused7;

    if (doMid != 0) {
        unsigned char *p5 = p + 8;
        unsigned char *clamp = ctx->clampTable;
        unsigned char *p4 = p5 - 1;
        unsigned char *p3 = p4 - 1;
        unsigned char *p2 = p3 - 1;
        unsigned char *p1 = p2 - 1;
        unsigned char *p0 = p1 - 1;
        unsigned char *p6 = p5 + 1;
        unsigned char *p7 = p6 + 1;
        unsigned char *p8 = p7 + 1;
        unsigned char *p9 = p8 + 1;
        int eqCnt;
        int i;

        for (i = 0; i < 16; i++) {
            int v0 = *p0;
            int v1 = *p1;
            int v2 = *p2;
            int v3 = *p3;
            int v4 = *p4;
            int v5 = *p5;
            int v6 = *p6;
            int v7 = *p7;
            int v8 = *p8;
            int v9 = *p9;

            if ((i & 3) == 0) {
                eqCnt = CalcEqCnt(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9);
            }

            if (eqCnt >= 6) {
                if (fn_82CAB2D8(v1, v2, v3, v4, v5, v6, v7, v8, qp * 2) != 0) {
                    if (AbsInt(v1 - v0) >= qp) {
                        v0 = v1;
                    }
                    if (AbsInt(v8 - v9) >= qp) {
                        v9 = v8;
                    }
                    *p1 = clamp[(6 * v0 + 4 * v1 + 2 * v2 + 2 * v3 + v4 + v5 + 8) >> 4];
                    *p2 = clamp[(4 * v0 + 2 * v1 + 4 * v2 + 2 * v3 + 2 * v4 + v5 + v6 + 8) >> 4];
                    *p3 = clamp[(2 * v0 + 2 * v1 + 2 * v2 + 4 * v3 + 2 * v4 + 2 * v5 + v6 + v7 + 8) >> 4];
                    *p4 = clamp[(v0 + v1 + 2 * v2 + 2 * v3 + 4 * v4 + 2 * v5 + 2 * v6 + v7 + v8 + 8) >> 4];
                    *p5 = clamp[(v9 + v8 + 2 * v7 + 2 * v6 + 4 * v5 + 2 * v4 + 2 * v3 + v2 + v1 + 8) >> 4];
                    *p6 = clamp[(2 * v9 + 2 * v8 + 2 * v7 + 4 * v6 + 2 * v5 + 2 * v4 + v3 + v2 + 8) >> 4];
                    *p7 = clamp[(4 * v9 + 2 * v8 + 4 * v7 + 2 * v6 + 2 * v5 + v4 + v3 + 8) >> 4];
                    *p8 = clamp[(6 * v9 + 4 * v8 + 2 * v7 + 2 * v6 + v5 + v4 + 8) >> 4];
                }
            } else {
                int diff = v4 - v5;
                int a3_0 = (2 * (v3 - v6) - 5 * diff + 4) / 8;
                int absA3_0 = AbsInt(a3_0);
                if (absA3_0 < qp) {
                    int a3_1 = (2 * (v1 - v4) + 5 * (v3 - v2) + 4) / 8;
                    int a3_2 = (2 * (v5 - v8) + 5 * (v7 - v6) + 4) / 8;
                    int minA = AbsInt(a3_1) < AbsInt(a3_2) ? AbsInt(a3_1) : AbsInt(a3_2);
                    if (minA < absA3_0) {
                        int sgn = a3_0 < 0 ? -1 : 1;
                        int halfD = diff / 2;
                        int delta = (5 * (sgn * minA - a3_0)) / 8;
                        if (halfD > 0) {
                            if (delta < 0) {
                                delta = 0;
                            }
                            if (delta > halfD) {
                                delta = halfD;
                            }
                        } else {
                            if (delta > 0) {
                                delta = 0;
                            }
                            if (delta < halfD) {
                                delta = halfD;
                            }
                        }
                        *p4 = clamp[v4 - delta];
                        *p5 = clamp[v5 + delta];
                    }
                }
            }

            p0 += stride;
            p1 += stride;
            p2 += stride;
            p3 += stride;
            p4 += stride;
            p5 += stride;
            p6 += stride;
            p7 += stride;
            p8 += stride;
            p9 += stride;
        }
    }

    if (doLeft != 0) {
        unsigned char *p5 = p;
        unsigned char *clamp = ctx->clampTable;
        unsigned char *p4 = p5 - 1;
        unsigned char *p3 = p4 - 1;
        unsigned char *p2 = p3 - 1;
        unsigned char *p1 = p2 - 1;
        unsigned char *p0 = p1 - 1;
        unsigned char *p6 = p5 + 1;
        unsigned char *p7 = p6 + 1;
        unsigned char *p8 = p7 + 1;
        unsigned char *p9 = p8 + 1;
        int eqCnt;
        int i;

        for (i = 0; i < 16; i++) {
            int v0 = *p0;
            int v1 = *p1;
            int v2 = *p2;
            int v3 = *p3;
            int v4 = *p4;
            int v5 = *p5;
            int v6 = *p6;
            int v7 = *p7;
            int v8 = *p8;
            int v9 = *p9;

            if ((i & 3) == 0) {
                eqCnt = CalcEqCnt(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9);
            }

            if (eqCnt >= 6) {
                if (fn_82CAB2D8(v1, v2, v3, v4, v5, v6, v7, v8, qp * 2) != 0) {
                    if (AbsInt(v1 - v0) >= qp) {
                        v0 = v1;
                    }
                    if (AbsInt(v8 - v9) >= qp) {
                        v9 = v8;
                    }
                    *p1 = clamp[(6 * v0 + 4 * v1 + 2 * v2 + 2 * v3 + v4 + v5 + 8) >> 4];
                    *p2 = clamp[(4 * v0 + 2 * v1 + 4 * v2 + 2 * v3 + 2 * v4 + v5 + v6 + 8) >> 4];
                    *p3 = clamp[(2 * v0 + 2 * v1 + 2 * v2 + 4 * v3 + 2 * v4 + 2 * v5 + v6 + v7 + 8) >> 4];
                    *p4 = clamp[(v0 + v1 + 2 * v2 + 2 * v3 + 4 * v4 + 2 * v5 + 2 * v6 + v7 + v8 + 8) >> 4];
                    *p5 = clamp[(v9 + v8 + 2 * v7 + 2 * v6 + 4 * v5 + 2 * v4 + 2 * v3 + v2 + v1 + 8) >> 4];
                    *p6 = clamp[(2 * v9 + 2 * v8 + 2 * v7 + 4 * v6 + 2 * v5 + 2 * v4 + v3 + v2 + 8) >> 4];
                    *p7 = clamp[(4 * v9 + 2 * v8 + 4 * v7 + 2 * v6 + 2 * v5 + v4 + v3 + 8) >> 4];
                    *p8 = clamp[(6 * v9 + 4 * v8 + 2 * v7 + 2 * v6 + v5 + v4 + 8) >> 4];
                }
            } else {
                int diff = v4 - v5;
                int a3_0 = (2 * (v3 - v6) - 5 * diff + 4) / 8;
                int absA3_0 = AbsInt(a3_0);
                if (absA3_0 < qp) {
                    int a3_1 = (2 * (v1 - v4) + 5 * (v3 - v2) + 4) / 8;
                    int a3_2 = (2 * (v5 - v8) + 5 * (v7 - v6) + 4) / 8;
                    int minA = AbsInt(a3_1) < AbsInt(a3_2) ? AbsInt(a3_1) : AbsInt(a3_2);
                    if (minA < absA3_0) {
                        int sgn = a3_0 < 0 ? -1 : 1;
                        int halfD = diff / 2;
                        int delta = (5 * (sgn * minA - a3_0)) / 8;
                        if (halfD > 0) {
                            if (delta < 0) {
                                delta = 0;
                            }
                            if (delta > halfD) {
                                delta = halfD;
                            }
                        } else {
                            if (delta > 0) {
                                delta = 0;
                            }
                            if (delta < halfD) {
                                delta = halfD;
                            }
                        }
                        *p4 = clamp[v4 - delta];
                        *p5 = clamp[v5 + delta];
                    }
                }
            }

            p0 += stride;
            p1 += stride;
            p2 += stride;
            p3 += stride;
            p4 += stride;
            p5 += stride;
            p6 += stride;
            p7 += stride;
            p8 += stride;
            p9 += stride;
        }
    }

    if (doRight != 0) {
        unsigned char *p5 = p + 16;
        unsigned char *clamp = ctx->clampTable;
        unsigned char *p4 = p5 - 1;
        unsigned char *p3 = p4 - 1;
        unsigned char *p2 = p3 - 1;
        unsigned char *p1 = p2 - 1;
        unsigned char *p0 = p1 - 1;
        unsigned char *p6 = p5 + 1;
        unsigned char *p7 = p6 + 1;
        unsigned char *p8 = p7 + 1;
        unsigned char *p9 = p8 + 1;
        int i;

        for (i = 0; i < 16; i++) {
            int v0 = *p0;
            int v1 = *p1;
            int v2 = *p2;
            int v3 = *p3;
            int v4 = *p4;
            int v5 = *p5;
            int v6 = *p6;
            int v7 = *p7;
            int v8 = *p8;
            int v9 = *p9;
            int eqCnt = CalcEqCnt(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9);

            if (eqCnt >= 6) {
                if (fn_82CAB2D8(v1, v2, v3, v4, v5, v6, v7, v8, qp * 2) != 0) {
                    if (AbsInt(v1 - v0) >= qp) {
                        v0 = v1;
                    }
                    *p1 = clamp[(6 * v0 + 4 * v1 + 2 * v2 + 2 * v3 + v4 + v5 + 8) >> 4];
                    *p2 = clamp[(4 * v0 + 2 * v1 + 4 * v2 + 2 * v3 + 2 * v4 + v5 + v6 + 8) >> 4];
                    *p3 = clamp[(2 * v0 + 2 * v1 + 2 * v2 + 4 * v3 + 2 * v4 + 2 * v5 + v6 + v7 + 8) >> 4];
                    *p4 = clamp[(v0 + v1 + 2 * v2 + 2 * v3 + 4 * v4 + 2 * v5 + 2 * v6 + v7 + v8 + 8) >> 4];
                }
            } else {
                int diff = v4 - v5;
                int a3_0 = (2 * (v3 - v6) - 5 * diff + 4) / 8;
                int absA3_0 = AbsInt(a3_0);
                if (absA3_0 < qp) {
                    int a3_1 = (2 * (v1 - v4) + 5 * (v3 - v2) + 4) / 8;
                    int a3_2 = (2 * (v5 - v8) + 5 * (v7 - v6) + 4) / 8;
                    int minA = AbsInt(a3_1) < AbsInt(a3_2) ? AbsInt(a3_1) : AbsInt(a3_2);
                    if (minA < absA3_0) {
                        int sgn = a3_0 < 0 ? -1 : 1;
                        int halfD = diff / 2;
                        int delta = (5 * (sgn * minA - a3_0)) / 8;
                        if (halfD > 0) {
                            if (delta < 0) {
                                delta = 0;
                            }
                            if (delta > halfD) {
                                delta = halfD;
                            }
                        } else {
                            if (delta > 0) {
                                delta = 0;
                            }
                            if (delta < halfD) {
                                delta = halfD;
                            }
                        }
                        *p4 = clamp[v4 - delta];
                    }
                }
            }

            p0 += stride;
            p1 += stride;
            p2 += stride;
            p3 += stride;
            p4 += stride;
            p5 += stride;
            p6 += stride;
            p7 += stride;
            p8 += stride;
            p9 += stride;
        }
    }
}
