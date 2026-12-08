typedef struct Ctx_82E69840 {
    char pad0[0xf4];
    int count;                 /* 0xf4 */
    char pad1[0x154 - 0xf8];
    int *counts;               /* 0x154 */
    int *bounds;               /* 0x158 */
} Ctx_82E69840;

typedef struct EntI_82E69840 {
    int idx;
    int lo;
    int hi;
} EntI_82E69840;

typedef struct EntF_82E69840 {
    int idx;
    float lo;
    float hi;
} EntF_82E69840;

typedef struct Obj_82E69840 {
    Ctx_82E69840 *ctx;                         /* 0x0 */
    char pad0[0x77e0 - 4];
    int *first;                                /* 0x77e0 */
    int *last;                                 /* 0x77e4 */
    char pad1[0x77f8 - 0x77e8];
    EntI_82E69840 *ent;                        /* 0x77f8 */
} Obj_82E69840;

void fn_82E69840(Obj_82E69840 *p)
{
    Ctx_82E69840 *ctx = p->ctx;
    EntI_82E69840 *eI = p->ent;
    int mask = 1;
    int *fr = p->first;
    int i = 0;
    int *la = p->last;
    EntF_82E69840 *eF = (EntF_82E69840 *)p->ent;
    int *bounds = ctx->bounds;
    int *row = bounds;
    int n = ctx->counts[0];
    int j;
    int k;

    for (i = 0; i < ctx->count; i++) {
        short s = (short)mask;
        int m = ctx->counts[i];

        for (k = 0; k < n; k++) {
            eI[k].idx = -1;
            eI[k].lo = -1;
            eI[k].hi = -1;
        }
        for (j = 0; j < m; j++) {
            int e = row[j + 1] * s;
            int b = row[j] * s;
            for (k = fr[j]; k <= la[j]; k++) {
                int top = bounds[k + 1];
                int bot = bounds[k];
                int t = top < e ? top : e;
                int bb = bot > b ? bot : b;
                if (eI[k].lo < 0) {
                    eI[k].idx = j;
                    eF[k].lo = (float)(t - bb) / (float)(top - bot);
                } else if (eI[k].hi < 0) {
                    eF[k].hi = (float)(t - bb) / (float)(top - bot);
                }
            }
        }
        for (k = 0; k < n; k++) {
            if (eI[k].hi < 0) {
                eI[k].hi = 0;
            }
        }
        fr += 29;
        la += 29;
        row += 29;
        eI += 29;
        eF += 29;
        mask = (int)(((unsigned int)mask << 1) | ((unsigned int)mask >> 31));
    }
}
