typedef struct Context_82C82EF8 {
    unsigned char pad000[0x100];
    unsigned char *clampTable; /* 0x100 */
} Context_82C82EF8;

extern int fn_82CAB3D0(int v1, int v2, int v3, int v4, int v5, int v6, int thr);

static __forceinline int AbsInt(int x)
{
    return x < 0 ? -x : x;
}

static __forceinline int CalcEqCnt(int v0, int v1, int v2, int v3, int v4, int v5, int v6, int v7)
{
    int eq;
    eq = (AbsInt(v6 - v7) <= 2);
    eq += (AbsInt(v5 - v6) <= 2);
    eq += (AbsInt(v4 - v5) <= 2);
    eq += (AbsInt(v3 - v4) <= 2);
    eq += (AbsInt(v2 - v3) <= 2);
    eq += (AbsInt(v1 - v2) <= 2);
    eq += (AbsInt(v0 - v1) <= 2);
    return eq;
}

void fn_82C82EF8(
    Context_82C82EF8 *ctx,
    unsigned char *p,
    int unused2,
    int unused3,
    int doLeft,
    int doRight,
    int unused6,
    int unused7,
    int doMid,
    int qp,
    int stride
)
{
    (void)unused2;
    (void)unused3;
    (void)unused6;
    (void)unused7;

    if (doMid != 0) {
        unsigned char *p4 = p + 8;
        unsigned char *clamp = ctx->clampTable;
        unsigned char *p3 = p4 - 1;
        unsigned char *p5 = p4 + 1;
        unsigned char *p2 = p3 - 1;
        unsigned char *p6 = p5 + 1;
        unsigned char *p1 = p2 - 1;
        unsigned char *p7 = p6 + 1;
        unsigned char *p0 = p1 - 1;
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

            if ((i & 3) == 0) {
                eqCnt = CalcEqCnt(v0, v1, v2, v3, v4, v5, v6, v7);
            }

            if (eqCnt >= 5) {
                if (fn_82CAB3D0(v1, v2, v3, v4, v5, v6, qp * 2) != 0) {
                    if (AbsInt(v1 - v0) >= qp) {
                        v0 = v1;
                    }
                    if (AbsInt(v6 - v7) >= qp) {
                        v7 = v6;
                    }
                    *p1 = clamp[(3 * v0 + 2 * v1 + v2 + v3 + v4 + 4) >> 3];
                    *p2 = clamp[(2 * v0 + v1 + 2 * v2 + v3 + v4 + v5 + 4) >> 3];
                    *p3 = clamp[(v0 + v1 + v2 + 2 * v3 + v4 + v5 + v6 + 4) >> 3];
                    *p4 = clamp[(v7 + v6 + v5 + 2 * v4 + v3 + v2 + v1 + 4) >> 3];
                    *p5 = clamp[(2 * v7 + v6 + 2 * v5 + v4 + v3 + v2 + 4) >> 3];
                    *p6 = clamp[(3 * v7 + 2 * v6 + v5 + v4 + v3 + 4) >> 3];
                }
            } else {
                int d = v4 - v3;
                if (d != 0 && AbsInt(d) < qp) {
                    d /= 4;
                    *p3 = clamp[v3 + d];
                    *p4 = clamp[v4 - d];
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
        }
    }

    if (doLeft != 0) {
        unsigned char *p4 = p;
        unsigned char *clamp = ctx->clampTable;
        unsigned char *p3 = p4 - 1;
        unsigned char *p5 = p4 + 1;
        unsigned char *p2 = p3 - 1;
        unsigned char *p6 = p5 + 1;
        unsigned char *p1 = p2 - 1;
        unsigned char *p7 = p6 + 1;
        unsigned char *p0 = p1 - 1;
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

            if ((i & 3) == 0) {
                eqCnt = CalcEqCnt(v0, v1, v2, v3, v4, v5, v6, v7);
            }

            if (eqCnt >= 5) {
                if (fn_82CAB3D0(v1, v2, v3, v4, v5, v6, qp * 2) != 0) {
                    if (AbsInt(v1 - v0) >= qp) {
                        v0 = v1;
                    }
                    if (AbsInt(v6 - v7) >= qp) {
                        v7 = v6;
                    }
                    *p1 = clamp[(3 * v0 + 2 * v1 + v2 + v3 + v4 + 4) >> 3];
                    *p2 = clamp[(2 * v0 + v1 + 2 * v2 + v3 + v4 + v5 + 4) >> 3];
                    *p3 = clamp[(v0 + v1 + v2 + 2 * v3 + v4 + v5 + v6 + 4) >> 3];
                    *p4 = clamp[(v7 + v6 + v5 + 2 * v4 + v3 + v2 + v1 + 4) >> 3];
                    *p5 = clamp[(2 * v7 + v6 + 2 * v5 + v4 + v3 + v2 + 4) >> 3];
                    *p6 = clamp[(3 * v7 + 2 * v6 + v5 + v4 + v3 + 4) >> 3];
                }
            } else {
                int d = v4 - v3;
                if (d != 0 && AbsInt(d) < qp) {
                    d /= 4;
                    *p3 = clamp[v3 + d];
                    *p4 = clamp[v4 - d];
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
        }
    }

    if (doRight != 0) {
        unsigned char *p4 = p + 16;
        unsigned char *clamp = ctx->clampTable;
        unsigned char *p3 = p4 - 1;
        unsigned char *p5 = p4 + 1;
        unsigned char *p2 = p3 - 1;
        unsigned char *p6 = p5 + 1;
        unsigned char *p1 = p2 - 1;
        unsigned char *p7 = p6 + 1;
        unsigned char *p0 = p1 - 1;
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

            if ((i & 3) == 0) {
                int v7 = *p7;
                eqCnt = CalcEqCnt(v0, v1, v2, v3, v4, v5, v6, v7);
            }

            if (eqCnt >= 5) {
                if (fn_82CAB3D0(v1, v2, v3, v4, v5, v6, qp * 2) != 0) {
                    if (AbsInt(v1 - v0) >= qp) {
                        v0 = v1;
                    }
                    *p1 = clamp[(3 * v0 + 2 * v1 + v2 + v3 + v4 + 4) >> 3];
                    *p2 = clamp[(2 * v0 + v1 + 2 * v2 + v3 + v4 + v5 + 4) >> 3];
                    *p3 = clamp[(v0 + v1 + v2 + 2 * v3 + v4 + v5 + v6 + 4) >> 3];
                }
            } else {
                int d = v4 - v3;
                if (d != 0 && AbsInt(d) < qp) {
                    d /= 4;
                    *p3 = clamp[v3 + d];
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
        }
    }
}
