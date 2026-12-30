extern void *memset(void *dst, int val, unsigned int size);

typedef struct Scores_82A0EB28 {
    float v[10];
} Scores_82A0EB28;

typedef struct Accum_82A0EB28 {
    Scores_82A0EB28 scores;
    unsigned int count;
} Accum_82A0EB28;

typedef struct DebugBuf_82A0EB28 {
    char pad0[0x12c00];
    unsigned char flag0[3];
    unsigned char flag1[3];
    unsigned char pad12c06[2];
    int active[3];
    int pad12c14[3];
    Scores_82A0EB28 cur[3];
    Scores_82A0EB28 best[3];
    unsigned int counts[3];
    int forceEval;
} DebugBuf_82A0EB28;

typedef struct LoggerVt_82A0EB28 {
    void *pad00[6];
    void (*fn18)(void *self, int *states, int val);
    void *pad1c[6];
    void (*fn34)(void *self, void *arg3);
    DebugBuf_82A0EB28 *(*getBuf)(void *self);
} LoggerVt_82A0EB28;

typedef struct Logger_82A0EB28 {
    LoggerVt_82A0EB28 *vt;
} Logger_82A0EB28;

extern int fn_82A0E300(int a0, unsigned int idx, int *states, void *arg4, int a4, Scores_82A0EB28 *cur,
                       void *arg3, DebugBuf_82A0EB28 *dbg);
extern Logger_82A0EB28 *lbl_83218C34;

void fn_82A0EB28(int *arr1, int *states, void *arg3, void *arg4, int *arr5, Scores_82A0EB28 *scores,
                 Accum_82A0EB28 **accums)
{
    DebugBuf_82A0EB28 *dbg = 0;
    unsigned int i;

    if (lbl_83218C34 != 0) {
        dbg = lbl_83218C34->vt->getBuf(lbl_83218C34);
    }

    for (i = 0; i < 3; i++) {
        Scores_82A0EB28 *cur = &scores[i];

        if (dbg != 0) {
            dbg->counts[i] = accums[i]->count;
            dbg->active[i] = (states[i] == 2);
            dbg->pad12c14[i] = 0;
            dbg->flag0[i] = 0;
            dbg->flag1[i] = 0;
            memset(&dbg->cur[i], 0, sizeof(Scores_82A0EB28));
            memset(&dbg->best[i], 0, sizeof(Scores_82A0EB28));
        }

        if (states[i] == 2) {
            accums[i]->count = accums[i]->count + 1;
            if (fn_82A0E300(arr1[i], i, states, arg4, arr5[i], cur, arg3, dbg) != 0) {
                Accum_82A0EB28 *acc = accums[i];
                acc->scores.v[0] = (acc->scores.v[0] > cur->v[0]) ? acc->scores.v[0] : cur->v[0];
                acc->scores.v[1] = (acc->scores.v[1] > cur->v[1]) ? acc->scores.v[1] : cur->v[1];
                acc->scores.v[2] = (acc->scores.v[2] > cur->v[2]) ? acc->scores.v[2] : cur->v[2];
                acc->scores.v[3] = (acc->scores.v[3] > cur->v[3]) ? acc->scores.v[3] : cur->v[3];
                acc->scores.v[4] = (acc->scores.v[4] > cur->v[4]) ? acc->scores.v[4] : cur->v[4];
                acc->scores.v[5] = (acc->scores.v[5] > cur->v[5]) ? acc->scores.v[5] : cur->v[5];
                acc->scores.v[6] = (acc->scores.v[6] > cur->v[6]) ? acc->scores.v[6] : cur->v[6];
                acc->scores.v[7] = (acc->scores.v[7] > cur->v[7]) ? acc->scores.v[7] : cur->v[7];
                acc->scores.v[8] = (acc->scores.v[8] > cur->v[8]) ? acc->scores.v[8] : cur->v[8];
                acc->scores.v[9] = (acc->scores.v[9] > cur->v[9]) ? acc->scores.v[9] : cur->v[9];
                if (acc->count > 4) {
                    states[i] = 1;
                    if (dbg != 0) {
                        dbg->best[i] = accums[i]->scores;
                    }
                } else {
                    states[i] = 2;
                }
            } else {
                Accum_82A0EB28 *acc = accums[i];
                states[i] = 0;
                acc->count = 0;
                memset(&acc->scores, 0, sizeof(Scores_82A0EB28));
            }
        } else {
            accums[i]->count = 5;
            if (dbg != 0) {
                dbg->best[i] = accums[i]->scores;
                dbg->cur[i] = cur[i];
                if (dbg->forceEval != 0) {
                    fn_82A0E300(arr1[i], i, states, arg4, arr5[i], cur, arg3, dbg);
                }
            }
        }
    }

    if (lbl_83218C34 != 0) {
        lbl_83218C34->vt->fn18(lbl_83218C34, states, 2);
        lbl_83218C34->vt->fn34(lbl_83218C34, arg3);
    }
}
