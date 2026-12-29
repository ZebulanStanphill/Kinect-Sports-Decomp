typedef struct Var_8227BA18 {
    int a;
    int b;

    union {
        double d;
        int i;
        unsigned char b;
        const void *p;
    } u;
} Var_8227BA18;

typedef struct Ref_8227BA18 {
    void *p;
    void *rc;
} Ref_8227BA18;

typedef struct {
    int present;
    char data[0x60];
} Details_8227BA18;

typedef struct {
    int active;
    unsigned index;
    float personalBest, score;
    int mode;
    Details_8227BA18 details[2];
} Row_8227BA18;

typedef struct {
    char pad[0x1b0];
    unsigned short empty[32], missing[32];
    char pad230[0xa64 - 0x230];
    int format;
    char padA68[16];
    int dirty, first, second, padA84;
    Row_8227BA18 rows[8];
} Scores_8227BA18;

extern void fn_82273CD8(Var_8227BA18 *, int);
extern void fn_82273C88(Var_8227BA18 *);
extern Ref_8227BA18 *fn_82279C58(Ref_8227BA18 *, Scores_8227BA18 *);
extern void fn_82672C20(void *, const char *, Var_8227BA18 *, int);
extern void fn_822315A0(void *);
extern int fn_8227C0A8(Scores_8227BA18 *);
extern void fn_8227C1A8(Scores_8227BA18 *);
extern int fn_8227C118(Scores_8227BA18 *, int);
extern void fn_8227C610(Scores_8227BA18 *, int, int, unsigned short *, unsigned, int);
extern void fn_8227C810(Scores_8227BA18 *, int, int, Details_8227BA18 *, int);
extern int fn_82528EE0(unsigned short *, int, const unsigned short *, ...);
extern int fn_82F64988(unsigned short *, unsigned, const unsigned short *);
extern const unsigned short lbl_820E975C;
extern unsigned lbl_832765BC;

static __forceinline void SetNumber(Var_8227BA18 *v, double d)
{
    fn_82273CD8(v, 3);
    v->u.d = d;
}

static __forceinline void Invoke(Scores_8227BA18 *self, Ref_8227BA18 *ref, const char *path,
                                 Var_8227BA18 *args)
{
    Var_8227BA18 *p;
    int i;
    fn_82672C20(fn_82279C58(ref, self)->p, path, args, 2);
    if (ref->rc)
        fn_822315A0(ref->rc);
    p = args + 2;
    i = 1;
    do {
        fn_82273C88(--p);
    } while (--i >= 0);
}

void fn_8227BA18(Scores_8227BA18 *self)
{
    Ref_8227BA18 bestRef, turnRef;
    Var_8227BA18 bestArgs[2], turnArgs[2];
    int i, j;
    if (fn_8227C0A8(self))
        fn_8227C1A8(self);
    for (i = 0; (unsigned)i < 8; ++i) {
        Row_8227BA18 *row = &self->rows[i];
        if (!row->active)
            break;
        {
            unsigned short best[32] = {lbl_820E975C};
            unsigned short score[32] = {lbl_820E975C};
            switch (self->format) {
            case 1:
                fn_82528EE0(best, 32, L"%.2f", row->personalBest);
                if (row->score == 0.0f && !lbl_832765BC)
                    fn_82F64988(score, 32, self->empty);
                else
                    fn_82528EE0(score, 32, L"%.2f", row->score);
                break;
            case 2:
                fn_82528EE0(best, 32, L"%.2f", row->personalBest);
                if (row->score <= 0.0f)
                    fn_82F64988(score, 32, self->missing);
                else
                    fn_82528EE0(score, 32, L"%.2f", row->score);
                break;
            default:
                fn_82528EE0(best, 32, L"%.0f", row->personalBest);
                fn_82528EE0(score, 32, L"%.0f", row->score);
                break;
            }
            fn_8227C610(self, i, row->mode, score, row->index, fn_8227C0A8(self));
            if (row->details[0].present && row->details[1].present) {
                fn_8227C810(self, i ? 2 : 0, row->mode, row->details, fn_8227C118(self, i));
                fn_8227C810(self, i ? 3 : 1, row->mode, row->details + 1, fn_8227C118(self, i));
            } else {
                fn_8227C810(self, i, row->mode, row->details, fn_8227C118(self, i));
                for (j = 0; j < 2; ++j) {
                    bestArgs[j].a = 0;
                    bestArgs[j].b = 0;
                }
                SetNumber(bestArgs, i);
                fn_82273CD8(bestArgs + 1, 5);
                bestArgs[1].u.p = best;
                Invoke(self, &bestRef, "_root.mainCtrl.setupPersonalBest", bestArgs);
            }
        }
    }
    if (self->first != -1 && self->second != -1) {
        for (j = 0; j < 2; ++j) {
            turnArgs[j].a = 0;
            turnArgs[j].b = 0;
        }
        SetNumber(turnArgs, self->first);
        SetNumber(turnArgs + 1, self->second);
        Invoke(self, &turnRef, "_root.mainCtrl.setupTurnTaking", turnArgs);
    }
    self->dirty = 0;
}
